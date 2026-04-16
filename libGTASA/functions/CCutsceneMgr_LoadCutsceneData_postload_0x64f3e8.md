# Function: `LoadCutsceneData_postload`

> **Qualified Name:** `CCutsceneMgr::LoadCutsceneData_postload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f3e8` |
| **Signature** | `void LoadCutsceneData_postload(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x64f3e8` .. `0x64f63b` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1156
DWARF DIE: bea320
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64f3e8
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadCutsceneData_postload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearThisBigPrintNow @ 0x31c1e0 | CMessages
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: FindItem @ 0x3231d0 | CDirectory
 * CALLEE: MakeSpaceFor @ 0x3213e0 | CStreaming
 * CALLEE: ImGonnaUseStreamingMemory @ 0x320d50 | CStreaming
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: LoadAnimFile @ 0x3247d0 | CAnimManager
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: CreateAssociations @ 0x3295a0 | CAnimBlendAssocGroup
 * CALLEE: IHaveUsedStreamingMemory @ 0x32ad90 | CStreaming
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: LoadPathSplines @ 0x3218e0 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearQdCrimes @ 0x330950 | CWanted
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWanted * | CWanted
 * TYPE: RwStream * | RwStream
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:1156
   DWARF DIE: bea320
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::LoadCutsceneData_postload(void)

{
  uint length;
  bool bVar1;
  RwStream *stream;
  RwStream *pStream;
  u_native id;
  CPlayerPed *pCVar2;
  CWanted *this;
  CPlayerPedData *pCVar3;
  void *local_48;
  uint local_40;
  uint32 local_38;
  uint32 local_34;
  
                    /* Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  CMessages::ClearThisBigPrintNow(0);
                    /* Begin: inline void EnableStreaming(void) */
  CPopulation::PedDensityMultiplier = 0.0;
  CCarCtrl::CarDensityMultiplier = 0.0;
  CStreaming::ms_disableStreaming = false;
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,"ANIM\\CUTS.IMG");
  sprintf(gString,"%s.IFP",ms_cutsceneName);
  bVar1 = CDirectory::FindItem(ms_pCutsceneDir,gString,&local_38,&local_34);
  if (bVar1) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwStream * memStream@[???]
                       Unresolved local var: RwMemory memInfo@[???] */
    CStreaming::MakeSpaceFor(local_34 << 10);
    CStreaming::ImGonnaUseStreamingMemory();
    RwStreamSkip(stream,local_38 << 0xb);
    length = local_34 << 0xb;
    local_40 = length;
    local_48 = malloc((ulong)length);
    RwStreamRead(stream,local_48,length);
    pStream = RwStreamOpen(rwSTREAMMEMORY,rwSTREAMREAD,&local_48);
    CAnimManager::LoadAnimFile(pStream,true,ms_aUncompressedCutsceneAnims);
    RwStreamClose(pStream,(void *)0x0);
    free(local_48);
    CAnimBlendAssocGroup::CreateAssociations
              (&ms_cutsceneAssociations,ms_cutsceneName,ms_cLoadAnimName[0],ms_cLoadObjectName[0],
               0x20);
    CStreaming::IHaveUsedStreamingMemory();
  }
  ms_animLoaded = bVar1;
  RwStreamClose(stream,(void *)0x0);
  id = CFileMgr::OpenFile("ANIM\\CUTS.IMG","rb");
  sprintf(gString,"%s.DAT",ms_cutsceneName);
  bVar1 = CDirectory::FindItem(ms_pCutsceneDir,gString,&local_38,&local_34);
  if (bVar1) {
    CStreaming::ImGonnaUseStreamingMemory();
    CFileMgr::Seek(id,local_38 << 0xb,0);
    CCamera::LoadPathSplines(&TheCamera,id);
    CStreaming::IHaveUsedStreamingMemory();
  }
  ms_cutsceneLoadStatus = 2;
  ms_cutsceneTimer = 0.0;
  bCameraAvailable = bVar1;
  pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  pCVar3 = (pCVar2->super_CPed).m_pPlayerData;
  if (pCVar3 == (CPlayerPedData *)0x0) {
    this = (CWanted *)0x0;
  }
  else {
    this = pCVar3->m_Wanted;
  }
  CWanted::ClearQdCrimes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64f400` | **CALL** | `` | `(ram, 0x31c1e0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x64f400` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x64f400` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x64f400` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x64f400` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x64f400` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x64f400` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x64f400` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64f400` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x64f400` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x64f400` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x64f400` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x64f400` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x64f42c` | **COPY** | `(ram, 0x98c45c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x64f430` | **COPY** | `(ram, 0x95ebf4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x64f434` | **COPY** | `(ram, 0x9f2180, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x64f43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x1000...` | Direct function call |
| 17 | `0x64f43c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x64f43c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x64f43c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x64f43c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x64f43c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x64f43c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x64f43c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x64f43c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x64f43c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x64f43c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x64f43c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64f43c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64f43c` | **COPY** | `(unique, 0x100000fa, 8)` | `(const, 0x84852e, 8)` | Direct copy/assignment of a value |
| 30 | `0x64f460` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000011a, 8), (unique, 0x10000102, 8),...` | Direct function call |
| 31 | `0x64f460` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x64f460` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x64f460` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x64f460` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x64f460` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x64f460` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x64f460` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x64f460` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x64f460` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x64f460` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x64f460` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x64f460` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x64f460` | **COPY** | `(unique, 0x10000102, 8)` | `(const, 0x857095, 8)` | Direct copy/assignment of a value |
| 44 | `0x64f460` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x64f460` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x64f46c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x64f470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x64f47c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3231d0, 8), (ram, 0xca8930, 8), (unique, 0x10000122, 8), (uni...` | Direct function call |
| 49 | `0x64f47c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x64f47c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x64f47c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x64f47c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x64f47c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x64f47c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x64f47c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x64f47c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x64f47c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x64f47c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x64f47c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x64f47c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x64f47c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x64f480` | **CBRANCH** | `` | `(ram, 0x64f544, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 63 | `0x64f488` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa, 4)` | Left bit shift |
| 64 | `0x64f48c` | **CALL** | `` | `(ram, 0x3213e0, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 65 | `0x64f48c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x64f48c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x64f48c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x64f48c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x64f48c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x64f48c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x64f48c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x64f48c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x64f48c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x64f48c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x64f490` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 76 | `0x64f490` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x64f490` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x64f490` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x64f490` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x64f490` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x64f490` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x64f490` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x64f490` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x64f490` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x64f490` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x64f49c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb, 4)` | Left bit shift |
| 87 | `0x64f4a0` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 88 | `0x64f4a0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x64f4a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x64f4a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x64f4a0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x64f4a0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x64f4a0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x64f4a0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x64f4a0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x64f4a0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x64f4a0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x64f4a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb, 4)` | Left bit shift |
| 99 | `0x64f4a8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x64f4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a0, 8)` | Direct function call |
| 101 | `0x64f4b4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x64f4b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001bd, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x64f4b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x64f4b4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x64f4b4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x64f4b4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x64f4b4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x64f4b4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x64f4b4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x64f4b4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x64f4b4` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 112 | `0x64f4cc` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 113 | `0x64f4cc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x64f4cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4000, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x64f4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x64f4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x64f4cc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x64f4cc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x64f4cc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x64f4cc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x64f4cc` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x64f4cc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x64f4cc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x64f4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x64f4dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x1, 4), (unique, 0x2370...` | Direct function call |
| 126 | `0x64f4dc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x64f4dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x64f4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x64f4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x64f4dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x64f4dc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x64f4dc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x64f4dc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x64f4dc` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x64f4dc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x64f4dc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x64f4f0` | **CALL** | `` | `(ram, 0x3247d0, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, ...` | Direct function call |
| 138 | `0x64f4f0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x64f4f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x64f4f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x64f4f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x64f4f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x64f4f0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x64f4f0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x64f4f0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x64f4f0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x64f4f0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x64f4f0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x64f4f0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xd449a4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x64f4fc` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 151 | `0x64f4fc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x64f4fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x64f4fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x64f4fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x64f4fc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x64f4fc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x64f4fc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x64f4fc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x64f4fc` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x64f4fc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x64f4fc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x64f504` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 163 | `0x64f504` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x64f504` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x64f504` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x64f504` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x64f504` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x64f504` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x64f504` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x64f504` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x64f504` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x64f504` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x64f504` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x64f52c` | **CALL** | `` | `(ram, 0x3295a0, 8), (unique, 0x10000152, 8), (unique, 0x10000142, 8),...` | Direct function call |
| 175 | `0x64f52c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x64f52c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x64f52c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x64f52c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x64f52c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x64f52c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x64f52c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x64f52c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x64f52c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x64f52c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x64f52c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x64f52c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x64f52c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xd43688, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x64f52c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xd43854, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x64f52c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xd43e94, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x64f52c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x64f52c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x64f530` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 193 | `0x64f530` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x64f530` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x64f530` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x64f530` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x64f530` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x64f530` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x64f530` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x64f530` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x64f530` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x64f530` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x64f530` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x64f540` | **BRANCH** | `` | `(ram, 0x64f550, 1)` | Unconditional jump to target address |
| 205 | `0x64f550` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x64f550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x64f550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x64f550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x64f550` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x64f550` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x64f550` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x64f550` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x64f550` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x64f550` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x64f558` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 216 | `0x64f558` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x64f558` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x64f558` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x64f558` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x64f558` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x64f558` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x64f558` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x64f558` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x64f558` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(unique, 0x100001c1, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x64f558` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x64f558` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x64f558` | **COPY** | `(unique, 0x100001c1, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 228 | `0x64f56c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000f2, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 229 | `0x64f56c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x64f56c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x64f56c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x64f56c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x64f56c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x64f56c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x64f56c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x64f56c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x64f56c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x64f56c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x64f56c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x64f56c` | **COPY** | `(unique, 0x100000ea, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 241 | `0x64f56c` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x84852e, 8)` | Direct copy/assignment of a value |
| 242 | `0x64f590` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000012a, 8), (unique, 0x1000010a, 8),...` | Direct function call |
| 243 | `0x64f590` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x64f590` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x64f590` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x64f590` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x64f590` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x64f590` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x64f590` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x64f590` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x64f590` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x64f590` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x64f590` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x64f590` | **COPY** | `(unique, 0x1000010a, 8)` | `(const, 0x85709c, 8)` | Direct copy/assignment of a value |
| 255 | `0x64f590` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x64f590` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x64f598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x64f59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x64f5a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3231d0, 8), (ram, 0xca8930, 8), (unique, 0x10000132, 8), (uni...` | Direct function call |
| 260 | `0x64f5a4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x64f5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x64f5a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x64f5a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x64f5a4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x64f5a4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x64f5a4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x64f5a4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x64f5a4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x64f5a4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x64f5a4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x64f5a4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x64f5a8` | **CBRANCH** | `` | `(ram, 0x64f5e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x64f5ac` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 274 | `0x64f5ac` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x64f5ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x64f5ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x64f5ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x64f5ac` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x64f5ac` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x64f5ac` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x64f5ac` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x64f5ac` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x64f5ac` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x64f5ac` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x64f5bc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb, 4)` | Left bit shift |
| 286 | `0x64f5c0` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4), (con...` | Direct function call |
| 287 | `0x64f5c0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x64f5c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x64f5c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x64f5c0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x64f5c0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x64f5c0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x64f5c0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x64f5c0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x64f5c0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x64f5c0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x64f5d0` | **CALL** | `` | `(ram, 0x3218e0, 8), (unique, 0x10000112, 8), (register, 0x4000, 8)` | Direct function call |
| 298 | `0x64f5d0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x64f5d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x64f5d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x64f5d0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x64f5d0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x64f5d0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x64f5d0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x64f5d0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x64f5d0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x64f5d0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x64f5d0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x64f5d4` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 310 | `0x64f5d4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x64f5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x64f5d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x64f5d4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x64f5d4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x64f5d4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x64f5d4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x64f5d4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x64f5d4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x64f5d4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x64f5dc` | **BRANCH** | `` | `(ram, 0x64f5e4, 1)` | Unconditional jump to target address |
| 321 | `0x64f5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x64f5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x64f5e4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x64f5e4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x64f5e4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x64f5e4` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x64f5e4` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x64f604` | **COPY** | `(ram, 0xca8920, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 329 | `0x64f608` | **COPY** | `(ram, 0xd436ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x64f60c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 331 | `0x64f60c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(unique, 0x100001bc, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x64f60c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x64f60c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x64f60c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x64f60c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x64f60c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x64f60c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x64f60c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x64f60c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x64f60c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x64f60c` | **COPY** | `(unique, 0x100001bc, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 342 | `0x64f610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x64f610` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x64f610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x64f614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 346 | `0x64f614` | **CBRANCH** | `` | `(ram, 0x64f620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x64f618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 348 | `0x64f618` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x64f61c` | **BRANCH** | `` | `(ram, 0x64f624, 1)` | Unconditional jump to target address |
| 350 | `0x64f620` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 351 | `0x64f624` | **CALL** | `` | `(ram, 0x330950, 8), (register, 0x4000, 8)` | Direct function call |
| 352 | `0x64f624` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x64f624` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x64f624` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x64f624` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x64f624` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x64f624` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x64f624` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x64f624` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x64f624` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x64f624` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x64f624` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x64f638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 364 | `0x64f638` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 365 | `0x64f638` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 366 | `0x64f638` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 367 | `0x64f638` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 368 | `0x64f638` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 369 | `0x64f638` | **COPY** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1)` | Direct copy/assignment of a value |
| 370 | `0x64f638` | **COPY** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |
| 371 | `0x64f638` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| length | (unique, 0x4fd00, 4) | ? | — | 127 | 1424 | 1297 |
| local_48 | (register, 0x4000, 8) | ? | — | 133 | 937 | 804 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 929 | 929 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 929 | 930 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 930 | 931 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 931 | 932 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 932 | 955 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 937 | 938 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 938 | 939 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 939 | 940 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 169 | 941 | 772 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 941 | 942 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 942 | 943 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 943 | 955 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 944 | 955 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 944 | 945 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 945 | 946 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 946 | 947 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 947 | 954 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 948 | 949 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 949 | 950 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 950 | 951 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 951 | 954 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 952 | 954 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 952 | 953 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 953 | 953 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1010 | 1010 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1010 | 1011 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1011 | 1012 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1012 | 1013 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 110 | 1014 | 904 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1014 | 1015 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1015 | 1016 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 127 | 1016 | 889 |
| local_40 | (unique, 0x100001bd, 4) | ? | — | 963 | 1424 | 461 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 956 | 956 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 956 | 957 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 957 | 958 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 958 | 959 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 959 | 982 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 963 | 964 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 964 | 965 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 965 | 966 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 966 | 967 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 967 | 968 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 968 | 969 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 969 | 970 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 970 | 982 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 971 | 982 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 971 | 972 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 972 | 973 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 973 | 974 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 974 | 981 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 975 | 976 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 976 | 977 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 977 | 978 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 978 | 981 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 979 | 981 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 979 | 980 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 980 | 980 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 983 | 983 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 983 | 984 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 984 | 985 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 985 | 986 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 986 | 1009 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 987 | 988 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 120 | 989 | 869 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 989 | 990 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 990 | 991 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 991 | 992 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 992 | 993 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 993 | 994 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 994 | 995 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 995 | 996 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 996 | 997 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 997 | 1009 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 998 | 1009 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 998 | 999 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 999 | 1000 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1000 | 1001 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1001 | 1002 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 266 | 1002 | 736 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 300 | 1419 | 1119 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 298 | 1417 | 1119 |
| this | (register, 0x4000, 8) | ? | — | 307 | 609 | 302 |
| this | (register, 0x4000, 8) | ? | — | 304 | 609 | 305 |
| this | (register, 0x4000, 8) | ? | — | 335 | 609 | 274 |
| pStream | (register, 0x4000, 8) | ? | — | 154 | 165 | 11 |
| id | (register, 0x4000, 8) | ? | — | 215 | 275 | 60 |
| bVar1 | (register, 0x4000, 1) | ? | — | 101 | 1425 | 1324 |
| bVar1 | (register, 0x4000, 1) | ? | — | 252 | 1423 | 1171 |
| stream | (register, 0x4000, 8) | ? | — | 61 | 197 | 136 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x64f550 | INDIRECT@0x64f558 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x64f5e4 | INDIRECT@0x64f60c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x64f550 | INDIRECT@0x64f558 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x64f5e4 | INDIRECT@0x64f60c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x64f550 | INDIRECT@0x64f558 |
| this | (register, 0x4000, 8) | 0x64f624 | CALL@0x64f624 |

### SSA Def-Use Graph

Nodes: 92 | Edges: 194

## Decompiler AST

Nodes: 753 | Edges: 752

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64f3e8 | — |
| block_1 | BlockNode | B1 | 0x64f484 | — |
| block_2 | BlockNode | B2 | 0x64f550 | — |
| block_3 | BlockNode | B3 | 0x64f5ac | — |
| block_4 | BlockNode | B4 | 0x64f5e4 | — |
| block_5 | BlockNode | B5 | 0x64f620 | — |
| block_6 | BlockNode | B6 | 0x64f618 | — |
| block_7 | BlockNode | B7 | 0x64f624 | — |
| stmt_0 | StmtNode | call | 0x64f400 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c1e0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x64f400 | 1 |
| expr_3 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64f400 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64f400 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64f400 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64f400 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64f400 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x64f400 | 7 |
| expr_15 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x64f400 | 8 |
| expr_17 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64f400 | 9 |
| expr_19 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64f400 | 10 |
| expr_21 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64f400 | 11 |
| expr_23 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x64f400 | 12 |
| expr_25 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x64f42c | 13 |
| expr_27 | ExprNode | (ram, 0x98c45c, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x64f430 | 14 |
| expr_29 | ExprNode | (ram, 0x95ebf4, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64f434 | 15 |
| expr_31 | ExprNode | (ram, 0x9f2180, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | call | 0x64f43c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_34 | StmtNode | assignment | 0x64f43c | 17 |
| expr_35 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x64f43c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x64f43c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x64f43c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x64f43c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64f43c | 22 |
| expr_45 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64f43c | 23 |
| expr_47 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64f43c | 24 |
| expr_49 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x64f43c | 25 |
| expr_51 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64f43c | 26 |
| expr_53 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64f43c | 27 |
| expr_55 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64f43c | 28 |
| expr_57 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64f43c | 29 |
| expr_59 | ExprNode | (unique, 0x100000fa, 8) (const, 0x84852e, 8) | — | — |
| stmt_60 | StmtNode | call | 0x64f460 | 30 |
| expr_61 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000011a, 8), (unique, 0x10000102, 8), (u... | — | — |
| stmt_62 | StmtNode | assignment | 0x64f460 | 31 |
| expr_63 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64f460 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64f460 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x64f460 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x64f460 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x64f460 | 36 |
| expr_73 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64f460 | 37 |
| expr_75 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x64f460 | 38 |
| expr_77 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x64f460 | 39 |
| expr_79 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64f460 | 40 |
| expr_81 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64f460 | 41 |
| expr_83 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x4f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64f460 | 42 |
| expr_85 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64f460 | 43 |
| expr_87 | ExprNode | (unique, 0x10000102, 8) (const, 0x857095, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x64f460 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x64f460 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xd43680, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x64f46c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x64f470 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_96 | StmtNode | call | 0x64f47c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x3231d0, 8), (ram, 0xca8930, 8), (unique, 0x1000... | — | — |
| stmt_98 | StmtNode | assignment | 0x64f47c | 49 |
| expr_99 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x64f47c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x64f47c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x64f47c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x64f47c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x64f47c | 54 |
| expr_109 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x64f47c | 55 |
| expr_111 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64f47c | 56 |
| expr_113 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64f47c | 57 |
| expr_115 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64f47c | 58 |
| expr_117 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64f47c | 59 |
| expr_119 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64f47c | 60 |
| expr_121 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64f47c | 61 |
| expr_123 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x64f480 | 62 |
| expr_125 | ExprNode | None (ram, 0x64f544, 1), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x64f488 | 63 |
| expr_127 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa, 4) | — | — |
| stmt_128 | StmtNode | call | 0x64f48c | 64 |
| expr_129 | ExprNode | None (ram, 0x3213e0, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x64f48c | 65 |
| expr_131 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x71, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64f48c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x64f48c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x64f48c | 68 |
| expr_137 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x71, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x64f48c | 69 |
| expr_139 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x64f48c | 70 |
| expr_141 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64f48c | 71 |
| expr_143 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x71, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64f48c | 72 |
| expr_145 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x71, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64f48c | 73 |
| expr_147 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64f48c | 74 |
| expr_149 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | call | 0x64f490 | 75 |
| expr_151 | ExprNode | None (ram, 0x320d50, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x64f490 | 76 |
| expr_153 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64f490 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64f490 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x73, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x64f490 | 79 |
| expr_159 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x73, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x64f490 | 80 |
| expr_161 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x73, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x64f490 | 81 |
| expr_163 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x73, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x64f490 | 82 |
| expr_165 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x73, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64f490 | 83 |
| expr_167 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x73, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x64f490 | 84 |
| expr_169 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x73, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64f490 | 85 |
| expr_171 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x73, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x64f49c | 86 |
| expr_173 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb, 4) | — | — |
| stmt_174 | StmtNode | call | 0x64f4a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64f4a0 | 88 |
| expr_177 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x7b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64f4a0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64f4a0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x64f4a0 | 91 |
| expr_183 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x7b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x64f4a0 | 92 |
| expr_185 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x7b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x64f4a0 | 93 |
| expr_187 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x7b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x64f4a0 | 94 |
| expr_189 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x7b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x64f4a0 | 95 |
| expr_191 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x7b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x64f4a0 | 96 |
| expr_193 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x7b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x64f4a0 | 97 |
| expr_195 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x7b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x64f4a8 | 98 |
| expr_197 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x64f4a8 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_200 | StmtNode | call | 0x64f4b4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x64f4b4 | 101 |
| expr_203 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x64f4b4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x100001bd, 4), (const, 0x85, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x64f4b4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x64f4b4 | 104 |
| expr_209 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x85, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x64f4b4 | 105 |
| expr_211 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x85, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x64f4b4 | 106 |
| expr_213 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x85, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x64f4b4 | 107 |
| expr_215 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x85, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x64f4b4 | 108 |
| expr_217 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x85, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x64f4b4 | 109 |
| expr_219 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x85, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x64f4b4 | 110 |
| expr_221 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x85, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x64f4b4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bd, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_224 | StmtNode | call | 0x64f4cc | 112 |
| expr_225 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_226 | StmtNode | assignment | 0x64f4cc | 113 |
| expr_227 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x8d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x64f4cc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4000, 8), (const, 0x8d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x64f4cc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x8d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x64f4cc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x64f4cc | 117 |
| expr_235 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x8d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x64f4cc | 118 |
| expr_237 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x8d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x64f4cc | 119 |
| expr_239 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x8d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x64f4cc | 120 |
| expr_241 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x8d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x64f4cc | 121 |
| expr_243 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x8d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x64f4cc | 122 |
| expr_245 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x8d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x64f4cc | 123 |
| expr_247 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x8d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x64f4d8 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x64f4dc | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x1, 4), (... | — | — |
| stmt_252 | StmtNode | assignment | 0x64f4dc | 126 |
| expr_253 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x9a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x64f4dc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x64f4dc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x64f4dc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x64f4dc | 130 |
| expr_261 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x9a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x64f4dc | 131 |
| expr_263 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x9a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x64f4dc | 132 |
| expr_265 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x9a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x64f4dc | 133 |
| expr_267 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x9a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x64f4dc | 134 |
| expr_269 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x9a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x64f4dc | 135 |
| expr_271 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x9a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x64f4dc | 136 |
| expr_273 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x9a, 4) | — | — |
| stmt_274 | StmtNode | call | 0x64f4f0 | 137 |
| expr_275 | ExprNode | None (ram, 0x3247d0, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x1... | — | — |
| stmt_276 | StmtNode | assignment | 0x64f4f0 | 138 |
| expr_277 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xa1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x64f4f0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x64f4f0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x64f4f0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x64f4f0 | 142 |
| expr_285 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xa1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x64f4f0 | 143 |
| expr_287 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xa1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x64f4f0 | 144 |
| expr_289 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xa1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x64f4f0 | 145 |
| expr_291 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xa1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x64f4f0 | 146 |
| expr_293 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0xa1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x64f4f0 | 147 |
| expr_295 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0xa1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x64f4f0 | 148 |
| expr_297 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xa1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x64f4f0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xd449a4, 8) | — | — |
| stmt_300 | StmtNode | call | 0x64f4fc | 150 |
| expr_301 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x64f4fc | 151 |
| expr_303 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xa5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x64f4fc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x64f4fc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x64f4fc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x64f4fc | 155 |
| expr_311 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xa5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x64f4fc | 156 |
| expr_313 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xa5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x64f4fc | 157 |
| expr_315 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xa5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x64f4fc | 158 |
| expr_317 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xa5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x64f4fc | 159 |
| expr_319 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0xa5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x64f4fc | 160 |
| expr_321 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0xa5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x64f4fc | 161 |
| expr_323 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xa5, 4) | — | — |
| stmt_324 | StmtNode | call | 0x64f504 | 162 |
| expr_325 | ExprNode | None (ram, 0x32dd10, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x64f504 | 163 |
| expr_327 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xa9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x64f504 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x64f504 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x64f504 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x64f504 | 167 |
| expr_335 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xa9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x64f504 | 168 |
| expr_337 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xa9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x64f504 | 169 |
| expr_339 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xa9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x64f504 | 170 |
| expr_341 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xa9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x64f504 | 171 |
| expr_343 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0xa9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x64f504 | 172 |
| expr_345 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0xa9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x64f504 | 173 |
| expr_347 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xa9, 4) | — | — |
| stmt_348 | StmtNode | call | 0x64f52c | 174 |
| expr_349 | ExprNode | None (ram, 0x3295a0, 8), (unique, 0x10000152, 8), (unique, 0x10000142, 8), (u... | — | — |
| stmt_350 | StmtNode | assignment | 0x64f52c | 175 |
| expr_351 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xb8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x64f52c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x64f52c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x64f52c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x64f52c | 179 |
| expr_359 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xb8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x64f52c | 180 |
| expr_361 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xb8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x64f52c | 181 |
| expr_363 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xb8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x64f52c | 182 |
| expr_365 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xb8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x64f52c | 183 |
| expr_367 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0xb8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x64f52c | 184 |
| expr_369 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0xb8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x64f52c | 185 |
| expr_371 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xb8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x64f52c | 186 |
| expr_373 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xd43680, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x64f52c | 187 |
| expr_375 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xd43688, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x64f52c | 188 |
| expr_377 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xd43854, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x64f52c | 189 |
| expr_379 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xd43e94, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x64f52c | 190 |
| expr_381 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000162, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x64f52c | 191 |
| expr_383 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000015a, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | call | 0x64f530 | 192 |
| expr_385 | ExprNode | None (ram, 0x32ad90, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x64f530 | 193 |
| expr_387 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xba, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x64f530 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xba, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x64f530 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xba, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x64f530 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x64f530 | 197 |
| expr_395 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xba, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x64f530 | 198 |
| expr_397 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xba, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x64f530 | 199 |
| expr_399 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xba, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x64f530 | 200 |
| expr_401 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xba, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x64f530 | 201 |
| expr_403 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0xba, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x64f530 | 202 |
| expr_405 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0xba, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x64f530 | 203 |
| expr_407 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xba, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x64f540 | 204 |
| expr_409 | ExprNode | None (ram, 0x64f550, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x64f550 | 205 |
| expr_411 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x64f550 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x64f550 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x64f550 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x64f550 | 209 |
| expr_419 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x64f550 | 210 |
| expr_421 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x64f550 | 211 |
| expr_423 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x64f550 | 212 |
| expr_425 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x64f550 | 213 |
| expr_427 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (ram, 0xca8930, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x64f550 | 214 |
| expr_429 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | — | — |
| stmt_430 | StmtNode | call | 0x64f558 | 215 |
| expr_431 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x64f558 | 216 |
| expr_433 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xc5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x64f558 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x64f558 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x64f558 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x64f558 | 220 |
| expr_441 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xc5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x64f558 | 221 |
| expr_443 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xc5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x64f558 | 222 |
| expr_445 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xc5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x64f558 | 223 |
| expr_447 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xc5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x64f558 | 224 |
| expr_449 | ExprNode | (ram, 0xca8924, 1) (unique, 0x100001c1, 1), (const, 0xc5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x64f558 | 225 |
| expr_451 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0xc5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x64f558 | 226 |
| expr_453 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xc5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x64f558 | 227 |
| expr_455 | ExprNode | (unique, 0x100001c1, 1) (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | call | 0x64f56c | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000f2, 8), (unique, 0... | — | — |
| stmt_458 | StmtNode | assignment | 0x64f56c | 229 |
| expr_459 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xd7, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x64f56c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x64f56c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x64f56c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x64f56c | 233 |
| expr_467 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0xd7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x64f56c | 234 |
| expr_469 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xd7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x64f56c | 235 |
| expr_471 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xd7, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x64f56c | 236 |
| expr_473 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xd7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x64f56c | 237 |
| expr_475 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0xd7, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x64f56c | 238 |
| expr_477 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0xd7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x64f56c | 239 |
| expr_479 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xd7, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x64f56c | 240 |
| expr_481 | ExprNode | (unique, 0x100000ea, 8) (const, 0x83e378, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x64f56c | 241 |
| expr_483 | ExprNode | (unique, 0x100000f2, 8) (const, 0x84852e, 8) | — | — |
| stmt_484 | StmtNode | call | 0x64f590 | 242 |
| expr_485 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000012a, 8), (unique, 0x1000010a, 8), (u... | — | — |
| stmt_486 | StmtNode | assignment | 0x64f590 | 243 |
| expr_487 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xe9, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x64f590 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x64f590 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64f400 | (ram, 0x31c1e0, 8)((const, 0x0, 4)) |  | (ram, 0x31c1e0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x64f400 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x1d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x64f400 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4) | inferred |
| 3 | 0x64f400 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x64f400 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x64f400 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x64f400 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x64f400 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1d, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x64f400 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1d, 4) | inferred |
| 9 | 0x64f400 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1d, 4) | inferred |
| 10 | 0x64f400 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x1d, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x1d, 4) | inferred |
| 11 | 0x64f400 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x1d, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x1d, 4) | inferred |
| 12 | 0x64f400 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x1d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x1d, 4) | inferred |
| 13 | 0x64f42c | (ram, 0x98c45c, 4) = copy((const, 0x0, 4)) | (ram, 0x98c45c, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x64f430 | (ram, 0x95ebf4, 4) = copy((const, 0x0, 4)) | (ram, 0x95ebf4, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x64f434 | (ram, 0x9f2180, 1) = copy((const, 0x0, 1)) | (ram, 0x9f2180, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x64f43c | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (unique, 0x100000fa, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x10... | inferred |
| 17 | 0x64f43c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x3d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x3d, 4) | inferred |
| 18 | 0x64f43c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x64f43c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x64f43c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x64f43c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x64f43c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x3d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x64f43c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x3d, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x64f43c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x3d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x3d, 4) | inferred |
| 25 | 0x64f43c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x3d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x64f43c | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x3d, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x3d, 4) | inferred |
| 27 | 0x64f43c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x3d, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x3d, 4) | inferred |
| 28 | 0x64f43c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x3d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x64f43c | (unique, 0x100000fa, 8) = copy((const, 0x84852e, 8)) | (unique, 0x100000fa, 8) | (const, 0x84852e, 8) | inferred |
| 30 | 0x64f460 | (ram, 0x32ef30, 8)((unique, 0x1000011a, 8), (unique, 0x10000102, 8), (unique, 0x1000013a, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000011a, 8), (unique, 0x10000102, 8... | inferred |
| 31 | 0x64f460 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x4f, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x4f, 4) | inferred |
| 32 | 0x64f460 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x64f460 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x64f460 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4) | inferred |
| 35 | 0x64f460 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4) | inferred |
| 36 | 0x64f460 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x4f, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x64f460 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x4f, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x64f460 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x4f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x4f, 4) | inferred |
| 39 | 0x64f460 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x4f, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x4f, 4) | inferred |
| 40 | 0x64f460 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x4f, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x4f, 4) | inferred |
| 41 | 0x64f460 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x4f, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x4f, 4) | inferred |
| 42 | 0x64f460 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x4f, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x4f, 4) | inferred |
| 43 | 0x64f460 | (unique, 0x10000102, 8) = copy((const, 0x857095, 8)) | (unique, 0x10000102, 8) | (const, 0x857095, 8) | inferred |
| 44 | 0x64f460 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 45 | 0x64f460 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xd43680, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xd43680, 8) | inferred |
| 46 | 0x64f46c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 47 | 0x64f470 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 48 | 0x64f47c | (register, 0x4000, 1) = (ram, 0x3231d0, 8)((ram, 0xca8930, 8), (unique, 0x10000122, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3231d0, 8), (ram, 0xca8930, 8), (unique, 0x10000122, 8), (u... | inferred |
| 49 | 0x64f47c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x65, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x65, 4) | inferred |
| 50 | 0x64f47c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x65, 4) | inferred |
| 51 | 0x64f47c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | inferred |
| 52 | 0x64f47c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 53 | 0x64f47c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | inferred |
| 54 | 0x64f47c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x65, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x65, 4) | inferred |
| 55 | 0x64f47c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x65, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x65, 4) | inferred |
| 56 | 0x64f47c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x65, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x65, 4) | inferred |
| 57 | 0x64f47c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x65, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x65, 4) | inferred |
| 58 | 0x64f47c | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x65, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x65, 4) | inferred |
| 59 | 0x64f47c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x65, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x65, 4) | inferred |
| 60 | 0x64f47c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x65, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x65, 4) | inferred |
| 61 | 0x64f47c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 62 | 0x64f480 | if ((register, 0x4000, 1)) goto (ram, 0x64f544, 1) |  | (ram, 0x64f544, 1), (register, 0x4000, 1) | inferred |
| 63 | 0x64f488 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffcc, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa, 4) | inferred |
| 64 | 0x64f48c | (ram, 0x3213e0, 8)((unique, 0x4fd00, 4)) |  | (ram, 0x3213e0, 8), (unique, 0x4fd00, 4) | inferred |
| 65 | 0x64f48c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x71, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x71, 4) | inferred |
| 66 | 0x64f48c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | inferred |
| 67 | 0x64f48c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x71, 4) | inferred |
| 68 | 0x64f48c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x71, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x71, 4) | inferred |
| 69 | 0x64f48c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x71, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x71, 4) | inferred |
| 70 | 0x64f48c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x71, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x71, 4) | inferred |
| 71 | 0x64f48c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x71, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x71, 4) | inferred |
| 72 | 0x64f48c | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x71, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x71, 4) | inferred |
| 73 | 0x64f48c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x71, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x71, 4) | inferred |
| 74 | 0x64f48c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x71, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x71, 4) | inferred |
| 75 | 0x64f490 | (ram, 0x320d50, 8)() |  | (ram, 0x320d50, 8) | inferred |
| 76 | 0x64f490 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x73, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x73, 4) | inferred |
| 77 | 0x64f490 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | inferred |
| 78 | 0x64f490 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x73, 4) | inferred |
| 79 | 0x64f490 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x73, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x73, 4) | inferred |
| 80 | 0x64f490 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x73, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x73, 4) | inferred |
| 81 | 0x64f490 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x73, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x73, 4) | inferred |
| 82 | 0x64f490 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x73, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x73, 4) | inferred |
| 83 | 0x64f490 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x73, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x73, 4) | inferred |
| 84 | 0x64f490 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x73, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x73, 4) | inferred |
| 85 | 0x64f490 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x73, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x73, 4) | inferred |
| 86 | 0x64f49c | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffc8, 4), (const, 0xb, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb, 4) | inferred |
| 87 | 0x64f4a0 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | inferred |
| 88 | 0x64f4a0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x7b, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x7b, 4) | inferred |
| 89 | 0x64f4a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4) | inferred |
| 90 | 0x64f4a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4) | inferred |
| 91 | 0x64f4a0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x7b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x7b, 4) | inferred |
| 92 | 0x64f4a0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x7b, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x7b, 4) | inferred |
| 93 | 0x64f4a0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x7b, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x7b, 4) | inferred |
| 94 | 0x64f4a0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x7b, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x7b, 4) | inferred |
| 95 | 0x64f4a0 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x7b, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x7b, 4) | inferred |
| 96 | 0x64f4a0 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x7b, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x7b, 4) | inferred |
| 97 | 0x64f4a0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x7b, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x7b, 4) | inferred |
| 98 | 0x64f4a8 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffcc, 4), (const, 0xb, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb, 4) | inferred |
| 99 | 0x64f4a8 | (register, 0x40a0, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4fd00, 4) | inferred |
| 100 | 0x64f4b4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a0, 8) | inferred |
| 101 | 0x64f4b4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x85, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x85, 4) | inferred |
| 102 | 0x64f4b4 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x100001bd, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100001bd, 4), (const, 0x85, 4) | inferred |
| 103 | 0x64f4b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 104 | 0x64f4b4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x85, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x85, 4) | inferred |
| 105 | 0x64f4b4 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x85, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x85, 4) | inferred |
| 106 | 0x64f4b4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x85, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x85, 4) | inferred |
| 107 | 0x64f4b4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x85, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x85, 4) | inferred |
| 108 | 0x64f4b4 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x85, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x85, 4) | inferred |
| 109 | 0x64f4b4 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x85, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x85, 4) | inferred |
| 110 | 0x64f4b4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x85, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x85, 4) | inferred |
| 111 | 0x64f4b4 | (unique, 0x100001bd, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100001bd, 4) | (unique, 0x4fd00, 4) | inferred |
| 112 | 0x64f4cc | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 113 | 0x64f4cc | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x8d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x8d, 4) | inferred |
| 114 | 0x64f4cc | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4000, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4000, 8), (const, 0x8d, 4) | inferred |
| 115 | 0x64f4cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x8d, 4) | inferred |
| 116 | 0x64f4cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4) | inferred |
| 117 | 0x64f4cc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x8d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x8d, 4) | inferred |
| 118 | 0x64f4cc | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x8d, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x8d, 4) | inferred |
| 119 | 0x64f4cc | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x8d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x8d, 4) | inferred |
| 120 | 0x64f4cc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x8d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x8d, 4) | inferred |
| 121 | 0x64f4cc | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x8d, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x8d, 4) | inferred |
| 122 | 0x64f4cc | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x8d, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x8d, 4) | inferred |
| 123 | 0x64f4cc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x8d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x8d, 4) | inferred |
| 124 | 0x64f4d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 125 | 0x64f4dc | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x3, 4), (const, 0x1, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x1, 4), (unique, 0x23... | inferred |
| 126 | 0x64f4dc | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x9a, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x9a, 4) | inferred |
| 127 | 0x64f4dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | inferred |
| 128 | 0x64f4dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | inferred |
| 129 | 0x64f4dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | inferred |
| 130 | 0x64f4dc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x9a, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x9a, 4) | inferred |
| 131 | 0x64f4dc | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x9a, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x9a, 4) | inferred |
| 132 | 0x64f4dc | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x9a, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x9a, 4) | inferred |
| 133 | 0x64f4dc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x9a, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x9a, 4) | inferred |
| 134 | 0x64f4dc | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x9a, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x9a, 4) | inferred |
| 135 | 0x64f4dc | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x9a, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x9a, 4) | inferred |
| 136 | 0x64f4dc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x9a, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x9a, 4) | inferred |
| 137 | 0x64f4f0 | (ram, 0x3247d0, 8)((register, 0x4000, 8), (const, 0x1, 1), (unique, 0x1000016a, 8)) |  | (ram, 0x3247d0, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique... | inferred |
| 138 | 0x64f4f0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xa1, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xa1, 4) | inferred |
| 139 | 0x64f4f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4) | inferred |
| 140 | 0x64f4f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4) | inferred |
| 141 | 0x64f4f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4) | inferred |
| 142 | 0x64f4f0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xa1, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xa1, 4) | inferred |
| 143 | 0x64f4f0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xa1, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xa1, 4) | inferred |
| 144 | 0x64f4f0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xa1, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xa1, 4) | inferred |
| 145 | 0x64f4f0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xa1, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xa1, 4) | inferred |
| 146 | 0x64f4f0 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xa1, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xa1, 4) | inferred |
| 147 | 0x64f4f0 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xa1, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xa1, 4) | inferred |
| 148 | 0x64f4f0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xa1, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xa1, 4) | inferred |
| 149 | 0x64f4f0 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xd449a4, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xd449a4, 8) | inferred |
| 150 | 0x64f4fc | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x64f4fc | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xa5, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xa5, 4) | inferred |
| 152 | 0x64f4fc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | inferred |
| 153 | 0x64f4fc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4) | inferred |
| 154 | 0x64f4fc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | inferred |
| 155 | 0x64f4fc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xa5, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xa5, 4) | inferred |
| 156 | 0x64f4fc | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xa5, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xa5, 4) | inferred |
| 157 | 0x64f4fc | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xa5, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xa5, 4) | inferred |
| 158 | 0x64f4fc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xa5, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xa5, 4) | inferred |
| 159 | 0x64f4fc | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xa5, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xa5, 4) | inferred |
| 160 | 0x64f4fc | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xa5, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xa5, 4) | inferred |
| 161 | 0x64f4fc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xa5, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xa5, 4) | inferred |
| 162 | 0x64f504 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffffb8, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 163 | 0x64f504 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xa9, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xa9, 4) | inferred |
| 164 | 0x64f504 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4) | inferred |
| 165 | 0x64f504 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa9, 4) | inferred |
| 166 | 0x64f504 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa9, 4) | inferred |
| 167 | 0x64f504 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xa9, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xa9, 4) | inferred |
| 168 | 0x64f504 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xa9, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xa9, 4) | inferred |
| 169 | 0x64f504 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xa9, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xa9, 4) | inferred |
| 170 | 0x64f504 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xa9, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xa9, 4) | inferred |
| 171 | 0x64f504 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xa9, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xa9, 4) | inferred |
| 172 | 0x64f504 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xa9, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xa9, 4) | inferred |
| 173 | 0x64f504 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xa9, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xa9, 4) | inferred |
| 174 | 0x64f52c | (ram, 0x3295a0, 8)((unique, 0x10000152, 8), (unique, 0x10000142, 8), (unique, 0x100001c2, 8), (unique, 0x100001ca, 8), (const, 0x20, 4)) |  | (ram, 0x3295a0, 8), (unique, 0x10000152, 8), (unique, 0x10000142, 8... | inferred |
| 175 | 0x64f52c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xb8, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xb8, 4) | inferred |
| 176 | 0x64f52c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | inferred |
| 177 | 0x64f52c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4) | inferred |
| 178 | 0x64f52c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 179 | 0x64f52c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb8, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb8, 4) | inferred |
| 180 | 0x64f52c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xb8, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xb8, 4) | inferred |
| 181 | 0x64f52c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xb8, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xb8, 4) | inferred |
| 182 | 0x64f52c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xb8, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xb8, 4) | inferred |
| 183 | 0x64f52c | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xb8, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xb8, 4) | inferred |
| 184 | 0x64f52c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xb8, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xb8, 4) | inferred |
| 185 | 0x64f52c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xb8, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xb8, 4) | inferred |
| 186 | 0x64f52c | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xd43680, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xd43680, 8) | inferred |
| 187 | 0x64f52c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xd43688, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xd43688, 8) | inferred |
| 188 | 0x64f52c | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xd43854, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xd43854, 8) | inferred |
| 189 | 0x64f52c | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xd43e94, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xd43e94, 8) | inferred |
| 190 | 0x64f52c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 4)) | (unique, 0x100001c2, 8) | (unique, 0x10000162, 8), (const, 0x0, 4) | inferred |
| 191 | 0x64f52c | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 4)) | (unique, 0x100001ca, 8) | (unique, 0x1000015a, 8), (const, 0x0, 4) | inferred |
| 192 | 0x64f530 | (ram, 0x32ad90, 8)() |  | (ram, 0x32ad90, 8) | inferred |
| 193 | 0x64f530 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xba, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xba, 4) | inferred |
| 194 | 0x64f530 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xba, 4) | inferred |
| 195 | 0x64f530 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xba, 4) | inferred |
| 196 | 0x64f530 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | inferred |
| 197 | 0x64f530 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xba, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xba, 4) | inferred |
| 198 | 0x64f530 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xba, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xba, 4) | inferred |
| 199 | 0x64f530 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xba, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xba, 4) | inferred |
| 200 | 0x64f530 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xba, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xba, 4) | inferred |
| 201 | 0x64f530 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xba, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xba, 4) | inferred |
| 202 | 0x64f530 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xba, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xba, 4) | inferred |
| 203 | 0x64f530 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xba, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xba, 4) | inferred |
| 204 | 0x64f540 | branch((ram, 0x64f550, 1)) |  | (ram, 0x64f550, 1) | inferred |
| 205 | 0x64f550 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 206 | 0x64f550 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 207 | 0x64f550 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 208 | 0x64f550 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 209 | 0x64f550 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 210 | 0x64f550 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 211 | 0x64f550 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 212 | 0x64f550 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 213 | 0x64f550 | (ram, 0xca8930, 8) = phi((ram, 0xca8930, 8), (ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (ram, 0xca8930, 8) | inferred |
| 214 | 0x64f550 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 215 | 0x64f558 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x64f558 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xc5, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xc5, 4) | inferred |
| 217 | 0x64f558 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4) | inferred |
| 218 | 0x64f558 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4) | inferred |
| 219 | 0x64f558 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 220 | 0x64f558 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xc5, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xc5, 4) | inferred |
| 221 | 0x64f558 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xc5, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xc5, 4) | inferred |
| 222 | 0x64f558 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xc5, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xc5, 4) | inferred |
| 223 | 0x64f558 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xc5, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xc5, 4) | inferred |
| 224 | 0x64f558 | (ram, 0xca8924, 1) = indirect((unique, 0x100001c1, 1), (const, 0xc5, 4)) | (ram, 0xca8924, 1) | (unique, 0x100001c1, 1), (const, 0xc5, 4) | inferred |
| 225 | 0x64f558 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xc5, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xc5, 4) | inferred |
| 226 | 0x64f558 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xc5, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xc5, 4) | inferred |
| 227 | 0x64f558 | (unique, 0x100001c1, 1) = copy((register, 0x4000, 1)) | (unique, 0x100001c1, 1) | (register, 0x4000, 1) | inferred |
| 228 | 0x64f56c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000f2, 8), (unique, 0x100000ea, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000f2, 8), (unique, 0x100000ea, 8) | inferred |
| 229 | 0x64f56c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xd7, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xd7, 4) | inferred |
| 230 | 0x64f56c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | inferred |
| 231 | 0x64f56c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4) | inferred |
| 232 | 0x64f56c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | inferred |
| 233 | 0x64f56c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xd7, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xd7, 4) | inferred |
| 234 | 0x64f56c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xd7, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xd7, 4) | inferred |
| 235 | 0x64f56c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xd7, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xd7, 4) | inferred |
| 236 | 0x64f56c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xd7, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xd7, 4) | inferred |
| 237 | 0x64f56c | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xd7, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xd7, 4) | inferred |
| 238 | 0x64f56c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xd7, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xd7, 4) | inferred |
| 239 | 0x64f56c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xd7, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xd7, 4) | inferred |
| 240 | 0x64f56c | (unique, 0x100000ea, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000ea, 8) | (const, 0x83e378, 8) | inferred |
| 241 | 0x64f56c | (unique, 0x100000f2, 8) = copy((const, 0x84852e, 8)) | (unique, 0x100000f2, 8) | (const, 0x84852e, 8) | inferred |
| 242 | 0x64f590 | (ram, 0x32ef30, 8)((unique, 0x1000012a, 8), (unique, 0x1000010a, 8), (unique, 0x1000014a, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000012a, 8), (unique, 0x1000010a, 8... | inferred |
| 243 | 0x64f590 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xe9, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xe9, 4) | inferred |
| 244 | 0x64f590 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4) | inferred |
| 245 | 0x64f590 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4) | inferred |
| 246 | 0x64f590 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4) | inferred |
| 247 | 0x64f590 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xe9, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xe9, 4) | inferred |
| 248 | 0x64f590 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xe9, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xe9, 4) | inferred |
| 249 | 0x64f590 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xe9, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xe9, 4) | inferred |
| 250 | 0x64f590 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xe9, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xe9, 4) | inferred |
| 251 | 0x64f590 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xe9, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xe9, 4) | inferred |
| 252 | 0x64f590 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xe9, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xe9, 4) | inferred |
| 253 | 0x64f590 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xe9, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xe9, 4) | inferred |
| 254 | 0x64f590 | (unique, 0x1000010a, 8) = copy((const, 0x85709c, 8)) | (unique, 0x1000010a, 8) | (const, 0x85709c, 8) | inferred |
| 255 | 0x64f590 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 256 | 0x64f590 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xd43680, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xd43680, 8) | inferred |
| 257 | 0x64f598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 258 | 0x64f59c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 259 | 0x64f5a4 | (register, 0x4000, 1) = (ram, 0x3231d0, 8)((ram, 0xca8930, 8), (unique, 0x10000132, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3231d0, 8), (ram, 0xca8930, 8), (unique, 0x10000132, 8), (u... | inferred |
| 260 | 0x64f5a4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xfc, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xfc, 4) | inferred |
| 261 | 0x64f5a4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4) | inferred |
| 262 | 0x64f5a4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4) | inferred |
| 263 | 0x64f5a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4) | inferred |
| 264 | 0x64f5a4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xfc, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xfc, 4) | inferred |
| 265 | 0x64f5a4 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xfc, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xfc, 4) | inferred |
| 266 | 0x64f5a4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xfc, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xfc, 4) | inferred |
| 267 | 0x64f5a4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xfc, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xfc, 4) | inferred |
| 268 | 0x64f5a4 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xfc, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xfc, 4) | inferred |
| 269 | 0x64f5a4 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0xfc, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0xfc, 4) | inferred |
| 270 | 0x64f5a4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xfc, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xfc, 4) | inferred |
| 271 | 0x64f5a4 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 272 | 0x64f5a8 | if ((register, 0x4000, 1)) goto (ram, 0x64f5e0, 1) |  | (ram, 0x64f5e0, 1), (register, 0x4000, 1) | inferred |
| 273 | 0x64f5ac | (ram, 0x320d50, 8)() |  | (ram, 0x320d50, 8) | inferred |
| 274 | 0x64f5ac | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x103, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x103, 4) | inferred |
| 275 | 0x64f5ac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x103, 4) | inferred |
| 276 | 0x64f5ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x103, 4) | inferred |
| 277 | 0x64f5ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | inferred |
| 278 | 0x64f5ac | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x103, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x103, 4) | inferred |
| 279 | 0x64f5ac | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x103, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x103, 4) | inferred |
| 280 | 0x64f5ac | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x103, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x103, 4) | inferred |
| 281 | 0x64f5ac | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x103, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x103, 4) | inferred |
| 282 | 0x64f5ac | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x103, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x103, 4) | inferred |
| 283 | 0x64f5ac | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x103, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x103, 4) | inferred |
| 284 | 0x64f5ac | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x103, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x103, 4) | inferred |
| 285 | 0x64f5bc | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffc8, 4), (const, 0xb, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb, 4) | inferred |
| 286 | 0x64f5c0 | (ram, 0x3268d0, 8)((register, 0x4000, 8), (unique, 0x4fd00, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4), (c... | inferred |
| 287 | 0x64f5c0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x10d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x10d, 4) | inferred |
| 288 | 0x64f5c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | inferred |
| 289 | 0x64f5c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4) | inferred |
| 290 | 0x64f5c0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x10d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x10d, 4) | inferred |
| 291 | 0x64f5c0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x10d, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x10d, 4) | inferred |
| 292 | 0x64f5c0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x10d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x10d, 4) | inferred |
| 293 | 0x64f5c0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x10d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x10d, 4) | inferred |
| 294 | 0x64f5c0 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x10d, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x10d, 4) | inferred |
| 295 | 0x64f5c0 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x10d, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x10d, 4) | inferred |
| 296 | 0x64f5c0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x10d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x10d, 4) | inferred |
| 297 | 0x64f5d0 | (ram, 0x3218e0, 8)((unique, 0x10000112, 8), (register, 0x4000, 8)) |  | (ram, 0x3218e0, 8), (unique, 0x10000112, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x64f5d0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x113, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x113, 4) | inferred |
| 299 | 0x64f5d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x113, 4) | inferred |
| 300 | 0x64f5d0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x113, 4) | inferred |
| 301 | 0x64f5d0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x113, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x113, 4) | inferred |
| 302 | 0x64f5d0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x113, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x113, 4) | inferred |
| 303 | 0x64f5d0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x113, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x113, 4) | inferred |
| 304 | 0x64f5d0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x113, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x113, 4) | inferred |
| 305 | 0x64f5d0 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x113, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x113, 4) | inferred |
| 306 | 0x64f5d0 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x113, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x113, 4) | inferred |
| 307 | 0x64f5d0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x113, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x113, 4) | inferred |
| 308 | 0x64f5d0 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 309 | 0x64f5d4 | (ram, 0x32ad90, 8)() |  | (ram, 0x32ad90, 8) | inferred |
| 310 | 0x64f5d4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x115, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x115, 4) | inferred |
| 311 | 0x64f5d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x115, 4) | inferred |
| 312 | 0x64f5d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x115, 4) | inferred |
| 313 | 0x64f5d4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x115, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x115, 4) | inferred |
| 314 | 0x64f5d4 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x115, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x115, 4) | inferred |
| 315 | 0x64f5d4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x115, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x115, 4) | inferred |
| 316 | 0x64f5d4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x115, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x115, 4) | inferred |
| 317 | 0x64f5d4 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x115, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x115, 4) | inferred |
| 318 | 0x64f5d4 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x115, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x115, 4) | inferred |
| 319 | 0x64f5d4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x115, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x115, 4) | inferred |
| 320 | 0x64f5dc | branch((ram, 0x64f5e4, 1)) |  | (ram, 0x64f5e4, 1) | inferred |
| 321 | 0x64f5e4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 322 | 0x64f5e4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 323 | 0x64f5e4 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 324 | 0x64f5e4 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 325 | 0x64f5e4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 326 | 0x64f5e4 | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 327 | 0x64f5e4 | (ram, 0xca8930, 8) = phi((ram, 0xca8930, 8), (ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (ram, 0xca8930, 8) | inferred |
| 328 | 0x64f604 | (ram, 0xca8920, 4) = copy((const, 0x2, 4)) | (ram, 0xca8920, 4) | (const, 0x2, 4) | inferred |
| 329 | 0x64f608 | (ram, 0xd436ac, 4) = copy((const, 0x0, 4)) | (ram, 0xd436ac, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x64f60c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 331 | 0x64f60c | (ram, 0xd45b00, 1) = indirect((unique, 0x100001bc, 1), (const, 0x12a, 4)) | (ram, 0xd45b00, 1) | (unique, 0x100001bc, 1), (const, 0x12a, 4) | inferred |
| 332 | 0x64f60c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12a, 4) | inferred |
| 333 | 0x64f60c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12a, 4) | inferred |
| 334 | 0x64f60c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x12a, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x12a, 4) | inferred |
| 335 | 0x64f60c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x12a, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x12a, 4) | inferred |
| 336 | 0x64f60c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x12a, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x12a, 4) | inferred |
| 337 | 0x64f60c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x12a, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x12a, 4) | inferred |
| 338 | 0x64f60c | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x12a, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x12a, 4) | inferred |
| 339 | 0x64f60c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x12a, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x12a, 4) | inferred |
| 340 | 0x64f60c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x12a, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x12a, 4) | inferred |
| 341 | 0x64f60c | (unique, 0x100001bc, 1) = copy((register, 0x4000, 1)) | (unique, 0x100001bc, 1) | (register, 0x4000, 1) | inferred |
| 342 | 0x64f610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x64f610 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x64f610 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8), (const, 0x540, 8) | inferred |
| 345 | 0x64f614 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 346 | 0x64f614 | if ((unique, 0x31600, 1)) goto (ram, 0x64f620, 1) |  | (ram, 0x64f620, 1), (unique, 0x31600, 1) | inferred |
| 347 | 0x64f618 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 348 | 0x64f618 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x64f61c | branch((ram, 0x64f624, 1)) |  | (ram, 0x64f624, 1) | inferred |
| 350 | 0x64f620 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 351 | 0x64f624 | (ram, 0x330950, 8)((register, 0x4000, 8)) |  | (ram, 0x330950, 8), (register, 0x4000, 8) | inferred |
| 352 | 0x64f624 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x64f624 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x133, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x133, 4) | inferred |
| 354 | 0x64f624 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x133, 4) | inferred |
| 355 | 0x64f624 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x133, 4) | inferred |
| 356 | 0x64f624 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x133, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x133, 4) | inferred |
| 357 | 0x64f624 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x133, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x133, 4) | inferred |
| 358 | 0x64f624 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x133, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x133, 4) | inferred |
| 359 | 0x64f624 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x133, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x133, 4) | inferred |
| 360 | 0x64f624 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x133, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x133, 4) | inferred |
| 361 | 0x64f624 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x133, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x133, 4) | inferred |
| 362 | 0x64f624 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x133, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x133, 4) | inferred |
| 363 | 0x64f638 | return  |  | (const, 0x0, 8) | inferred |
| 364 | 0x64f638 | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |
| 365 | 0x64f638 | (ram, 0x95ebf4, 4) = copy((ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4) | inferred |
| 366 | 0x64f638 | (ram, 0x98c45c, 4) = copy((ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4) | inferred |
| 367 | 0x64f638 | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 368 | 0x64f638 | (ram, 0xca8920, 4) = copy((ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4) | inferred |
| 369 | 0x64f638 | (ram, 0xca8924, 1) = copy((ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1) | inferred |
| 370 | 0x64f638 | (ram, 0xca8930, 8) = copy((ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8) | inferred |
| 371 | 0x64f638 | (ram, 0xd436ac, 4) = copy((ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x64f3e8\n0x64f480"]
    BB1["Block 1\n0x64f484\n0x64f540"]
    BB2["Block 2\n0x64f550\n0x64f5a8"]
    BB3["Block 3\n0x64f5ac\n0x64f5dc"]
    BB4["Block 4\n0x64f5e4\n0x64f614"]
    BB5["Block 5\n0x64f620\n0x64f620"]
    BB6["Block 6\n0x64f618\n0x64f61c"]
    BB7["Block 7\n0x64f624\n0x64f638"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f3e8 | 0x64f480 | 0 | 2 |
| 1 | 0x64f484 | 0x64f540 | 1 | 1 |
| 2 | 0x64f550 | 0x64f5a8 | 2 | 2 |
| 3 | 0x64f5ac | 0x64f5dc | 1 | 1 |
| 4 | 0x64f5e4 | 0x64f614 | 2 | 2 |
| 5 | 0x64f620 | 0x64f620 | 1 | 1 |
| 6 | 0x64f618 | 0x64f61c | 1 | 1 |
| 7 | 0x64f624 | 0x64f638 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x64f3e8\n0x64f45f"]
    BB1["Block 1\n0x64f460\n0x64f483"]
    BB2["Block 2\n0x64f484\n0x64f543"]
    BB3["Block 3\n0x64f544\n0x64f54f"]
    BB4["Block 4\n0x64f550\n0x64f58f"]
    BB5["Block 5\n0x64f590\n0x64f5ab"]
    BB6["Block 6\n0x64f5ac\n0x64f5df"]
    BB7["Block 7\n0x64f5e0\n0x64f5e3"]
    BB8["Block 8\n0x64f5e4\n0x64f617"]
    BB9["Block 9\n0x64f618\n0x64f61f"]
    BB10["Block 10\n0x64f620\n0x64f623"]
    BB11["Block 11\n0x64f624\n0x64f63b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64f3e8 | 0x64f45f | 30 |
| 1 | 0x64f460 | 0x64f483 | 9 |
| 2 | 0x64f484 | 0x64f543 | 48 |
| 3 | 0x64f544 | 0x64f54f | 3 |
| 4 | 0x64f550 | 0x64f58f | 16 |
| 5 | 0x64f590 | 0x64f5ab | 7 |
| 6 | 0x64f5ac | 0x64f5df | 13 |
| 7 | 0x64f5e0 | 0x64f5e3 | 1 |
| 8 | 0x64f5e4 | 0x64f617 | 13 |
| 9 | 0x64f618 | 0x64f61f | 2 |
| 10 | 0x64f620 | 0x64f623 | 1 |
| 11 | 0x64f624 | 0x64f63b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c1e0, 8) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3231d0, 8) |
| call_arg | callee: (ram, 0x3213e0, 8) |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x3247d0, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3295a0, 8) |
| call_arg | callee: (ram, 0x32ad90, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3231d0, 8) |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x3218e0, 8) |
| call_arg | callee: (ram, 0x32ad90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x330950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCutsceneData_postload["LoadCutsceneData_postload"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> LoadCutsceneData_postload
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> LoadCutsceneData_postload
    ClearThisBigPrintNow_callee["ClearThisBigPrintNow"]
    LoadCutsceneData_postload -->|"call"| ClearThisBigPrintNow_callee
    RwStreamOpen_callee["RwStreamOpen"]
    LoadCutsceneData_postload -->|"call"| RwStreamOpen_callee
    sprintf_callee["sprintf"]
    LoadCutsceneData_postload -->|"call"| sprintf_callee
    FindItem_callee["FindItem"]
    LoadCutsceneData_postload -->|"call"| FindItem_callee
    MakeSpaceFor_callee["MakeSpaceFor"]
    LoadCutsceneData_postload -->|"call"| MakeSpaceFor_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    LoadCutsceneData_postload -->|"call"| ImGonnaUseStreamingMemory_callee
    RwStreamSkip_callee["RwStreamSkip"]
    LoadCutsceneData_postload -->|"call"| RwStreamSkip_callee
    malloc_callee["malloc"]
    LoadCutsceneData_postload -->|"call"| malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadCutsceneData_postload -->|"call"| RwStreamRead_callee
    RwStreamOpen_callee["RwStreamOpen"]
    LoadCutsceneData_postload -->|"call"| RwStreamOpen_callee
    LoadAnimFile_callee["LoadAnimFile"]
    LoadCutsceneData_postload -->|"call"| LoadAnimFile_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadCutsceneData_postload -->|"call"| RwStreamClose_callee
    free_callee["free"]
    LoadCutsceneData_postload -->|"call"| free_callee
    CreateAssociations_callee["CreateAssociations"]
    LoadCutsceneData_postload -->|"call"| CreateAssociations_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    LoadCutsceneData_postload -->|"call"| IHaveUsedStreamingMemory_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadCutsceneData_postload -->|"call"| RwStreamClose_callee
    OpenFile_callee["OpenFile"]
    LoadCutsceneData_postload -->|"call"| OpenFile_callee
    sprintf_callee["sprintf"]
    LoadCutsceneData_postload -->|"call"| sprintf_callee
    FindItem_callee["FindItem"]
    LoadCutsceneData_postload -->|"call"| FindItem_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    LoadCutsceneData_postload -->|"call"| ImGonnaUseStreamingMemory_callee
    Seek_callee["Seek"]
    LoadCutsceneData_postload -->|"call"| Seek_callee
    LoadPathSplines_callee["LoadPathSplines"]
    LoadCutsceneData_postload -->|"call"| LoadPathSplines_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    LoadCutsceneData_postload -->|"call"| IHaveUsedStreamingMemory_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LoadCutsceneData_postload -->|"call"| FindPlayerPed_callee
    ClearQdCrimes_callee["ClearQdCrimes"]
    LoadCutsceneData_postload -->|"call"| ClearQdCrimes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearThisBigPrintNow` | `CMessages` | `0x31c1e0` | `0x64f400` | No | Yes | ClearThisBigPrintNow |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x64f43c` | No | Yes | RwStreamOpen |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x64f460` | No | Yes | sprintf |
| `FindItem` | `CDirectory` | `0x3231d0` | `0x64f47c` | No | Yes | FindItem |
| `MakeSpaceFor` | `CStreaming` | `0x3213e0` | `0x64f48c` | No | Yes | MakeSpaceFor |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x64f490` | No | Yes | ImGonnaUseStreamingMemory |
| `RwStreamSkip` | `—` | `0x325310` | `0x64f4a0` | No | Yes | RwStreamSkip |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x64f4b4` | No | Yes | malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x64f4cc` | No | Yes | RwStreamRead |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x64f4dc` | No | Yes | RwStreamOpen |
| `LoadAnimFile` | `CAnimManager` | `0x3247d0` | `0x64f4f0` | No | Yes | LoadAnimFile |
| `RwStreamClose` | `—` | `0x325d20` | `0x64f4fc` | No | Yes | RwStreamClose |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x64f504` | No | Yes | free |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x3295a0` | `0x64f52c` | No | Yes | CreateAssociations |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x64f530` | No | Yes | IHaveUsedStreamingMemory |
| `RwStreamClose` | `—` | `0x325d20` | `0x64f558` | No | Yes | RwStreamClose |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x64f56c` | No | Yes | OpenFile |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x64f590` | No | Yes | sprintf |
| `FindItem` | `CDirectory` | `0x3231d0` | `0x64f5a4` | No | Yes | FindItem |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x64f5ac` | No | Yes | ImGonnaUseStreamingMemory |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x64f5c0` | No | Yes | Seek |
| `LoadPathSplines` | `CCamera` | `0x3218e0` | `0x64f5d0` | No | Yes | LoadPathSplines |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x64f5d4` | No | Yes | IHaveUsedStreamingMemory |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x64f60c` | No | Yes | FindPlayerPed |
| `ClearQdCrimes` | `CWanted` | `0x330950` | `0x64f624` | No | Yes | ClearQdCrimes |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b230` | — | — | INDIRECTION | No | Yes |
| `0x8db618` | — | — | DATA | No | Yes |
| `0x64eacc` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f3a0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f7f8` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```


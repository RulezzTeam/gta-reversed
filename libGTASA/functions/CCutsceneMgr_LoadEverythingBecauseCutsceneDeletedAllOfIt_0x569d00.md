# Function: `LoadEverythingBecauseCutsceneDeletedAllOfIt`

> **Qualified Name:** `CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569d00` |
| **Signature** | `void LoadEverythingBecauseCutsceneDeletedAllOfIt(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x569d00` .. `0x569e1f` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:208
DWARF DIE: 854399
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569d00
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadEverythingBecauseCutsceneDeletedAllOfIt(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadInitialPeds @ 0x32bde0 | CStreaming
 * CALLEE: LoadInitialWeapons @ 0x322ce0 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr.cpp:208
   DWARF DIE: 854399
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt(void)

{
  byte bVar1;
  int index;
  CPlayerPed *this;
  CWeaponInfo *pCVar2;
  long lVar3;
  
                    /* Unresolved local var: CPed * pPlayer@[???] */
  bEverythingRemoved = 0;
  CStreaming::LoadInitialPeds();
  CStreaming::LoadInitialWeapons();
  this = FindPlayerPed(-1);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < gNumPlayerWeapons) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 modelId@[???]
                       Unresolved local var: int32 flags@[???] */
      pCVar2 = CWeaponInfo::GetWeaponInfo(gPlayerWeapons[lVar3],'\x01');
                    /* Begin: inline uint32 GetModelFlags(int32 index) */
      index = pCVar2->m_modelId;
                    /* Begin: inline uint8 GetFlags(CStreamingInfo * this) */
      bVar1 = CStreaming::ms_aInfoForModel[index].m_flags;
      CStreaming::RequestModel(index,2);
      CStreaming::LoadAllRequestedModels(false);
      pCVar2 = CWeaponInfo::GetWeaponInfo(gPlayerWeapons[lVar3],'\x01');
      if (pCVar2->m_modelId2 != -1) {
        pCVar2 = CWeaponInfo::GetWeaponInfo(gPlayerWeapons[lVar3],'\x01');
        CStreaming::RequestModel(pCVar2->m_modelId2,0);
        CStreaming::LoadAllRequestedModels(false);
      }
      if ((bVar1 >> 1 & 1) == 0) {
        CStreaming::SetModelIsDeletable(index);
      }
      CPed::GiveWeapon(&this->super_CPed,gPlayerWeapons[lVar3],gPlayerAmmo[lVar3],true);
      lVar3 = lVar3 + 1;
    } while (lVar3 < gNumPlayerWeapons);
  }
  gNumPlayerWeapons = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569d20` | **COPY** | `(ram, 0xca95bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x569d24` | **CALL** | `` | `(ram, 0x32bde0, 8)` | Direct function call |
| 2 | `0x569d24` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x569d24` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x569d28` | **CALL** | `` | `(ram, 0x322ce0, 8)` | Direct function call |
| 5 | `0x569d28` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x569d28` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x569d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 8 | `0x569d30` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x569d30` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x569d44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca95c0, 4)` | Signed integer less-than (<) |
| 11 | `0x569d44` | **CBRANCH** | `` | `(ram, 0x569e00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x569d58` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x569d68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x569d68` | **MULTIEQUAL** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (ram, 0xca95bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x569d68` | **MULTIEQUAL** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (ram, 0xca95c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x569d6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x569d6c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xca95c4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x569d6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x569d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1)` | Direct function call |
| 20 | `0x569d74` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x569d74` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x569d78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x569d78` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x569d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x569d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x569d84` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x569d84` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000007d, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x569d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x569d8c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x2, 4)` | Direct function call |
| 30 | `0x569d8c` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x569d8c` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x569d94` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 33 | `0x569d94` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x569d94` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x569d98` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x569d98` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xca95c4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x569d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x569da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1)` | Direct function call |
| 39 | `0x569da0` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x569da0` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x569da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x569da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x569da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 44 | `0x569dac` | **CBRANCH** | `` | `(ram, 0x569dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x569db0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x569db0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xca95c4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x569db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x569db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1)` | Direct function call |
| 49 | `0x569db8` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x569db8` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x569dbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x569dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x569dc4` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x0, 4)` | Direct function call |
| 54 | `0x569dc4` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x569dc4` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x569dcc` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 57 | `0x569dcc` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x569dcc` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x569dd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000079, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x569dd0` | **CBRANCH** | `` | `(ram, 0x569ddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x569dd0` | **INT_RIGHT** | `(unique, 0x10000078, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x569dd0` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x10000078, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x569dd0` | **MULTIEQUAL** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (ram, 0xca95bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x569dd0` | **MULTIEQUAL** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (ram, 0xca95c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x569dd8` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 66 | `0x569dd8` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x569dd8` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x569ddc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x569ddc` | **MULTIEQUAL** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (ram, 0xca95bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x569ddc` | **MULTIEQUAL** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (ram, 0xca95c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x569ddc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xca95c4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x569ddc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x569de0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x569de0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xca95f8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x569de0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x569dec` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000010d, 8), (unique, 0x49a00, 4), (u...` | Direct function call |
| 77 | `0x569dec` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x569dec` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x569dec` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x569df0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca95c0, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x569df4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x569dfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 83 | `0x569dfc` | **CBRANCH** | `` | `(ram, 0x569d68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x569e00` | **COPY** | `(ram, 0xca95c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x569e00` | **MULTIEQUAL** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (ram, 0xca95bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x569e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x569e1c` | **COPY** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1)` | Direct copy/assignment of a value |
| 88 | `0x569e1c` | **COPY** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 192 | 576 | 384 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 192 | 851 | 659 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 77 | 576 | 499 |
| index | (unique, 0x4cd00, 4) | ? | — | 104 | 169 | 65 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 110 | 605 | 495 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 102 | 844 | 742 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 127 | 847 | 720 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 150 | 849 | 699 |
| this | (register, 0x4000, 8) | ? | — | 54 | 854 | 800 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x569d68 | PTRADD@0x569d6c, PTRADD@0x569d98, PTRADD@0x569db0, PTRADD@0x569ddc, PTRADD@0x569de0, IN... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569d00 | — |
| block_1 | BlockNode | B1 | 0x569d48 | — |
| block_2 | BlockNode | B2 | 0x569d68 | — |
| block_3 | BlockNode | B3 | 0x569db0 | — |
| block_4 | BlockNode | B4 | 0x569dd0 | — |
| block_5 | BlockNode | B5 | 0x569dd4 | — |
| block_6 | BlockNode | B6 | 0x569ddc | — |
| block_7 | BlockNode | B7 | 0x569e00 | — |
| stmt_0 | StmtNode | assignment | 0x569d20 | 0 |
| expr_1 | ExprNode | (ram, 0xca95bc, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | call | 0x569d24 | 1 |
| expr_3 | ExprNode | None (ram, 0x32bde0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x569d24 | 2 |
| expr_5 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x569d24 | 3 |
| expr_7 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | call | 0x569d28 | 4 |
| expr_9 | ExprNode | None (ram, 0x322ce0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x569d28 | 5 |
| expr_11 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x569d28 | 6 |
| expr_13 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | call | 0x569d30 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x569d30 | 8 |
| expr_17 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x569d30 | 9 |
| expr_19 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x569d44 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca95c0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x569d44 | 11 |
| expr_23 | ExprNode | None (ram, 0x569e00, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x569d58 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x569d68 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x569d68 | 14 |
| expr_29 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x569d68 | 15 |
| expr_31 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x569d6c | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x569d6c | 17 |
| expr_35 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xca95c4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x569d6c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | call | 0x569d74 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x569d74 | 20 |
| expr_41 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x66, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x569d74 | 21 |
| expr_43 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x66, 4) | — | — |
| stmt_44 | StmtNode | load | 0x569d78 | 22 |
| expr_45 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x569d78 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x569d78 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | load | 0x569d84 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x569d84 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x569d84 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000007d, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x569d84 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8), (const, 0x6, 8) | — | — |
| stmt_58 | StmtNode | call | 0x569d8c | 29 |
| expr_59 | ExprNode | None (ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x569d8c | 30 |
| expr_61 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x569d8c | 31 |
| expr_63 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x72, 4) | — | — |
| stmt_64 | StmtNode | call | 0x569d94 | 32 |
| expr_65 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x569d94 | 33 |
| expr_67 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x569d94 | 34 |
| expr_69 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | load | 0x569d98 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x569d98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xca95c4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x569d98 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | call | 0x569da0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x569da0 | 39 |
| expr_79 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x7f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x569da0 | 40 |
| expr_81 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x7f, 4) | — | — |
| stmt_82 | StmtNode | load | 0x569da4 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x569da4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x569da8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x569dac | 44 |
| expr_89 | ExprNode | None (ram, 0x569dd0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x569db0 | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x569db0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xca95c4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x569db0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | call | 0x569db8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x569db8 | 49 |
| expr_99 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x96, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x569db8 | 50 |
| expr_101 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x96, 4) | — | — |
| stmt_102 | StmtNode | load | 0x569dbc | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x569dbc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | call | 0x569dc4 | 53 |
| expr_107 | ExprNode | None (ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x569dc4 | 54 |
| expr_109 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x9d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x569dc4 | 55 |
| expr_111 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x9d, 4) | — | — |
| stmt_112 | StmtNode | call | 0x569dcc | 56 |
| expr_113 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x569dcc | 57 |
| expr_115 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xa1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x569dcc | 58 |
| expr_117 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0xa1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x569dd0 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000079, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x569dd0 | 60 |
| expr_121 | ExprNode | None (ram, 0x569ddc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x569dd0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000078, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x569dd0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000079, 1) (unique, 0x10000078, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x569dd0 | 63 |
| expr_127 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x569dd0 | 64 |
| expr_129 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x569dd8 | 65 |
| expr_131 | ExprNode | None (ram, 0x32bac0, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x569dd8 | 66 |
| expr_133 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xa9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x569dd8 | 67 |
| expr_135 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0xa9, 4) | — | — |
| stmt_136 | StmtNode | load | 0x569ddc | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x569ddc | 69 |
| expr_139 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x569ddc | 70 |
| expr_141 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x569ddc | 71 |
| expr_143 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xca95c4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x569ddc | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x569de0 | 73 |
| expr_147 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x569de0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xca95f8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x569de0 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | call | 0x569dec | 76 |
| expr_153 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000010d, 8), (unique, 0x49a00, 4), (uniq... | — | — |
| stmt_154 | StmtNode | assignment | 0x569dec | 77 |
| expr_155 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xb9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x569dec | 78 |
| expr_157 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0xb9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x569dec | 79 |
| expr_159 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x569df0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (ram, 0xca95c0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x569df4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x569dfc | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x569dfc | 83 |
| expr_167 | ExprNode | None (ram, 0x569d68, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x569e00 | 84 |
| expr_169 | ExprNode | (ram, 0xca95c0, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x569e00 | 85 |
| expr_171 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | — | — |
| stmt_172 | StmtNode | return | 0x569e1c | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x569e1c | 87 |
| expr_175 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x569e1c | 88 |
| expr_177 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569d20 | (ram, 0xca95bc, 1) = copy((const, 0x0, 1)) | (ram, 0xca95bc, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x569d24 | (ram, 0x32bde0, 8)() |  | (ram, 0x32bde0, 8) | inferred |
| 2 | 0x569d24 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x31, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x31, 4) | inferred |
| 3 | 0x569d24 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x31, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x31, 4) | inferred |
| 4 | 0x569d28 | (ram, 0x322ce0, 8)() |  | (ram, 0x322ce0, 8) | inferred |
| 5 | 0x569d28 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x33, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x33, 4) | inferred |
| 6 | 0x569d28 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x33, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x33, 4) | inferred |
| 7 | 0x569d30 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 8 | 0x569d30 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x36, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x36, 4) | inferred |
| 9 | 0x569d30 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x36, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x36, 4) | inferred |
| 10 | 0x569d44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca95c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca95c0, 4) | inferred |
| 11 | 0x569d44 | if ((unique, 0x2400, 1)) goto (ram, 0x569e00, 1) |  | (ram, 0x569e00, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x569d58 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x569d68 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x569d68 | (ram, 0xca95bc, 1) = phi((ram, 0xca95bc, 1), (ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | inferred |
| 15 | 0x569d68 | (ram, 0xca95c0, 4) = phi((ram, 0xca95c0, 4), (ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | inferred |
| 16 | 0x569d6c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x569d6c | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xca95c4, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xca95c4, 8) | inferred |
| 18 | 0x569d6c | (unique, 0xe300, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008d, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 19 | 0x569d74 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | inferred |
| 20 | 0x569d74 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x66, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x66, 4) | inferred |
| 21 | 0x569d74 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x66, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x66, 4) | inferred |
| 22 | 0x569d78 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x569d78 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 24 | 0x569d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 25 | 0x569d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x569d84 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 27 | 0x569d84 | (unique, 0x100000fd, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000007d, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 28 | 0x569d84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8), (const, 0x6, 8) | inferred |
| 29 | 0x569d8c | (ram, 0x322000, 8)((unique, 0x4cd00, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x2, 4) | inferred |
| 30 | 0x569d8c | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x72, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x72, 4) | inferred |
| 31 | 0x569d8c | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x72, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x72, 4) | inferred |
| 32 | 0x569d94 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 33 | 0x569d94 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x76, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x76, 4) | inferred |
| 34 | 0x569d94 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x76, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x76, 4) | inferred |
| 35 | 0x569d98 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x569d98 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xca95c4, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xca95c4, 8) | inferred |
| 37 | 0x569d98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000095, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 38 | 0x569da0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | inferred |
| 39 | 0x569da0 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x7f, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x7f, 4) | inferred |
| 40 | 0x569da0 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x7f, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x7f, 4) | inferred |
| 41 | 0x569da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x569da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x569da8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x569dac | if ((register, 0x108, 1)) goto (ram, 0x569dd0, 1) |  | (ram, 0x569dd0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x569db0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x569db0 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xca95c4, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xca95c4, 8) | inferred |
| 47 | 0x569db0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 48 | 0x569db8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (const, 0x1, 1) | inferred |
| 49 | 0x569db8 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x96, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x96, 4) | inferred |
| 50 | 0x569db8 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x96, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x96, 4) | inferred |
| 51 | 0x569dbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x569dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x569dc4 | (ram, 0x322000, 8)((unique, 0x48f00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x569dc4 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x9d, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x9d, 4) | inferred |
| 55 | 0x569dc4 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x9d, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x9d, 4) | inferred |
| 56 | 0x569dcc | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 57 | 0x569dcc | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xa1, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xa1, 4) | inferred |
| 58 | 0x569dcc | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0xa1, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0xa1, 4) | inferred |
| 59 | 0x569dd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000079, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000079, 1), (const, 0x0, 1) | inferred |
| 60 | 0x569dd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x569ddc, 1) |  | (ram, 0x569ddc, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x569dd0 | (unique, 0x10000078, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000078, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 62 | 0x569dd0 | (unique, 0x10000079, 1) = int_and((unique, 0x10000078, 1), (const, 0x1, 1)) | (unique, 0x10000079, 1) | (unique, 0x10000078, 1), (const, 0x1, 1) | inferred |
| 63 | 0x569dd0 | (ram, 0xca95bc, 1) = phi((ram, 0xca95bc, 1), (ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | inferred |
| 64 | 0x569dd0 | (ram, 0xca95c0, 4) = phi((ram, 0xca95c0, 4), (ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | inferred |
| 65 | 0x569dd8 | (ram, 0x32bac0, 8)((unique, 0x4cd00, 4)) |  | (ram, 0x32bac0, 8), (unique, 0x4cd00, 4) | inferred |
| 66 | 0x569dd8 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xa9, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xa9, 4) | inferred |
| 67 | 0x569dd8 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0xa9, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0xa9, 4) | inferred |
| 68 | 0x569ddc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x569ddc | (ram, 0xca95bc, 1) = phi((ram, 0xca95bc, 1), (ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | inferred |
| 70 | 0x569ddc | (ram, 0xca95c0, 4) = phi((ram, 0xca95c0, 4), (ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | inferred |
| 71 | 0x569ddc | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xca95c4, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xca95c4, 8) | inferred |
| 72 | 0x569ddc | (unique, 0xe300, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 73 | 0x569de0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x569de0 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xca95f8, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xca95f8, 8) | inferred |
| 75 | 0x569de0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 76 | 0x569dec | (ram, 0x324800, 8)((unique, 0x1000010d, 8), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000010d, 8), (unique, 0x49a00, 4), ... | inferred |
| 77 | 0x569dec | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xb9, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xb9, 4) | inferred |
| 78 | 0x569dec | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0xb9, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0xb9, 4) | inferred |
| 79 | 0x569dec | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x569df0 | (register, 0x4040, 8) = int_sext((ram, 0xca95c0, 4)) | (register, 0x4040, 8) | (ram, 0xca95c0, 4) | inferred |
| 81 | 0x569df4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 82 | 0x569dfc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 83 | 0x569dfc | if ((unique, 0x2400, 1)) goto (ram, 0x569d68, 1) |  | (ram, 0x569d68, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x569e00 | (ram, 0xca95c0, 4) = copy((const, 0x0, 4)) | (ram, 0xca95c0, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x569e00 | (ram, 0xca95bc, 1) = phi((ram, 0xca95bc, 1), (ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | inferred |
| 86 | 0x569e1c | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x569e1c | (ram, 0xca95bc, 1) = copy((ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1) | inferred |
| 88 | 0x569e1c | (ram, 0xca95c0, 4) = copy((ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x569d00\n0x569d44"]
    BB1["Block 1\n0x569d48\n0x569d64"]
    BB2["Block 2\n0x569d68\n0x569dac"]
    BB3["Block 3\n0x569db0\n0x569dcc"]
    BB4["Block 4\n0x569dd0\n0x569dd0"]
    BB5["Block 5\n0x569dd4\n0x569dd8"]
    BB6["Block 6\n0x569ddc\n0x569dfc"]
    BB7["Block 7\n0x569e00\n0x569e1c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569d00 | 0x569d44 | 0 | 2 |
| 1 | 0x569d48 | 0x569d64 | 1 | 1 |
| 2 | 0x569d68 | 0x569dac | 2 | 2 |
| 3 | 0x569db0 | 0x569dcc | 1 | 1 |
| 4 | 0x569dd0 | 0x569dd0 | 2 | 2 |
| 5 | 0x569dd4 | 0x569dd8 | 1 | 1 |
| 6 | 0x569ddc | 0x569dfc | 2 | 2 |
| 7 | 0x569e00 | 0x569e1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x569d00\n0x569d47"]
    BB1["Block 1\n0x569d48\n0x569d67"]
    BB2["Block 2\n0x569d68\n0x569daf"]
    BB3["Block 3\n0x569db0\n0x569dcf"]
    BB4["Block 4\n0x569dd0\n0x569dd3"]
    BB5["Block 5\n0x569dd4\n0x569ddb"]
    BB6["Block 6\n0x569ddc\n0x569dff"]
    BB7["Block 7\n0x569e00\n0x569e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569d00 | 0x569d47 | 18 |
| 1 | 0x569d48 | 0x569d67 | 8 |
| 2 | 0x569d68 | 0x569daf | 18 |
| 3 | 0x569db0 | 0x569dcf | 8 |
| 4 | 0x569dd0 | 0x569dd3 | 1 |
| 5 | 0x569dd4 | 0x569ddb | 2 |
| 6 | 0x569ddc | 0x569dff | 9 |
| 7 | 0x569e00 | 0x569e1f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bde0, 8) |
| call_arg | callee: (ram, 0x322ce0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadEverythingBecauseCutsceneDeletedAllOfIt["LoadEverythingBecauseCutsceneDeletedAllOfIt"]
    DeleteCutsceneData_caller["DeleteCutsceneData"]
    DeleteCutsceneData_caller --> LoadEverythingBecauseCutsceneDeletedAllOfIt
    LoadInitialPeds_callee["LoadInitialPeds"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| LoadInitialPeds_callee
    LoadInitialWeapons_callee["LoadInitialWeapons"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| LoadInitialWeapons_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| GetWeaponInfo_callee
    RequestModel_callee["RequestModel"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| LoadAllRequestedModels_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| GetWeaponInfo_callee
    RequestModel_callee["RequestModel"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| LoadAllRequestedModels_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| SetModelIsDeletable_callee
    GiveWeapon_callee["GiveWeapon"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt -->|"call"| GiveWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x569cc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadInitialPeds` | `CStreaming` | `0x32bde0` | `0x569d24` | No | Yes | LoadInitialPeds |
| `LoadInitialWeapons` | `CStreaming` | `0x322ce0` | `0x569d28` | No | Yes | LoadInitialWeapons |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x569d30` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x569d74` | No | Yes | GetWeaponInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x569d8c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x569d94` | No | Yes | LoadAllRequestedModels |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x569da0` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x569db8` | No | Yes | GetWeaponInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x569dc4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x569dcc` | No | Yes | LoadAllRequestedModels |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x569dd8` | No | Yes | SetModelIsDeletable |
| `GiveWeapon` | `CPed` | `0x324800` | `0x569dec` | No | Yes | GiveWeapon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876040` | — | — | INDIRECTION | No | Yes |
| `0x8c5f10` | — | — | DATA | No | Yes |
| `0x569cec` | CCutsceneMgr::DeleteCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | WRITE | Yes | Yes |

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


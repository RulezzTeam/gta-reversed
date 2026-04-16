# Function: `Load`

> **Qualified Name:** `FxSystemBP_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659940` |
| **Signature** | `bool8 Load(FxSystemBP_c * this, char * filename, u_native fileId, int32 version)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 262 |
| **Body Range** | `0x659940` .. `0x659d57` |

## Function Metadata

**Comment:**

fxLoad.cpp:158
DWARF DIE: c24f30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Load(FxSystemBP_c * this, char * filename, u_native fileId, int32 version)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659940
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: bool8 Load(FxSystemBP_c * this, char * filename, u_native fileId, int32 version)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: SetBoundingSphere @ 0x321710 | FxSystemBP_c
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: operator_new @ 0x31e280 | FxEmitterBP_c
 * CALLEE: FxEmitterBP_c @ 0x31ebe0 | FxEmitterBP_c
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsFxInfoPresent @ 0x31c9d0 | FxEmitterBP_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: uint | uint
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: long | long
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: undefined1 * | undefined1
 * TYPE: FxPrimBP_c * * | FxPrimBP_c
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxLoad.cpp:158
   DWARF DIE: c24f30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Load(FxSystemBP_c * this, char * filename, u_native fileId, int32
   version) */

bool8 __thiscall FxSystemBP_c::Load(FxSystemBP_c *this,char *filename,u_native fileId,int32 version)

{
  long lVar1;
  bool8 bVar2;
  byte bVar3;
  uint32 uVar4;
  uint uVar5;
  FxPrimBP_c **ppFVar6;
  FxEmitterBP_c *this_00;
  undefined1 *puVar7;
  long lVar8;
  undefined1[1028] auStack_638 [1028];
  undefined1[8] local_234 [8];
  uint local_22c;
  char acStack_228 [32];
  char acStack_208 [128];
  char acStack_188 [32];
  char acStack_168 [256];
  long local_68;
  
                    /* Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +1240]
                       Unresolved local var: char[32] charBuff@[DW_OP_breg31(sp): +1208]
                       Unresolved local var: char[128] nameBuff@[DW_OP_breg31(sp): +1080]
                       Unresolved local var: char[32] nameBuff2@[DW_OP_breg31(sp): +1048]
                       Unresolved local var: FxName32_t[8][4] textureInfo@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 intVar@[???]
                       Unresolved local var: float floatVar@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  ReadLine(fileId,acStack_168,0x100);
  if (100 < version) {
    ReadLine(fileId,acStack_168,0x100);
    sscanf(acStack_168,"%s %s",acStack_188,acStack_208);
  }
  ReadLine(fileId,acStack_168,0x100);
  sscanf(acStack_168,"%s %s",acStack_188,acStack_228);
  uVar4 = CKeyGen::GetUppercaseKey(acStack_228);
  this->m_hashName = uVar4;
  ReadLine(fileId,acStack_168,0x100);
  sscanf(acStack_168,"%s %f",acStack_188,(double *)&this->m_length);
  if (version < 0x6a) {
    this->m_loopIntervalMin = 0.0;
    this->m_loopIntervalMax = 0.0;
  }
  else {
    ReadLine(fileId,acStack_168,0x100);
    sscanf(acStack_168,"%s %f",acStack_188,(double *)&this->m_loopIntervalMin);
    ReadLine(fileId,acStack_168,0x100);
    sscanf(acStack_168,"%s %f",acStack_188,(double *)&this->m_loopIntervalMax);
  }
  ReadLine(fileId,acStack_168,0x100);
  sscanf(acStack_168,"%s %d",acStack_188,(int *)&local_22c);
  this->m_playMode = (int8)local_22c;
  ReadLine(fileId,acStack_168,0x100);
  sscanf(acStack_168,"%s %f",acStack_188,(double *)(local_234 + 4));
  this->m_cullDist_ui16 = (uint16)(int)((float)local_234._4_4_ * 256.0);
  if (0x67 < version) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d center@[???]
                       Unresolved local var: float radius@[???] */
    ReadLine(fileId,acStack_168,0x100);
    sscanf(acStack_168,"%s %f %f %f %f",acStack_188,(double *)auStack_638,
           (double *)((ulong)auStack_638 | 4),(double *)(auStack_638 + 8),(double *)local_234);
    this->m_boundingSphere = (FxSphere_c *)0x0;
    SetBoundingSphere(this,(RwV3d *)auStack_638,(float)local_234._0_4_);
  }
  ReadLine(fileId,acStack_168,0x100);
  sscanf(acStack_168,"%s %d",acStack_188,(int *)&local_22c);
  this->m_numFxPrimBPs = (int8)local_22c;
  ppFVar6 = (FxPrimBP_c **)
            FxMemoryPool_c::GetMem
                      (&g_fxMan.m_fxMemPool,
                       -(local_22c >> 7 & 1) & 0xfffff800 | (local_22c & 0xff) << 3,4);
  this->m_fxPrimBPPtrs = ppFVar6;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if ('\0' < this->m_numFxPrimBPs) {
    lVar8 = 0;
    puVar7 = auStack_638;
    do {
      ReadLine(fileId,acStack_168,0x100);
      sscanf(acStack_168,"%s",acStack_188);
      uVar5 = strcmp(acStack_188,"FX_PRIM_EMITTER_DATA:");
      ppFVar6 = (FxPrimBP_c **)(ulong)uVar5;
      if (uVar5 == 0) {
        this_00 = FxEmitterBP_c::operator_new(0x78);
        FxEmitterBP_c::FxEmitterBP_c(this_00);
        this->m_fxPrimBPPtrs[lVar8] = &this_00->super_FxPrimBP_c;
        *(undefined1 *)((long)&this->m_fxPrimBPPtrs[lVar8][1]._vptr_FxPrimBP_c + 4) = 0;
        *(undefined1 *)((long)&this->m_fxPrimBPPtrs[lVar8][1]._vptr_FxPrimBP_c + 5) = 0;
        ReadLine(fileId,acStack_168,0x100);
        (*this->m_fxPrimBPPtrs[lVar8]->_vptr_FxPrimBP_c[2])
                  (this->m_fxPrimBPPtrs[lVar8],fileId,(ulong)(uint)version,puVar7);
        bVar2 = FxEmitterBP_c::IsFxInfoPresent((FxEmitterBP_c *)this->m_fxPrimBPPtrs[lVar8],0x4020);
        *(bool8 *)((long)&this->m_fxPrimBPPtrs[lVar8][1]._vptr_FxPrimBP_c + 4) = bVar2;
        bVar3 = FxEmitterBP_c::IsFxInfoPresent((FxEmitterBP_c *)this->m_fxPrimBPPtrs[lVar8],0x4008);
        ppFVar6 = (FxPrimBP_c **)(ulong)bVar3;
        *(byte *)((long)&this->m_fxPrimBPPtrs[lVar8][1]._vptr_FxPrimBP_c + 5) = bVar3;
      }
      lVar8 = lVar8 + 1;
      puVar7 = puVar7 + 0x80;
    } while (lVar8 < this->m_numFxPrimBPs);
  }
  if (0x6b < version) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 omit@[???] */
    ReadLine(fileId,acStack_168,0x100);
    uVar5 = sscanf(acStack_168,"%s %d",acStack_188,(int *)local_234);
    ppFVar6 = (FxPrimBP_c **)(ulong)uVar5;
    if (version != 0x6c) {
      ReadLine(fileId,acStack_168,0x100);
      uVar5 = sscanf(acStack_168,"%s %s",acStack_188,acStack_208);
      ppFVar6 = (FxPrimBP_c **)(ulong)uVar5;
    }
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
  if ('\0' < this->m_numFxPrimBPs) {
    lVar8 = 0;
    puVar7 = auStack_638;
    do {
      uVar5 = (*this->m_fxPrimBPPtrs[lVar8]->_vptr_FxPrimBP_c[3])
                        (this->m_fxPrimBPPtrs[lVar8],puVar7,(ulong)(uint)version);
      ppFVar6 = (FxPrimBP_c **)(ulong)uVar5;
      lVar8 = lVar8 + 1;
      puVar7 = puVar7 + 0x80;
    } while (lVar8 < this->m_numFxPrimBPs);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(ppFVar6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659960` | **CALLOTHER** | `(unique, 0x1000014d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x659964` | **INT_ADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x659964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x659964` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005f5, 8)` | Type cast without changing bit representation |
| 4 | `0x659970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x659984` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x659984` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x659984` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x659984` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x659984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65998c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x64, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 11 | `0x65998c` | **CBRANCH** | `` | `(ram, 0x6599b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x659990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65999c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 14 | `0x65999c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65999c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65999c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65999c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6599a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6599ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6599b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6599b4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000215, 8), (u...` | Direct function call |
| 22 | `0x6599b4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6599b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6599b4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6599b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6599b4` | **COPY** | `(unique, 0x10000215, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 27 | `0x6599b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6599b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6599b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6599b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6599b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6599c4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 33 | `0x6599c4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6599c4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6599c4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6599c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6599d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6599d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6599d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6599dc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000225, 8), (u...` | Direct function call |
| 41 | `0x6599dc` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6599dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6599dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6599dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6599dc` | **COPY** | `(unique, 0x10000225, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 46 | `0x6599e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6599e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x6599e4` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6599e4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6599e4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6599e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6599e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 53 | `0x6599e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6599ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6599f8` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 56 | `0x6599f8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6599f8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6599f8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6599f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x659a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x659a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x659a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x659a10` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001d5, 8), (u...` | Direct function call |
| 64 | `0x659a10` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x659a10` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x659a10` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x659a10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x659a10` | **COPY** | `(unique, 0x100001d5, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 69 | `0x659a10` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x659a18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x6a, 4)` | Signed integer less-than (<) |
| 71 | `0x659a18` | **CBRANCH** | `` | `(ram, 0x659a70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x659a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x659a28` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 74 | `0x659a28` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x659a28` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x659a28` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x659a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x659a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x659a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x659a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x659a44` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001e5, 8), (u...` | Direct function call |
| 82 | `0x659a44` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x659a44` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x659a44` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x659a44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x659a44` | **COPY** | `(unique, 0x100001e5, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 87 | `0x659a44` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x659a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x659a54` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 90 | `0x659a54` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x659a54` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x659a54` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x659a54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x659a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x659a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x659a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x659a68` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001f5, 8), (u...` | Direct function call |
| 98 | `0x659a68` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x659a68` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x659a68` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x659a68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x659a68` | **COPY** | `(unique, 0x100001f5, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 103 | `0x659a68` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x659a6c` | **BRANCH** | `` | `(ram, 0x659a74, 1)` | Unconditional jump to target address |
| 105 | `0x659a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x659a70` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x659a70` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x659a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x659a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x659a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x659a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x659a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x659a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x659a80` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 115 | `0x659a80` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x659a80` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x659a80` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x659a80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x659a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x659a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x659a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x659a98` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000245, 8), (u...` | Direct function call |
| 123 | `0x659a98` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x659a98` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x659a98` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x659a98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x659a98` | **COPY** | `(unique, 0x10000245, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 128 | `0x659a98` | **CAST** | `(unique, 0x10000615, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x659aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x659aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 131 | `0x659aac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x659aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x659ab0` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 134 | `0x659ab0` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x659ab0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x659ab0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x659ab0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x659abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x659ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x659ac4` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdcc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x659ac4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005b5, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x659ac8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000205, 8), (u...` | Direct function call |
| 143 | `0x659ac8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x659ac8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x659ac8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x659ac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x659ac8` | **COPY** | `(unique, 0x10000205, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 148 | `0x659ac8` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x659ad4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(unique, 0x10000625, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 150 | `0x659ad4` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 151 | `0x659ad4` | **CAST** | `(unique, 0x10000625, 4)` | `(stack, 0xfffffffffffffdd0, 4)` | Type cast without changing bit representation |
| 152 | `0x659ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 153 | `0x659ad8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x659ad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x659adc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x67, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 156 | `0x659adc` | **CBRANCH** | `` | `(ram, 0x659b2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x659ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x659aec` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 159 | `0x659aec` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x659aec` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x659aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x659af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x659af8` | **INT_OR** | `(unique, 0x10000631, 8)` | `(unique, 0x10000629, 8), (const, 0x4, 8)` | Bitwise OR |
| 164 | `0x659af8` | **CAST** | `(unique, 0x10000629, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 165 | `0x659af8` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000631, 8)` | Type cast without changing bit representation |
| 166 | `0x659afc` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x659afc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005c5, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x659b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x659b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x659b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x659b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdcc, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x659b14` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000026d, 8), (u...` | Direct function call |
| 173 | `0x659b14` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x659b14` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x659b14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x659b14` | **COPY** | `(unique, 0x1000026d, 8)` | `(const, 0x8592fa, 8)` | Direct copy/assignment of a value |
| 177 | `0x659b14` | **CAST** | `(unique, 0x10000639, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x659b14` | **CAST** | `(unique, 0x10000641, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x659b14` | **CAST** | `(unique, 0x10000649, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x659b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 181 | `0x659b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x659b20` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x659b20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000651, 8)` | Type cast without changing bit representation |
| 184 | `0x659b28` | **CALL** | `` | `(ram, 0x321710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 185 | `0x659b28` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x659b28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x659b28` | **CAST** | `(unique, 0x10000659, 4)` | `(stack, 0xfffffffffffffdcc, 4)` | Type cast without changing bit representation |
| 188 | `0x659b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x659b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x659b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x659b38` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 192 | `0x659b38` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x659b38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x659b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x659b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x659b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x659b50` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000255, 8), (u...` | Direct function call |
| 198 | `0x659b50` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x659b50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x659b50` | **COPY** | `(unique, 0x10000255, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 201 | `0x659b50` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x659b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 203 | `0x659b5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x659b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x659b60` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(unique, 0x100001b9, 4), (const, 0x3, 4)` | Left bit shift |
| 206 | `0x659b60` | **INT_RIGHT** | `(unique, 0x66200, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x659b60` | **INT_AND** | `(unique, 0x66300, 4)` | `(unique, 0x66200, 4), (const, 0x1, 4)` | Bitwise AND |
| 208 | `0x659b60` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66300, 4)` | Two's complement negation (unary minus) |
| 209 | `0x659b60` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffff800, 4)` | Bitwise AND |
| 210 | `0x659b60` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 211 | `0x659b60` | **INT_AND** | `(unique, 0x100001b9, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xff, 4)` | Bitwise AND |
| 212 | `0x659b70` | **CALL** | `(unique, 0x10000665, 8)` | `(ram, 0x319440, 8), (unique, 0x10000285, 8), (unique, 0x66b00, 4), (c...` | Direct function call |
| 213 | `0x659b70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x659b70` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x659b70` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x659b70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000665, 8)` | Type cast without changing bit representation |
| 217 | `0x659b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 218 | `0x659b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x659b78` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x659b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x659b80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 222 | `0x659b80` | **CBRANCH** | `` | `(ram, 0x659c7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 223 | `0x659b8c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 224 | `0x659b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x659b9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x659b9c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x659b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x659b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x659ba8` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 230 | `0x659ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x659bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x659bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x659bb8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001c5, 8), (u...` | Direct function call |
| 234 | `0x659bb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x659bb8` | **COPY** | `(unique, 0x100001c5, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 236 | `0x659bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x659bc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000275, 8)` | Direct function call |
| 238 | `0x659bc4` | **INT_ZEXT** | `(unique, 0x1000066d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x659bc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x659bc4` | **COPY** | `(unique, 0x10000275, 8)` | `(const, 0x859309, 8)` | Direct copy/assignment of a value |
| 241 | `0x659bc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000066d, 8)` | Type cast without changing bit representation |
| 242 | `0x659bc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x659bc8` | **CBRANCH** | `` | `(ram, 0x659c68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x659bd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e280, 8), (const, 0x78, 8)` | Direct function call |
| 245 | `0x659bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x659bd8` | **CALL** | `` | `(ram, 0x31ebe0, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x659bd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x659bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x659bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x659be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x659bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000675, 8)` | Store value to memory address |
| 252 | `0x659bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x659bec` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x659bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x659bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x659bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 257 | `0x659bf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x659bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 259 | `0x659bfc` | **PTRADD** | `(unique, 0x10000475, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x659bfc` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x659bfc` | **INT_ADD** | `(unique, 0x10000685, 8)` | `(unique, 0x1000067d, 8), (const, 0x4, 8)` | Integer addition |
| 262 | `0x659bfc` | **CAST** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000047d, 8)` | Type cast without changing bit representation |
| 263 | `0x659bfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000685, 8)` | Type cast without changing bit representation |
| 264 | `0x659c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x659c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x659c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 267 | `0x659c04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x659c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 269 | `0x659c08` | **PTRADD** | `(unique, 0x1000049d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x659c08` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x659c08` | **INT_ADD** | `(unique, 0x10000695, 8)` | `(unique, 0x1000068d, 8), (const, 0x5, 8)` | Integer addition |
| 272 | `0x659c08` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x100004a5, 8)` | Type cast without changing bit representation |
| 273 | `0x659c08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000695, 8)` | Type cast without changing bit representation |
| 274 | `0x659c0c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 275 | `0x659c0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x659c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x659c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x659c18` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000069d, 4)` | Zero-extend integer to a larger bit-width |
| 279 | `0x659c18` | **CAST** | `(unique, 0x1000069d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 280 | `0x659c20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 281 | `0x659c20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x659c24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8)` | Load value from memory address |
| 283 | `0x659c24` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x659c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x659c28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x659c2c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 287 | `0x659c2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x659c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x659c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x659c38` | **LOAD** | `(unique, 0x100006a1, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 291 | `0x659c38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x659c38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006a1, 8)` | Type cast without changing bit representation |
| 293 | `0x659c3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c9d0, 8), (register, 0x4000, 8), (const, 0x4020, 4)` | Direct function call |
| 294 | `0x659c3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x659c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x659c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x659c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x659c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x659c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 300 | `0x659c4c` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x659c4c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x659c4c` | **INT_ADD** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006a9, 8), (const, 0x4, 8)` | Integer addition |
| 303 | `0x659c4c` | **CAST** | `(unique, 0x100006a9, 8)` | `(unique, 0x100004f5, 8)` | Type cast without changing bit representation |
| 304 | `0x659c4c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 305 | `0x659c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x659c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x659c54` | **LOAD** | `(unique, 0x100006b9, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x659c54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x659c54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 310 | `0x659c58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c9d0, 8), (register, 0x4000, 8), (const, 0x4008, 4)` | Direct function call |
| 311 | `0x659c58` | **INT_ZEXT** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x659c58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x659c58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 314 | `0x659c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x659c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x659c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 317 | `0x659c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x659c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 319 | `0x659c64` | **PTRADD** | `(unique, 0x10000525, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x659c64` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x659c64` | **INT_ADD** | `(unique, 0x100006d1, 8)` | `(unique, 0x100006c9, 8), (const, 0x5, 8)` | Integer addition |
| 322 | `0x659c64` | **CAST** | `(unique, 0x100006c9, 8)` | `(unique, 0x1000052d, 8)` | Type cast without changing bit representation |
| 323 | `0x659c64` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 324 | `0x659c68` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x659c68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 326 | `0x659c68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x659c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x659c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x659c6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 330 | `0x659c70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x659c78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 332 | `0x659c78` | **CBRANCH** | `` | `(ram, 0x659b9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 333 | `0x659c7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x659c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x659c80` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x6b, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 336 | `0x659c80` | **CBRANCH** | `` | `(ram, 0x659cdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 337 | `0x659c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x659c90` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 339 | `0x659c90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x659c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x659ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x659ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdcc, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x659ca8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000265, 8), (u...` | Direct function call |
| 344 | `0x659ca8` | **INT_ZEXT** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 345 | `0x659ca8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x659ca8` | **COPY** | `(unique, 0x10000265, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 347 | `0x659ca8` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 348 | `0x659ca8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 349 | `0x659cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x6c, 4)` | Integer inequality comparison (!=) |
| 350 | `0x659cb0` | **CBRANCH** | `` | `(ram, 0x659cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x659cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x659cc0` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 353 | `0x659cc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x659ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x659cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x659cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x659cd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000235, 8), (u...` | Direct function call |
| 358 | `0x659cd8` | **INT_ZEXT** | `(unique, 0x100006e9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x659cd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x659cd8` | **COPY** | `(unique, 0x10000235, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 361 | `0x659cd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e9, 8)` | Type cast without changing bit representation |
| 362 | `0x659cdc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x659cdc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x659cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x659cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x659ce4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 367 | `0x659ce4` | **CBRANCH** | `` | `(ram, 0x659d20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 368 | `0x659ce8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 369 | `0x659cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x659cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x659cf0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x659cf0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x659cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x659cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x659cf8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100006f1, 4)` | Zero-extend integer to a larger bit-width |
| 376 | `0x659cf8` | **CAST** | `(unique, 0x100006f1, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 377 | `0x659cfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 378 | `0x659cfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x659d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 380 | `0x659d00` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x659d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x659d04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x659d08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8), ...` | Indirect (virtual/computed) function call |
| 384 | `0x659d08` | **INT_ZEXT** | `(unique, 0x100006f5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 385 | `0x659d08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x659d08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006f5, 8)` | Type cast without changing bit representation |
| 387 | `0x659d0c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 388 | `0x659d0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 389 | `0x659d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x659d10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 391 | `0x659d14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x659d1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 393 | `0x659d1c` | **CBRANCH** | `` | `(ram, 0x659cf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 394 | `0x659d20` | **INT_ADD** | `(unique, 0x100006fd, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 395 | `0x659d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x659d20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x659d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x659d20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006fd, 8)` | Type cast without changing bit representation |
| 399 | `0x659d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 400 | `0x659d2c` | **CBRANCH** | `` | `(ram, 0x659d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x659d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 402 | `0x659d50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 403 | `0x659d54` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 404 | `0x659d54` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 405 | `0x659d54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filename | (register, 0x4008, 8) | ? | — | — | — | — |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2510 | 2510 | 0 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2510 | 2555 | 45 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2511 | 2512 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2512 | 2555 | 43 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2513 | 2555 | 42 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2513 | 2514 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2514 | 2515 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2515 | 2516 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2516 | 2517 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2517 | 2554 | 37 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2518 | 2519 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2519 | 2520 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2520 | 2521 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2521 | 2554 | 33 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2522 | 2554 | 32 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2522 | 2523 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2523 | 2524 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2524 | 2525 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2525 | 2526 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2526 | 2527 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 2527 | 3402 | 875 |
| version | (register, 0x4018, 4) | ? | — | 74 | 3422 | 3348 |
| fileId | (register, 0x4010, 8) | ? | — | 63 | 872 | 809 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2602 | 2602 | 0 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2602 | 2647 | 45 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2603 | 2604 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2604 | 2647 | 43 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2605 | 2647 | 42 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2605 | 2606 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2606 | 2607 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2607 | 2608 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2608 | 2609 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2609 | 2646 | 37 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2610 | 2611 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2611 | 2612 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2612 | 2613 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2613 | 2646 | 33 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2614 | 2646 | 32 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2614 | 2615 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1230 | 2616 | 1386 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2616 | 2617 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2617 | 2645 | 28 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2618 | 2619 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2619 | 2620 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2620 | 2645 | 25 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2621 | 2645 | 24 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 2621 | 2622 | 1 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 558 | 2622 | 2064 |
| this | (register, 0x4000, 8) | ? | — | 501 | 3387 | 2886 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2648 | 2602 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2648 | 2693 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2649 | 2650 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2650 | 2693 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2651 | 2693 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2651 | 2652 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2652 | 2653 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2653 | 2654 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2654 | 2655 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2655 | 2692 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2656 | 2657 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2657 | 2658 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2658 | 2659 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2659 | 2692 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2660 | 2692 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2660 | 2661 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2661 | 2662 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2662 | 2663 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2663 | 2691 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2664 | 2665 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2665 | 2666 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2666 | 2691 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2667 | 2691 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2667 | 2668 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2668 | 2669 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2669 | 2690 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2670 | 2690 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2670 | 2671 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2671 | 2672 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2672 | 2688 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2673 | 2674 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2674 | 2675 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2675 | 2676 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2676 | 2677 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2677 | 2678 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2678 | 2688 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2688 | 2690 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2679 | 2689 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2679 | 2680 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2680 | 2687 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2681 | 2682 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2682 | 2687 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2685 | 2687 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2683 | 2686 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2683 | 2686 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 979 | 2685 | 1706 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2684 | 2684 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 665 | 3406 | 2741 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 2223 | 3330 | 1107 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 781 | 2223 | 1442 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 2219 | 3375 | 1156 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 956 | 2219 | 1263 |
| puVar7 | (register, 0x40a8, 8) | ? | — | 942 | 2219 | 1277 |
| puVar7 | (register, 0x40b0, 8) | ? | — | 727 | 2223 | 1496 |
| uVar5 | (register, 0x4000, 4) | ? | — | 658 | 1746 | 1088 |
| uVar5 | (register, 0x4000, 4) | ? | — | 850 | 1750 | 900 |
| uVar5 | (register, 0x4000, 4) | ? | — | 903 | 1752 | 849 |
| uVar5 | (register, 0x4000, 4) | ? | — | 942 | 1754 | 812 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1035 | 1790 | 755 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1790 | 1792 | 2 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1790 | 3423 | 1633 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1792 | 1794 | 2 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1792 | 3420 | 1628 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1792 | 3421 | 1629 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 581 | 3404 | 2823 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1793 | 1794 | 1 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1793 | 3405 | 1612 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1793 | 3416 | 1623 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 774 | 2231 | 1457 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 949 | 2221 | 1272 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 949 | 3377 | 2428 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 919 | 2221 | 1302 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 774 | 3361 | 2587 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 599 | 2231 | 1632 |
| bVar3 | (register, 0x4000, 1) | ? | — | 757 | 1718 | 961 |
| uVar4 | (register, 0x4000, 4) | ? | — | 168 | 170 | 2 |
| lVar1 | (unique, 0x1000014d, 8) | ? | — | 45 | 1148 | 1103 |
| bVar2 | (register, 0x4000, 1) | ? | — | 737 | 748 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| version | typedef int32 sdword | 1 |
| fileId | typedef u_native ulong | 1 |
| this | FxSystemBP_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | 0x6599b8 | INDIRECT@0x6599c4 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | 0x659a74 | INDIRECT@0x659a80 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | 0x6599b8 | INDIRECT@0x6599c4 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | 0x659a74 | INDIRECT@0x659a80 |
| local_22c | (stack, 0xfffffffffffffdd4, 4) | 0x659b2c | INDIRECT@0x659b38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6599b8 | INDIRECT@0x6599c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659a74 | INDIRECT@0x659a80 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659b2c | INDIRECT@0x659b38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659b9c | INDIRECT@0x659ba8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659c68 | MULTIEQUAL@0x659b9c, MULTIEQUAL@0x659c7c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659c7c | INDIRECT@0x659c90, MULTIEQUAL@0x659cdc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659cdc | MULTIEQUAL@0x659cf0, MULTIEQUAL@0x659d20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659cf0 | INDIRECT@0x659d08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x659d20 | INT_EQUAL@0x659d28, INDIRECT@0x659d54 |
| puVar7 | (register, 0x40a8, 8) | 0x659cf0 | CALLIND@0x659d08, PTRADD@0x659d14 |
| puVar7 | (register, 0x40b0, 8) | 0x659b9c | CALLIND@0x659c2c, PTRADD@0x659c70 |
| ppFVar6 | (register, 0x4000, 8) | 0x659d20 | CALL@0x659d54 |
| ppFVar6 | (register, 0x4000, 8) | 0x659cdc | MULTIEQUAL@0x659d20 |
| ppFVar6 | (register, 0x4000, 8) | 0x659c7c | MULTIEQUAL@0x659cdc |
| ppFVar6 | (register, 0x4000, 8) | 0x659c68 | MULTIEQUAL@0x659c7c |
| lVar8 | (register, 0x40b0, 8) | 0x659cf0 | PTRADD@0x659cfc, INT_ADD@0x659d10 |
| lVar8 | (register, 0x40d8, 8) | 0x659b9c | PTRADD@0x659bec, PTRADD@0x659bf8, PTRADD@0x659c04, PTRADD@0x659c20, PTRADD@0x659c38, PT... |

### SSA Def-Use Graph

Nodes: 128 | Edges: 329

## Decompiler AST

Nodes: 834 | Edges: 833

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659940 | — |
| block_1 | BlockNode | B1 | 0x659990 | — |
| block_2 | BlockNode | B2 | 0x6599b8 | — |
| block_3 | BlockNode | B3 | 0x659a70 | — |
| block_4 | BlockNode | B4 | 0x659a1c | — |
| block_5 | BlockNode | B5 | 0x659a74 | — |
| block_6 | BlockNode | B6 | 0x659ae0 | — |
| block_7 | BlockNode | B7 | 0x659b2c | — |
| block_8 | BlockNode | B8 | 0x659b84 | — |
| block_9 | BlockNode | B9 | 0x659b9c | — |
| block_10 | BlockNode | B10 | 0x659bcc | — |
| block_11 | BlockNode | B11 | 0x659c68 | — |
| block_12 | BlockNode | B12 | 0x659c7c | — |
| block_13 | BlockNode | B13 | 0x659c84 | — |
| block_14 | BlockNode | B14 | 0x659cb4 | — |
| block_15 | BlockNode | B15 | 0x659cdc | — |
| block_16 | BlockNode | B16 | 0x659ce8 | — |
| block_17 | BlockNode | B17 | 0x659cf0 | — |
| block_18 | BlockNode | B18 | 0x659d20 | — |
| block_19 | BlockNode | B19 | 0x659d54 | — |
| block_20 | BlockNode | B20 | 0x659d30 | — |
| stmt_0 | StmtNode | call | 0x659960 | 0 |
| expr_1 | ExprNode | (unique, 0x1000014d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x659964 | 1 |
| expr_3 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x1000014d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x659964 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x659964 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x659970 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_10 | StmtNode | call | 0x659984 | 5 |
| expr_11 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x659984 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x659984 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x659984 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x659984 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65998c | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x64, 4), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x65998c | 11 |
| expr_23 | ExprNode | None (ram, 0x6599b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x659990 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_26 | StmtNode | call | 0x65999c | 13 |
| expr_27 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x65999c | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x56, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65999c | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x56, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65999c | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65999c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x56, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6599a8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6599ac | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6599b0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6599b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000215, 8), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x6599b4 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x75, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6599b4 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x75, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6599b4 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x75, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6599b4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6599b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000215, 8) (const, 0x857b9d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6599b8 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x6599b8 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x6599b8 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6599b8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6599b8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6599c4 | 32 |
| expr_65 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x6599c4 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x80, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6599c4 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x80, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6599c4 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x80, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6599c4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6599d0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6599d4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6599d8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6599dc | 40 |
| expr_81 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000225, 8), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x6599dc | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x9f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6599dc | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x9f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6599dc | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x9f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6599dc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6599dc | 45 |
| expr_91 | ExprNode | (unique, 0x10000225, 8) (const, 0x857b9d, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6599e0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6599e4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6599e4 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xa8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6599e4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xa8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6599e4 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xa8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6599e4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6599e8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6599e8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6599ec | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6599f8 | 55 |
| expr_111 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x6599f8 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xb5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6599f8 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xb5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6599f8 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xb5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6599f8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x659a00 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x659a08 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x659a0c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_126 | StmtNode | call | 0x659a10 | 63 |
| expr_127 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001d5, 8), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x659a10 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xd4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x659a10 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xd4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x659a10 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xd4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x659a10 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x659a10 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d5, 8) (const, 0x851eb5, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x659a10 | 69 |
| expr_139 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x659a18 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x659a18 | 71 |
| expr_143 | ExprNode | None (ram, 0x659a70, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x659a1c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_146 | StmtNode | call | 0x659a28 | 73 |
| expr_147 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x659a28 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x659a28 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x659a28 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x659a28 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x659a34 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x659a38 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x659a3c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_162 | StmtNode | call | 0x659a44 | 81 |
| expr_163 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001e5, 8), (uniq... | — | — |
| stmt_164 | StmtNode | assignment | 0x659a44 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x10b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x659a44 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x10b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x659a44 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x10b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x659a44 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x659a44 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e5, 8) (const, 0x851eb5, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x659a44 | 87 |
| expr_175 | ExprNode | (unique, 0x10000605, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x659a48 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_178 | StmtNode | call | 0x659a54 | 89 |
| expr_179 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_180 | StmtNode | assignment | 0x659a54 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x116, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x659a54 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x116, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x659a54 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x116, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x659a54 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x116, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x659a58 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x659a5c | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x659a60 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_194 | StmtNode | call | 0x659a68 | 97 |
| expr_195 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001f5, 8), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x659a68 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x12e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x659a68 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x12e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x659a68 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x12e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x659a68 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x659a68 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f5, 8) (const, 0x851eb5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x659a68 | 103 |
| expr_207 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x659a6c | 104 |
| expr_209 | ExprNode | None (ram, 0x659a74, 1) | — | — |
| stmt_210 | StmtNode | store | 0x659a70 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x659a70 | 106 |
| expr_213 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x659a70 | 107 |
| expr_215 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_216 | StmtNode | store | 0x659a70 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x659a74 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x659a74 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x659a74 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x659a74 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x659a74 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_228 | StmtNode | call | 0x659a80 | 114 |
| expr_229 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x659a80 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x13a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x659a80 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x13a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x659a80 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x13a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x659a80 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x659a8c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x659a90 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x659a94 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd4, 8) | — | — |
| stmt_244 | StmtNode | call | 0x659a98 | 122 |
| expr_245 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000245, 8), (uniq... | — | — |
| stmt_246 | StmtNode | assignment | 0x659a98 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x159, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x659a98 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x159, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x659a98 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x159, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x659a98 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x159, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x659a98 | 127 |
| expr_255 | ExprNode | (unique, 0x10000245, 8) (const, 0x857df1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x659a98 | 128 |
| expr_257 | ExprNode | (unique, 0x10000615, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x659aa0 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_260 | StmtNode | store | 0x659aac | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x659aac | 131 |
| expr_263 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x659aac | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_266 | StmtNode | call | 0x659ab0 | 133 |
| expr_267 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x659ab0 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x16a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x659ab0 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x16a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x659ab0 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x16a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x659ab0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x659abc | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x659ac0 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x659ac4 | 140 |
| expr_281 | ExprNode | (unique, 0x100005b5, 8) (register, 0x8, 8), (const, 0xfffffffffffffdcc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x659ac4 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005b5, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | call | 0x659ac8 | 142 |
| expr_285 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000205, 8), (uniq... | — | — |
| stmt_286 | StmtNode | assignment | 0x659ac8 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x189, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x659ac8 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x189, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x659ac8 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x189, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x659ac8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x189, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x659ac8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000205, 8) (const, 0x851eb5, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x659ac8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x659ad4 | 149 |
| expr_299 | ExprNode | (unique, 0x170900, 4) (unique, 0x10000625, 4), (const, 0x43800000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x659ad4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x659ad4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000625, 4) (stack, 0xfffffffffffffdd0, 4) | — | — |
| stmt_304 | StmtNode | store | 0x659ad8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x659ad8 | 153 |
| expr_307 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x659ad8 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x659adc | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (const, 0x67, 4), (register, 0x4018, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x659adc | 156 |
| expr_313 | ExprNode | None (ram, 0x659b2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x659ae0 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_316 | StmtNode | call | 0x659aec | 158 |
| expr_317 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x659aec | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x1ad, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x659aec | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x1ad, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x659aec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x659af0 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x659af8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000629, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x659af8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000629, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x659af8 | 165 |
| expr_331 | ExprNode | (register, 0x4020, 8) (unique, 0x10000631, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x659afc | 166 |
| expr_333 | ExprNode | (unique, 0x100005c5, 8) (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x659afc | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005c5, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x659b04 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x659b08 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x659b0c | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x659b10 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdcc, 8) | — | — |
| stmt_344 | StmtNode | call | 0x659b14 | 172 |
| expr_345 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000026d, 8), (uniq... | — | — |
| stmt_346 | StmtNode | assignment | 0x659b14 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x1e2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x659b14 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x1e2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x659b14 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x659b14 | 176 |
| expr_353 | ExprNode | (unique, 0x1000026d, 8) (const, 0x8592fa, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x659b14 | 177 |
| expr_355 | ExprNode | (unique, 0x10000639, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x659b14 | 178 |
| expr_357 | ExprNode | (unique, 0x10000641, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x659b14 | 179 |
| expr_359 | ExprNode | (unique, 0x10000649, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | store | 0x659b18 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x659b18 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x659b20 | 182 |
| expr_365 | ExprNode | (unique, 0x10000651, 8) (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x659b20 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000651, 8) | — | — |
| stmt_368 | StmtNode | call | 0x659b28 | 184 |
| expr_369 | ExprNode | None (ram, 0x321710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_370 | StmtNode | assignment | 0x659b28 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x1f5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x659b28 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x659b28 | 187 |
| expr_375 | ExprNode | (unique, 0x10000659, 4) (stack, 0xfffffffffffffdcc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x659b2c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x659b2c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x659b2c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_382 | StmtNode | call | 0x659b38 | 191 |
| expr_383 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_384 | StmtNode | assignment | 0x659b38 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x200, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x659b38 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x200, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x659b44 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x659b48 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x659b4c | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd4, 8) | — | — |
| stmt_394 | StmtNode | call | 0x659b50 | 197 |
| expr_395 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000255, 8), (uniq... | — | — |
| stmt_396 | StmtNode | assignment | 0x659b50 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x21f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x659b50 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x21f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x659b50 | 200 |
| expr_401 | ExprNode | (unique, 0x10000255, 8) (const, 0x857df1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x659b50 | 201 |
| expr_403 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | store | 0x659b5c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x659b5c | 203 |
| expr_407 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x659b5c | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x659b60 | 205 |
| expr_411 | ExprNode | (unique, 0x66100, 4) (unique, 0x100001b9, 4), (const, 0x3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x659b60 | 206 |
| expr_413 | ExprNode | (unique, 0x66200, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x659b60 | 207 |
| expr_415 | ExprNode | (unique, 0x66300, 4) (unique, 0x66200, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x659b60 | 208 |
| expr_417 | ExprNode | (unique, 0x66500, 4) (unique, 0x66300, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x659b60 | 209 |
| expr_419 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffff800, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x659b60 | 210 |
| expr_421 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x659b60 | 211 |
| expr_423 | ExprNode | (unique, 0x100001b9, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xff, 4) | — | — |
| stmt_424 | StmtNode | call | 0x659b70 | 212 |
| expr_425 | ExprNode | (unique, 0x10000665, 8) (ram, 0x319440, 8), (unique, 0x10000285, 8), (unique,... | — | — |
| stmt_426 | StmtNode | assignment | 0x659b70 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x243, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x659b70 | 214 |
| expr_429 | ExprNode | (unique, 0x1000027d, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x659b70 | 215 |
| expr_431 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x100, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x659b70 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (unique, 0x10000665, 8) | — | — |
| stmt_434 | StmtNode | store | 0x659b74 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x659b74 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | load | 0x659b78 | 219 |
| expr_439 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x659b78 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x659b80 | 221 |
| expr_443 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x659b80 | 222 |
| expr_445 | ExprNode | None (ram, 0x659c7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x659b8c | 223 |
| expr_447 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x659b90 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x659b9c | 225 |
| expr_451 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x659b9c | 226 |
| expr_453 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x659b9c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x659b9c | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_458 | StmtNode | call | 0x659ba8 | 229 |
| expr_459 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_460 | StmtNode | assignment | 0x659ba8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x277, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x659bac | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x659bb0 | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_466 | StmtNode | call | 0x659bb8 | 233 |
| expr_467 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001c5, 8), (uniq... | — | — |
| stmt_468 | StmtNode | assignment | 0x659bb8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x288, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x659bb8 | 235 |
| expr_471 | ExprNode | (unique, 0x100001c5, 8) (const, 0x8362cc, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x659bbc | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_474 | StmtNode | call | 0x659bc4 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_476 | StmtNode | assignment | 0x659bc4 | 238 |
| expr_477 | ExprNode | (unique, 0x1000066d, 8) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659960 | (unique, 0x1000014d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000014d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x659964 | (unique, 0x100005f5, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x100005f5, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 2 | 0x659964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x659964 | (unique, 0xc200, 8) = cast((unique, 0x100005f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f5, 8) | inferred |
| 4 | 0x659970 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 5 | 0x659984 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x659984 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x3f, 4) | inferred |
| 7 | 0x659984 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x659984 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x659984 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 10 | 0x65998c | (unique, 0x2400, 1) = int_sless((const, 0x64, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x64, 4), (register, 0x4018, 4) | inferred |
| 11 | 0x65998c | if ((unique, 0x2400, 1)) goto (ram, 0x6599b8, 1) |  | (ram, 0x6599b8, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x659990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 13 | 0x65999c | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 14 | 0x65999c | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x56, 4) | inferred |
| 15 | 0x65999c | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x56, 4) | inferred |
| 16 | 0x65999c | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x56, 4) | inferred |
| 17 | 0x65999c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x56, 4) | inferred |
| 18 | 0x6599a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 19 | 0x6599ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 20 | 0x6599b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 21 | 0x6599b4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000215, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000215, 8), ... | inferred |
| 22 | 0x6599b4 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x75, 4) | inferred |
| 23 | 0x6599b4 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x75, 4) | inferred |
| 24 | 0x6599b4 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x75, 4) | inferred |
| 25 | 0x6599b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | inferred |
| 26 | 0x6599b4 | (unique, 0x10000215, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x10000215, 8) | (const, 0x857b9d, 8) | inferred |
| 27 | 0x6599b8 | (stack, 0xfffffffffffffdcc, 4) = phi((stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4) | inferred |
| 28 | 0x6599b8 | (stack, 0xfffffffffffffdd0, 4) = phi((stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4) | inferred |
| 29 | 0x6599b8 | (stack, 0xfffffffffffffdd4, 4) = phi((stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4) | inferred |
| 30 | 0x6599b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 31 | 0x6599b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 32 | 0x6599c4 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 33 | 0x6599c4 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x80, 4) | inferred |
| 34 | 0x6599c4 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x80, 4) | inferred |
| 35 | 0x6599c4 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x80, 4) | inferred |
| 36 | 0x6599c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 37 | 0x6599d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 38 | 0x6599d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 39 | 0x6599d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd8, 8) | inferred |
| 40 | 0x6599dc | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000225, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000225, 8), ... | inferred |
| 41 | 0x6599dc | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x9f, 4) | inferred |
| 42 | 0x6599dc | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x9f, 4) | inferred |
| 43 | 0x6599dc | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x9f, 4) | inferred |
| 44 | 0x6599dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | inferred |
| 45 | 0x6599dc | (unique, 0x10000225, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x10000225, 8) | (const, 0x857b9d, 8) | inferred |
| 46 | 0x6599e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd8, 8) | inferred |
| 47 | 0x6599e4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x6599e4 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xa8, 4) | inferred |
| 49 | 0x6599e4 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xa8, 4) | inferred |
| 50 | 0x6599e4 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xa8, 4) | inferred |
| 51 | 0x6599e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 52 | 0x6599e8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 53 | 0x6599e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6599ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 55 | 0x6599f8 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 56 | 0x6599f8 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xb5, 4) | inferred |
| 57 | 0x6599f8 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xb5, 4) | inferred |
| 58 | 0x6599f8 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xb5, 4) | inferred |
| 59 | 0x6599f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb5, 4) | inferred |
| 60 | 0x659a00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 61 | 0x659a08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 62 | 0x659a0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 63 | 0x659a10 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100001d5, 8), (unique, 0x23700, 8), (unique, 0x100005fd, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001d5, 8), ... | inferred |
| 64 | 0x659a10 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xd4, 4) | inferred |
| 65 | 0x659a10 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xd4, 4) | inferred |
| 66 | 0x659a10 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xd4, 4) | inferred |
| 67 | 0x659a10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | inferred |
| 68 | 0x659a10 | (unique, 0x100001d5, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x100001d5, 8) | (const, 0x851eb5, 8) | inferred |
| 69 | 0x659a10 | (unique, 0x100005fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fd, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x659a18 | (unique, 0x2400, 1) = int_sless((register, 0x4018, 4), (const, 0x6a, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (const, 0x6a, 4) | inferred |
| 71 | 0x659a18 | if ((unique, 0x2400, 1)) goto (ram, 0x659a70, 1) |  | (ram, 0x659a70, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x659a1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 73 | 0x659a28 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 74 | 0x659a28 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4) | inferred |
| 75 | 0x659a28 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4) | inferred |
| 76 | 0x659a28 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4) | inferred |
| 77 | 0x659a28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | inferred |
| 78 | 0x659a34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x659a38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 80 | 0x659a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 81 | 0x659a44 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100001e5, 8), (unique, 0x23700, 8), (unique, 0x10000605, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001e5, 8), ... | inferred |
| 82 | 0x659a44 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x10b, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x10b, 4) | inferred |
| 83 | 0x659a44 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x10b, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x10b, 4) | inferred |
| 84 | 0x659a44 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x10b, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x10b, 4) | inferred |
| 85 | 0x659a44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | inferred |
| 86 | 0x659a44 | (unique, 0x100001e5, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x100001e5, 8) | (const, 0x851eb5, 8) | inferred |
| 87 | 0x659a44 | (unique, 0x10000605, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000605, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x659a48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 89 | 0x659a54 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 90 | 0x659a54 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x116, 4) | inferred |
| 91 | 0x659a54 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x116, 4) | inferred |
| 92 | 0x659a54 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x116, 4) | inferred |
| 93 | 0x659a54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x116, 4) | inferred |
| 94 | 0x659a58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 95 | 0x659a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 96 | 0x659a60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 97 | 0x659a68 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100001f5, 8), (unique, 0x23700, 8), (unique, 0x1000060d, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001f5, 8), ... | inferred |
| 98 | 0x659a68 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x12e, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x12e, 4) | inferred |
| 99 | 0x659a68 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x12e, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x12e, 4) | inferred |
| 100 | 0x659a68 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x12e, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x12e, 4) | inferred |
| 101 | 0x659a68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | inferred |
| 102 | 0x659a68 | (unique, 0x100001f5, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x100001f5, 8) | (const, 0x851eb5, 8) | inferred |
| 103 | 0x659a68 | (unique, 0x1000060d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060d, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x659a6c | branch((ram, 0x659a74, 1)) |  | (ram, 0x659a74, 1) | inferred |
| 105 | 0x659a70 | *((unique, 0x100005e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | exact |
| 106 | 0x659a70 | (unique, 0x100005e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100005e5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 107 | 0x659a70 | (unique, 0x100005ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100005ed, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 108 | 0x659a70 | *((unique, 0x100005ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0x0, 4) | exact |
| 109 | 0x659a74 | (stack, 0xfffffffffffffdcc, 4) = phi((stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4) | inferred |
| 110 | 0x659a74 | (stack, 0xfffffffffffffdd0, 4) = phi((stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4) | inferred |
| 111 | 0x659a74 | (stack, 0xfffffffffffffdd4, 4) = phi((stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4) | inferred |
| 112 | 0x659a74 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 113 | 0x659a74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 114 | 0x659a80 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 115 | 0x659a80 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x13a, 4) | inferred |
| 116 | 0x659a80 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x13a, 4) | inferred |
| 117 | 0x659a80 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x13a, 4) | inferred |
| 118 | 0x659a80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | inferred |
| 119 | 0x659a8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 120 | 0x659a90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 121 | 0x659a94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd4, 8) | inferred |
| 122 | 0x659a98 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000245, 8), (unique, 0x23700, 8), (unique, 0x10000615, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000245, 8), ... | inferred |
| 123 | 0x659a98 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x159, 4) | inferred |
| 124 | 0x659a98 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x159, 4) | inferred |
| 125 | 0x659a98 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x159, 4) | inferred |
| 126 | 0x659a98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x159, 4) | inferred |
| 127 | 0x659a98 | (unique, 0x10000245, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000245, 8) | (const, 0x857df1, 8) | inferred |
| 128 | 0x659a98 | (unique, 0x10000615, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000615, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x659aa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 130 | 0x659aac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 131 | 0x659aac | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4) | inferred |
| 132 | 0x659aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 133 | 0x659ab0 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 134 | 0x659ab0 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x16a, 4) | inferred |
| 135 | 0x659ab0 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x16a, 4) | inferred |
| 136 | 0x659ab0 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x16a, 4) | inferred |
| 137 | 0x659ab0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16a, 4) | inferred |
| 138 | 0x659abc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 139 | 0x659ac0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 140 | 0x659ac4 | (unique, 0x100005b5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdcc, 8)) | (unique, 0x100005b5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdcc, 8) | inferred |
| 141 | 0x659ac4 | (unique, 0x23700, 8) = ptradd((unique, 0x100005b5, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005b5, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 142 | 0x659ac8 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000205, 8), (unique, 0x23700, 8), (unique, 0x1000061d, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000205, 8), ... | inferred |
| 143 | 0x659ac8 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x189, 4) | inferred |
| 144 | 0x659ac8 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x189, 4) | inferred |
| 145 | 0x659ac8 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x189, 4) | inferred |
| 146 | 0x659ac8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x189, 4) | inferred |
| 147 | 0x659ac8 | (unique, 0x10000205, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x10000205, 8) | (const, 0x851eb5, 8) | inferred |
| 148 | 0x659ac8 | (unique, 0x1000061d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061d, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x659ad4 | (unique, 0x170900, 4) = float_mult((unique, 0x10000625, 4), (const, 0x43800000, 4)) | (unique, 0x170900, 4) | (unique, 0x10000625, 4), (const, 0x43800000, 4) | inferred |
| 150 | 0x659ad4 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 151 | 0x659ad4 | (unique, 0x10000625, 4) = cast((stack, 0xfffffffffffffdd0, 4)) | (unique, 0x10000625, 4) | (stack, 0xfffffffffffffdd0, 4) | inferred |
| 152 | 0x659ad8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 153 | 0x659ad8 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 154 | 0x659ad8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 155 | 0x659adc | (unique, 0x2400, 1) = int_sless((const, 0x67, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x67, 4), (register, 0x4018, 4) | inferred |
| 156 | 0x659adc | if ((unique, 0x2400, 1)) goto (ram, 0x659b2c, 1) |  | (ram, 0x659b2c, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x659ae0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 158 | 0x659aec | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 159 | 0x659aec | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x1ad, 4) | inferred |
| 160 | 0x659aec | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x1ad, 4) | inferred |
| 161 | 0x659aec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4) | inferred |
| 162 | 0x659af0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 163 | 0x659af8 | (unique, 0x10000631, 8) = int_or((unique, 0x10000629, 8), (const, 0x4, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000629, 8), (const, 0x4, 8) | inferred |
| 164 | 0x659af8 | (unique, 0x10000629, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000629, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x659af8 | (register, 0x4020, 8) = cast((unique, 0x10000631, 8)) | (register, 0x4020, 8) | (unique, 0x10000631, 8) | inferred |
| 166 | 0x659afc | (unique, 0x100005c5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x100005c5, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 167 | 0x659afc | (unique, 0x23700, 8) = ptradd((unique, 0x100005c5, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c5, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 168 | 0x659b04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 169 | 0x659b08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 170 | 0x659b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 171 | 0x659b10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdcc, 8) | inferred |
| 172 | 0x659b14 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000026d, 8), (unique, 0x23700, 8), (unique, 0x10000639, 8), (register, 0x4020, 8), (unique, 0x10000641, 8), (unique, 0x10000649, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000026d, 8), ... | inferred |
| 173 | 0x659b14 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x1e2, 4) | inferred |
| 174 | 0x659b14 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x1e2, 4) | inferred |
| 175 | 0x659b14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4) | inferred |
| 176 | 0x659b14 | (unique, 0x1000026d, 8) = copy((const, 0x8592fa, 8)) | (unique, 0x1000026d, 8) | (const, 0x8592fa, 8) | inferred |
| 177 | 0x659b14 | (unique, 0x10000639, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000639, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x659b14 | (unique, 0x10000641, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000641, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x659b14 | (unique, 0x10000649, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000649, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x659b18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 181 | 0x659b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 182 | 0x659b20 | (unique, 0x10000651, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x10000651, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 183 | 0x659b20 | (unique, 0x23700, 8) = cast((unique, 0x10000651, 8)) | (unique, 0x23700, 8) | (unique, 0x10000651, 8) | inferred |
| 184 | 0x659b28 | (ram, 0x321710, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x10000659, 4)) |  | (ram, 0x321710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 185 | 0x659b28 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x1f5, 4) | inferred |
| 186 | 0x659b28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4) | inferred |
| 187 | 0x659b28 | (unique, 0x10000659, 4) = cast((stack, 0xfffffffffffffdcc, 4)) | (unique, 0x10000659, 4) | (stack, 0xfffffffffffffdcc, 4) | inferred |
| 188 | 0x659b2c | (stack, 0xfffffffffffffdd4, 4) = phi((stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4) | inferred |
| 189 | 0x659b2c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 190 | 0x659b2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 191 | 0x659b38 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 192 | 0x659b38 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x200, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x200, 4) | inferred |
| 193 | 0x659b38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x200, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x200, 4) | inferred |
| 194 | 0x659b44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 195 | 0x659b48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 196 | 0x659b4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd4, 8) | inferred |
| 197 | 0x659b50 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000255, 8), (unique, 0x23700, 8), (unique, 0x1000065d, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000255, 8), ... | inferred |
| 198 | 0x659b50 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x21f, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x21f, 4) | inferred |
| 199 | 0x659b50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21f, 4) | inferred |
| 200 | 0x659b50 | (unique, 0x10000255, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000255, 8) | (const, 0x857df1, 8) | inferred |
| 201 | 0x659b50 | (unique, 0x1000065d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000065d, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x659b5c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 203 | 0x659b5c | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffdd4, 4), (const, 0x0, 4) | inferred |
| 204 | 0x659b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 205 | 0x659b60 | (unique, 0x66100, 4) = int_left((unique, 0x100001b9, 4), (const, 0x3, 4)) | (unique, 0x66100, 4) | (unique, 0x100001b9, 4), (const, 0x3, 4) | inferred |
| 206 | 0x659b60 | (unique, 0x66200, 4) = int_right((stack, 0xfffffffffffffdd4, 4), (const, 0x7, 4)) | (unique, 0x66200, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x7, 4) | inferred |
| 207 | 0x659b60 | (unique, 0x66300, 4) = int_and((unique, 0x66200, 4), (const, 0x1, 4)) | (unique, 0x66300, 4) | (unique, 0x66200, 4), (const, 0x1, 4) | inferred |
| 208 | 0x659b60 | (unique, 0x66500, 4) = int_2comp((unique, 0x66300, 4)) | (unique, 0x66500, 4) | (unique, 0x66300, 4) | inferred |
| 209 | 0x659b60 | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffff800, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffff800, 4) | inferred |
| 210 | 0x659b60 | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 211 | 0x659b60 | (unique, 0x100001b9, 4) = int_and((stack, 0xfffffffffffffdd4, 4), (const, 0xff, 4)) | (unique, 0x100001b9, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xff, 4) | inferred |
| 212 | 0x659b70 | (unique, 0x10000665, 8) = (ram, 0x319440, 8)((unique, 0x10000285, 8), (unique, 0x66b00, 4), (const, 0x4, 4)) | (unique, 0x10000665, 8) | (ram, 0x319440, 8), (unique, 0x10000285, 8), (unique, 0x66b00, 4), ... | inferred |
| 213 | 0x659b70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x243, 4) | inferred |
| 214 | 0x659b70 | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 215 | 0x659b70 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x100, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x100, 8) | inferred |
| 216 | 0x659b70 | (register, 0x4000, 8) = cast((unique, 0x10000665, 8)) | (register, 0x4000, 8) | (unique, 0x10000665, 8) | inferred |
| 217 | 0x659b74 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 218 | 0x659b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 219 | 0x659b78 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x659b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 221 | 0x659b80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 222 | 0x659b80 | if ((unique, 0x2400, 1)) goto (ram, 0x659c7c, 1) |  | (ram, 0x659c7c, 1), (unique, 0x2400, 1) | inferred |
| 223 | 0x659b8c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 224 | 0x659b90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 225 | 0x659b9c | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x659b9c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 227 | 0x659b9c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 228 | 0x659b9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 229 | 0x659ba8 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 230 | 0x659ba8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x277, 4) | inferred |
| 231 | 0x659bac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 232 | 0x659bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 233 | 0x659bb8 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100001c5, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001c5, 8), ... | inferred |
| 234 | 0x659bb8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x288, 4) | inferred |
| 235 | 0x659bb8 | (unique, 0x100001c5, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x100001c5, 8) | (const, 0x8362cc, 8) | inferred |
| 236 | 0x659bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 237 | 0x659bc4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000275, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000275, 8) | inferred |
| 238 | 0x659bc4 | (unique, 0x1000066d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000066d, 8) | (register, 0x4000, 4) | inferred |
| 239 | 0x659bc4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x292, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x292, 4) | inferred |
| 240 | 0x659bc4 | (unique, 0x10000275, 8) = copy((const, 0x859309, 8)) | (unique, 0x10000275, 8) | (const, 0x859309, 8) | inferred |
| 241 | 0x659bc4 | (register, 0x4000, 8) = cast((unique, 0x1000066d, 8)) | (register, 0x4000, 8) | (unique, 0x1000066d, 8) | inferred |
| 242 | 0x659bc8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 243 | 0x659bc8 | if ((unique, 0x31300, 1)) goto (ram, 0x659c68, 1) |  | (ram, 0x659c68, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x659bd0 | (register, 0x4000, 8) = (ram, 0x31e280, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31e280, 8), (const, 0x78, 8) | inferred |
| 245 | 0x659bd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x299, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x299, 4) | inferred |
| 246 | 0x659bd8 | (ram, 0x31ebe0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ebe0, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x659bd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29c, 4) | inferred |
| 248 | 0x659bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x659bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 250 | 0x659be4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 251 | 0x659bec | *((unique, 0xe300, 8)) = (unique, 0x10000675, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000675, 8) | exact |
| 252 | 0x659bec | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 253 | 0x659bec | (unique, 0x10000675, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000675, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 254 | 0x659bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x659bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 256 | 0x659bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 257 | 0x659bf8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 258 | 0x659bfc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 259 | 0x659bfc | (unique, 0x10000475, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x10000475, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 260 | 0x659bfc | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 261 | 0x659bfc | (unique, 0x10000685, 8) = (unique, 0x1000067d, 8) + (const, 0x4, 8) | (unique, 0x10000685, 8) | (unique, 0x1000067d, 8), (const, 0x4, 8) | exact |
| 262 | 0x659bfc | (unique, 0x1000067d, 8) = cast((unique, 0x1000047d, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1000047d, 8) | inferred |
| 263 | 0x659bfc | (unique, 0xbc00, 8) = cast((unique, 0x10000685, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000685, 8) | inferred |
| 264 | 0x659c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x659c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 266 | 0x659c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 267 | 0x659c04 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 268 | 0x659c08 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 269 | 0x659c08 | (unique, 0x1000049d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x1000049d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 270 | 0x659c08 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 271 | 0x659c08 | (unique, 0x10000695, 8) = (unique, 0x1000068d, 8) + (const, 0x5, 8) | (unique, 0x10000695, 8) | (unique, 0x1000068d, 8), (const, 0x5, 8) | exact |
| 272 | 0x659c08 | (unique, 0x1000068d, 8) = cast((unique, 0x100004a5, 8)) | (unique, 0x1000068d, 8) | (unique, 0x100004a5, 8) | inferred |
| 273 | 0x659c08 | (unique, 0xbc00, 8) = cast((unique, 0x10000695, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000695, 8) | inferred |
| 274 | 0x659c0c | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 275 | 0x659c0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c6, 4) | inferred |
| 276 | 0x659c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x659c10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 278 | 0x659c18 | (register, 0x4010, 8) = int_zext((unique, 0x1000069d, 4)) | (register, 0x4010, 8) | (unique, 0x1000069d, 4) | inferred |
| 279 | 0x659c18 | (unique, 0x1000069d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000069d, 4) | (register, 0x4018, 4) | inferred |
| 280 | 0x659c20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 281 | 0x659c20 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 282 | 0x659c24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004c5, 8) | exact |
| 283 | 0x659c24 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x659c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x659c28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 286 | 0x659c2c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)... | inferred |
| 287 | 0x659c2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d7, 4) | inferred |
| 288 | 0x659c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x659c30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 290 | 0x659c38 | (unique, 0x100006a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006a1, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 291 | 0x659c38 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 292 | 0x659c38 | (register, 0x4000, 8) = cast((unique, 0x100006a1, 8)) | (register, 0x4000, 8) | (unique, 0x100006a1, 8) | inferred |
| 293 | 0x659c3c | (register, 0x4000, 1) = (ram, 0x31c9d0, 8)((register, 0x4000, 8), (const, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x31c9d0, 8), (register, 0x4000, 8), (const, 0x4020, 4) | inferred |
| 294 | 0x659c3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2e1, 4) | inferred |
| 295 | 0x659c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x659c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 297 | 0x659c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x659c48 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 299 | 0x659c4c | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 300 | 0x659c4c | (unique, 0x100004ed, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x100004ed, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 301 | 0x659c4c | (unique, 0x100004f5, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 302 | 0x659c4c | (unique, 0x100006b1, 8) = (unique, 0x100006a9, 8) + (const, 0x4, 8) | (unique, 0x100006b1, 8) | (unique, 0x100006a9, 8), (const, 0x4, 8) | exact |
| 303 | 0x659c4c | (unique, 0x100006a9, 8) = cast((unique, 0x100004f5, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100004f5, 8) | inferred |
| 304 | 0x659c4c | (unique, 0xbc00, 8) = cast((unique, 0x100006b1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006b1, 8) | inferred |
| 305 | 0x659c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x659c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 307 | 0x659c54 | (unique, 0x100006b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006b9, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x659c54 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 309 | 0x659c54 | (register, 0x4000, 8) = cast((unique, 0x100006b9, 8)) | (register, 0x4000, 8) | (unique, 0x100006b9, 8) | inferred |
| 310 | 0x659c58 | (register, 0x4000, 1) = (ram, 0x31c9d0, 8)((register, 0x4000, 8), (const, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31c9d0, 8), (register, 0x4000, 8), (const, 0x4008, 4) | inferred |
| 311 | 0x659c58 | (unique, 0x100006c1, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100006c1, 8) | (register, 0x4000, 1) | inferred |
| 312 | 0x659c58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4) | inferred |
| 313 | 0x659c58 | (register, 0x4000, 8) = cast((unique, 0x100006c1, 8)) | (register, 0x4000, 8) | (unique, 0x100006c1, 8) | inferred |
| 314 | 0x659c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x659c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 316 | 0x659c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 317 | 0x659c60 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 318 | 0x659c64 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 319 | 0x659c64 | (unique, 0x10000525, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x10000525, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 320 | 0x659c64 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 321 | 0x659c64 | (unique, 0x100006d1, 8) = (unique, 0x100006c9, 8) + (const, 0x5, 8) | (unique, 0x100006d1, 8) | (unique, 0x100006c9, 8), (const, 0x5, 8) | exact |
| 322 | 0x659c64 | (unique, 0x100006c9, 8) = cast((unique, 0x1000052d, 8)) | (unique, 0x100006c9, 8) | (unique, 0x1000052d, 8) | inferred |
| 323 | 0x659c64 | (unique, 0xbc00, 8) = cast((unique, 0x100006d1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d1, 8) | inferred |
| 324 | 0x659c68 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x659c68 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 326 | 0x659c68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x659c68 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 328 | 0x659c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 329 | 0x659c6c | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 330 | 0x659c70 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 331 | 0x659c78 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 332 | 0x659c78 | if ((unique, 0x2400, 1)) goto (ram, 0x659b9c, 1) |  | (ram, 0x659b9c, 1), (unique, 0x2400, 1) | inferred |
| 333 | 0x659c7c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 334 | 0x659c7c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 335 | 0x659c80 | (unique, 0x2b00, 1) = int_sless((const, 0x6b, 4), (register, 0x4018, 4)) | (unique, 0x2b00, 1) | (const, 0x6b, 4), (register, 0x4018, 4) | inferred |
| 336 | 0x659c80 | if ((unique, 0x2b00, 1)) goto (ram, 0x659cdc, 1) |  | (ram, 0x659cdc, 1), (unique, 0x2b00, 1) | inferred |
| 337 | 0x659c84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 338 | 0x659c90 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 339 | 0x659c90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x333, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x333, 4) | inferred |
| 340 | 0x659c9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 341 | 0x659ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 342 | 0x659ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdcc, 8) | inferred |
| 343 | 0x659ca8 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000265, 8), (unique, 0x23700, 8), (unique, 0x100006d9, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000265, 8), ... | inferred |
| 344 | 0x659ca8 | (unique, 0x100006e1, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100006e1, 8) | (register, 0x4000, 4) | inferred |
| 345 | 0x659ca8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x352, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x352, 4) | inferred |
| 346 | 0x659ca8 | (unique, 0x10000265, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000265, 8) | (const, 0x857df1, 8) | inferred |
| 347 | 0x659ca8 | (unique, 0x100006d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d9, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x659ca8 | (register, 0x4000, 8) = cast((unique, 0x100006e1, 8)) | (register, 0x4000, 8) | (unique, 0x100006e1, 8) | inferred |
| 349 | 0x659cac | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x6c, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x6c, 4) | inferred |
| 350 | 0x659cb0 | if ((register, 0x108, 1)) goto (ram, 0x659cdc, 1) |  | (ram, 0x659cdc, 1), (register, 0x108, 1) | inferred |
| 351 | 0x659cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 352 | 0x659cc0 | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 353 | 0x659cc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x368, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x368, 4) | inferred |
| 354 | 0x659ccc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 355 | 0x659cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 356 | 0x659cd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 357 | 0x659cd8 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000235, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000235, 8), ... | inferred |
| 358 | 0x659cd8 | (unique, 0x100006e9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100006e9, 8) | (register, 0x4000, 4) | inferred |
| 359 | 0x659cd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x387, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x387, 4) | inferred |
| 360 | 0x659cd8 | (unique, 0x10000235, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x10000235, 8) | (const, 0x857b9d, 8) | inferred |
| 361 | 0x659cd8 | (register, 0x4000, 8) = cast((unique, 0x100006e9, 8)) | (register, 0x4000, 8) | (unique, 0x100006e9, 8) | inferred |
| 362 | 0x659cdc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x659cdc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x659cdc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 365 | 0x659cdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 366 | 0x659ce4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 367 | 0x659ce4 | if ((unique, 0x2400, 1)) goto (ram, 0x659d20, 1) |  | (ram, 0x659d20, 1), (unique, 0x2400, 1) | inferred |
| 368 | 0x659ce8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 369 | 0x659cec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 370 | 0x659cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x659cf0 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x659cf0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 373 | 0x659cf0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 374 | 0x659cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 375 | 0x659cf8 | (register, 0x4010, 8) = int_zext((unique, 0x100006f1, 4)) | (register, 0x4010, 8) | (unique, 0x100006f1, 4) | inferred |
| 376 | 0x659cf8 | (unique, 0x100006f1, 4) = cast((register, 0x4018, 4)) | (unique, 0x100006f1, 4) | (register, 0x4018, 4) | inferred |
| 377 | 0x659cfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 378 | 0x659cfc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 379 | 0x659d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 380 | 0x659d00 | (unique, 0x100005a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x659d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x659d04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 383 | 0x659d08 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8)... | inferred |
| 384 | 0x659d08 | (unique, 0x100006f5, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100006f5, 8) | (register, 0x4000, 4) | inferred |
| 385 | 0x659d08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3ae, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3ae, 4) | inferred |
| 386 | 0x659d08 | (register, 0x4000, 8) = cast((unique, 0x100006f5, 8)) | (register, 0x4000, 8) | (unique, 0x100006f5, 8) | inferred |
| 387 | 0x659d0c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 388 | 0x659d0c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 389 | 0x659d0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 390 | 0x659d10 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 391 | 0x659d14 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 392 | 0x659d1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 393 | 0x659d1c | if ((unique, 0x2400, 1)) goto (ram, 0x659cf0, 1) |  | (ram, 0x659cf0, 1), (unique, 0x2400, 1) | inferred |
| 394 | 0x659d20 | (unique, 0x100006fd, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x100006fd, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 395 | 0x659d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x659d20 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 397 | 0x659d20 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 398 | 0x659d20 | (unique, 0xc200, 8) = cast((unique, 0x100006fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fd, 8) | inferred |
| 399 | 0x659d28 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 400 | 0x659d2c | if ((register, 0x108, 1)) goto (ram, 0x659d54, 1) |  | (ram, 0x659d54, 1), (register, 0x108, 1) | inferred |
| 401 | 0x659d50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 402 | 0x659d50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 403 | 0x659d54 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 404 | 0x659d54 | return  |  | (const, 0x1, 4) | inferred |
| 405 | 0x659d54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x40b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x40b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -564 | local_234 | undefined4 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined4 | local | 0 | 0 | 0 |
| -556 | local_22c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x659940\n0x65998c"]
    BB1["Block 1\n0x659990\n0x6599b4"]
    BB2["Block 2\n0x6599b8\n0x659a18"]
    BB3["Block 3\n0x659a70\n0x659a70"]
    BB4["Block 4\n0x659a1c\n0x659a6c"]
    BB5["Block 5\n0x659a74\n0x659adc"]
    BB6["Block 6\n0x659ae0\n0x659b28"]
    BB7["Block 7\n0x659b2c\n0x659b80"]
    BB8["Block 8\n0x659b84\n0x659b98"]
    BB9["Block 9\n0x659b9c\n0x659bc8"]
    BB10["Block 10\n0x659bcc\n0x659c64"]
    BB11["Block 11\n0x659c68\n0x659c78"]
    BB12["Block 12\n0x659c7c\n0x659c80"]
    BB13["Block 13\n0x659c84\n0x659cb0"]
    BB14["Block 14\n0x659cb4\n0x659cd8"]
    BB15["Block 15\n0x659cdc\n0x659ce4"]
    BB16["Block 16\n0x659ce8\n0x659cec"]
    BB17["Block 17\n0x659cf0\n0x659d1c"]
    BB18["Block 18\n0x659d20\n0x659d2c"]
    BB19["Block 19\n0x659d54\n0x659d54"]
    BB20["Block 20\n0x659d30\n0x659d50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659940 | 0x65998c | 0 | 2 |
| 1 | 0x659990 | 0x6599b4 | 1 | 1 |
| 2 | 0x6599b8 | 0x659a18 | 2 | 2 |
| 3 | 0x659a70 | 0x659a70 | 1 | 1 |
| 4 | 0x659a1c | 0x659a6c | 1 | 1 |
| 5 | 0x659a74 | 0x659adc | 2 | 2 |
| 6 | 0x659ae0 | 0x659b28 | 1 | 1 |
| 7 | 0x659b2c | 0x659b80 | 2 | 2 |
| 8 | 0x659b84 | 0x659b98 | 1 | 1 |
| 9 | 0x659b9c | 0x659bc8 | 2 | 2 |
| 10 | 0x659bcc | 0x659c64 | 1 | 1 |
| 11 | 0x659c68 | 0x659c78 | 2 | 2 |
| 12 | 0x659c7c | 0x659c80 | 2 | 2 |
| 13 | 0x659c84 | 0x659cb0 | 1 | 2 |
| 14 | 0x659cb4 | 0x659cd8 | 1 | 1 |
| 15 | 0x659cdc | 0x659ce4 | 3 | 2 |
| 16 | 0x659ce8 | 0x659cec | 1 | 1 |
| 17 | 0x659cf0 | 0x659d1c | 2 | 2 |
| 18 | 0x659d20 | 0x659d2c | 2 | 2 |
| 19 | 0x659d54 | 0x659d54 | 1 | 0 |
| 20 | 0x659d30 | 0x659d50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x659940\n0x65998f"]
    BB1["Block 1\n0x659990\n0x6599b3"]
    BB2["Block 2\n0x6599b4\n0x6599b7"]
    BB3["Block 3\n0x6599b8\n0x6599db"]
    BB4["Block 4\n0x6599dc\n0x659a0f"]
    BB5["Block 5\n0x659a10\n0x659a1b"]
    BB6["Block 6\n0x659a1c\n0x659a43"]
    BB7["Block 7\n0x659a44\n0x659a67"]
    BB8["Block 8\n0x659a68\n0x659a6f"]
    BB9["Block 9\n0x659a70\n0x659a73"]
    BB10["Block 10\n0x659a74\n0x659a97"]
    BB11["Block 11\n0x659a98\n0x659ac7"]
    BB12["Block 12\n0x659ac8\n0x659adf"]
    BB13["Block 13\n0x659ae0\n0x659b13"]
    BB14["Block 14\n0x659b14\n0x659b2b"]
    BB15["Block 15\n0x659b2c\n0x659b4f"]
    BB16["Block 16\n0x659b50\n0x659b83"]
    BB17["Block 17\n0x659b84\n0x659b9b"]
    BB18["Block 18\n0x659b9c\n0x659bb7"]
    BB19["Block 19\n0x659bb8\n0x659bcb"]
    BB20["Block 20\n0x659bcc\n0x659c67"]
    BB21["Block 21\n0x659c68\n0x659c7b"]
    BB22["Block 22\n0x659c7c\n0x659c83"]
    BB23["Block 23\n0x659c84\n0x659ca7"]
    BB24["Block 24\n0x659ca8\n0x659cb3"]
    BB25["Block 25\n0x659cb4\n0x659cd7"]
    BB26["Block 26\n0x659cd8\n0x659cdb"]
    BB27["Block 27\n0x659cdc\n0x659ce7"]
    BB28["Block 28\n0x659ce8\n0x659cef"]
    BB29["Block 29\n0x659cf0\n0x659d1f"]
    BB30["Block 30\n0x659d20\n0x659d2f"]
    BB31["Block 31\n0x659d30\n0x659d53"]
    BB32["Block 32\n0x659d54\n0x659d57"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659940 | 0x65998f | 20 |
| 1 | 0x659990 | 0x6599b3 | 9 |
| 2 | 0x6599b4 | 0x6599b7 | 1 |
| 3 | 0x6599b8 | 0x6599db | 9 |
| 4 | 0x6599dc | 0x659a0f | 13 |
| 5 | 0x659a10 | 0x659a1b | 3 |
| 6 | 0x659a1c | 0x659a43 | 10 |
| 7 | 0x659a44 | 0x659a67 | 9 |
| 8 | 0x659a68 | 0x659a6f | 2 |
| 9 | 0x659a70 | 0x659a73 | 1 |
| 10 | 0x659a74 | 0x659a97 | 9 |
| 11 | 0x659a98 | 0x659ac7 | 12 |
| 12 | 0x659ac8 | 0x659adf | 6 |
| 13 | 0x659ae0 | 0x659b13 | 13 |
| 14 | 0x659b14 | 0x659b2b | 6 |
| 15 | 0x659b2c | 0x659b4f | 9 |
| 16 | 0x659b50 | 0x659b83 | 13 |
| 17 | 0x659b84 | 0x659b9b | 6 |
| 18 | 0x659b9c | 0x659bb7 | 7 |
| 19 | 0x659bb8 | 0x659bcb | 5 |
| 20 | 0x659bcc | 0x659c67 | 39 |
| 21 | 0x659c68 | 0x659c7b | 5 |
| 22 | 0x659c7c | 0x659c83 | 2 |
| 23 | 0x659c84 | 0x659ca7 | 9 |
| 24 | 0x659ca8 | 0x659cb3 | 3 |
| 25 | 0x659cb4 | 0x659cd7 | 9 |
| 26 | 0x659cd8 | 0x659cdb | 1 |
| 27 | 0x659cdc | 0x659ce7 | 3 |
| 28 | 0x659ce8 | 0x659cef | 2 |
| 29 | 0x659cf0 | 0x659d1f | 12 |
| 30 | 0x659d20 | 0x659d2f | 4 |
| 31 | 0x659d30 | 0x659d53 | 9 |
| 32 | 0x659d54 | 0x659d57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | version | typedef int32 sdword |
| parameter | fileId | typedef u_native ulong |
| parameter | this | FxSystemBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x100005e5, 8) |
| global_write | addr: (unique, 0x100005ed, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321710, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319440, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> Load
    LoadFxSystemBP_caller["LoadFxSystemBP"]
    LoadFxSystemBP_caller --> Load
    None_callee[""]
    Load -->|"call"| None_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    Load -->|"call"| GetUppercaseKey_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    SetBoundingSphere_callee["SetBoundingSphere"]
    Load -->|"call"| SetBoundingSphere_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    GetMem_callee["GetMem"]
    Load -->|"call"| GetMem_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    operator_new_callee["operator_new"]
    Load -->|"call"| operator_new_callee
    FxEmitterBP_c_callee["FxEmitterBP_c"]
    Load -->|"call"| FxEmitterBP_c_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    None_callee[""]
    Load --->|"indirect"| None_callee
    IsFxInfoPresent_callee["IsFxInfoPresent"]
    Load -->|"call"| IsFxInfoPresent_callee
    IsFxInfoPresent_callee["IsFxInfoPresent"]
    Load -->|"call"| IsFxInfoPresent_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    None_callee[""]
    Load --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `LoadFxSystemBP` | `FxManager_c` | `0x659890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x659960` | No | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x659984` | No | Yes | ReadLine |
| `ReadLine` | `—` | `0x31a710` | `0x65999c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6599b4` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x6599c4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6599dc` | No | Yes | sscanf |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x6599e4` | No | Yes | GetUppercaseKey |
| `ReadLine` | `—` | `0x31a710` | `0x6599f8` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659a10` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x659a28` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659a44` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x659a54` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659a68` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x659a80` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659a98` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x659ab0` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659ac8` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x659aec` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659b14` | No | Yes | sscanf |
| `SetBoundingSphere` | `FxSystemBP_c` | `0x321710` | `0x659b28` | No | Yes | SetBoundingSphere |
| `ReadLine` | `—` | `0x31a710` | `0x659b38` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659b50` | No | Yes | sscanf |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x659b70` | No | Yes | GetMem |
| `ReadLine` | `—` | `0x31a710` | `0x659ba8` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659bb8` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x659bc4` | No | Yes | strcmp |
| `operator_new` | `FxEmitterBP_c` | `0x31e280` | `0x659bd0` | No | Yes | operator_new |
| `FxEmitterBP_c` | `FxEmitterBP_c` | `0x31ebe0` | `0x659bd8` | No | Yes | FxEmitterBP_c |
| `ReadLine` | `—` | `0x31a710` | `0x659c0c` | No | Yes | ReadLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x659c2c` | Yes | No |  |
| `IsFxInfoPresent` | `FxEmitterBP_c` | `0x31c9d0` | `0x659c3c` | No | Yes | IsFxInfoPresent |
| `IsFxInfoPresent` | `FxEmitterBP_c` | `0x31c9d0` | `0x659c58` | No | Yes | IsFxInfoPresent |
| `ReadLine` | `—` | `0x31a710` | `0x659c90` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659ca8` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x659cc0` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659cd8` | No | Yes | sscanf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x659d08` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x659d54` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5d0` | — | — | INDIRECTION | No | Yes |
| `0x8dc598` | — | — | DATA | No | Yes |
| `0x6597f4` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659900` | FxManager_c::LoadFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxSystemBP_c::Load | FxSystemBP_c | WRITE | Yes | Yes |

## Class Context: `FxSystemBP_c`

```mermaid
classDiagram
    class FxSystemBP_c {
        ListItem_c super_ListItem_c
        uint32 m_hashName
        float m_length
        float m_loopIntervalMin
        float m_loopIntervalMax
        Update()
        FxSystemBP_c()
        Render()
        FreePrtFromSystem()
        SetBoundingSphere()
    }
    note "No inheritance relations found"
```


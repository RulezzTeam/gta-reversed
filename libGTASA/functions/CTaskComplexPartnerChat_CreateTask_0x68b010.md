# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexPartnerChat::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b010` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x68b010` .. `0x68b1fb` |

## Function Metadata

**Comment:**

TaskPartner.h:272
DWARF DIE: d07f44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68b010
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPartnerChat @ 0x329e50 | CTaskComplexPartnerChat
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: long | long
 * TYPE: char[4] | char[4
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: bool8[4] | bool8[4
 * TYPE: char | char
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* TaskPartner.h:272
   DWARF DIE: d07f44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexPartnerChat::CreateTask(void)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  CPed *pPartner;
  CTaskComplexPartnerChat *this;
  RwV3d local_80;
  bool8 local_70 [4];
  bool8 local_6c [4];
  char local_68 [4];
  float local_64;
  bool8 local_60 [4];
  int local_5c;
  char acStack_58 [32];
  long local_38;
  
  bVar3 = UseDataFence;
                    /* Unresolved local var: char[32] idString@[DW_OP_breg31(sp): +40]
                       Unresolved local var: int slot@[???]
                       Unresolved local var: float meetDist@[???]
                       Unresolved local var: CVector targetPos@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * pPartner@[???]
                       Unresolved local var: bool8 isLeader@[???]
                       Unresolved local var: int8 numLoops@[???]
                       Unresolved local var: int8 useAudio@[???]
                       Unresolved local var: int8 defaultToNonAudio@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_58,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_5c,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_5c == -1) {
    pPartner = (CPed *)0x0;
    cVar2 = UseDataFence;
  }
  else {
    pPartner = CPools::GetPed(local_5c);
    cVar2 = UseDataFence;
  }
  if (cVar2 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_58,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
  UseDataFence = (bool)cVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_58,0x20);
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_80,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_60,1);
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_80,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_64,4);
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_80,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_68,1);
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_80,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_6c,1);
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_80,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_70,1);
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_80,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_80,0xc);
  this = CTask::operator_new(0x90);
  CTaskComplexPartnerChat
            (this,acStack_58,pPartner,local_60[0],local_64,(int)local_68[0],local_6c[0],local_70[0],
             (CVector)local_80);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return (CTask *)this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68b010` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68b010` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68b010` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68b010` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68b010` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68b010` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68b010` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x68b010` | **COPY** | `(unique, 0x100001aa, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 8 | `0x68b024` | **CALLOTHER** | `(unique, 0x100000b4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x68b028` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 10 | `0x68b028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x68b028` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 12 | `0x68b03c` | **CBRANCH** | `` | `(ram, 0x68b054, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 13 | `0x68b040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x68b048` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x68b04c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 16 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68b04c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68b04c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x68b054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x68b054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x68b05c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 35 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68b05c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68b05c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b1, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68b05c` | **COPY** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001aa, 1)` | Direct copy/assignment of a value |
| 45 | `0x68b064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 46 | `0x68b068` | **CBRANCH** | `` | `(ram, 0x68b1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x68b06c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 48 | `0x68b06c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68b06c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68b06c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68b06c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68b06c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x68b06c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x68b06c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68b06c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68b078` | **COPY** | `(unique, 0x100001ba, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 57 | `0x68b07c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x68b084` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x68b088` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 60 | `0x68b088` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(unique, 0x1000018a, 12), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68b088` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x10000196, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68b088` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x10000197, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68b088` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x10000198, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68b088` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000199, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68b088` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x1000019d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68b088` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000019e, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68b088` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x68b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(unique, 0x1000018a, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x68b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x10000196, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x68b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x10000197, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x68b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x10000198, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x68b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000199, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x68b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x1000019d, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x68b090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000019e, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x68b090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x68b098` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 77 | `0x68b098` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68b098` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68b098` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68b098` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68b098` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x68b098` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68b098` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68b098` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b2, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68b098` | **COPY** | `(unique, 0x100001ab, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 86 | `0x68b098` | **COPY** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001c3, 1)` | Direct copy/assignment of a value |
| 87 | `0x68b098` | **CAST** | `(unique, 0x100001c3, 1)` | `(unique, 0x100001a6, 1)` | Type cast without changing bit representation |
| 88 | `0x68b0a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x68b0a0` | **CBRANCH** | `` | `(ram, 0x68b0b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x68b0ac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x68b0b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 92 | `0x68b0b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68b0b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68b0b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68b0b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68b0b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68b0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68b0b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68b0b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68b0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x68b0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x68b0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x68b0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x68b0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x68b0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x68b0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x68b0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x68b0c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 109 | `0x68b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x68b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x68b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x68b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x68b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x68b0c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x68b0c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x68b0c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x68b0c0` | **COPY** | `(unique, 0x100001ac, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 118 | `0x68b0c0` | **COPY** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001ab, 1)` | Direct copy/assignment of a value |
| 119 | `0x68b0c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x68b0c8` | **CBRANCH** | `` | `(ram, 0x68b0e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x68b0d4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x68b0d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 123 | `0x68b0d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68b0d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68b0d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x68b0d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x68b0d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x68b0d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x68b0d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x68b0d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x68b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x68b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x68b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x68b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x68b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x68b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x68b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x68b0e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x68b0e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 140 | `0x68b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x68b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x68b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x68b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x68b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x68b0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x68b0e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x68b0e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b4, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x68b0e8` | **COPY** | `(unique, 0x100001ad, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 149 | `0x68b0e8` | **COPY** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001ac, 1)` | Direct copy/assignment of a value |
| 150 | `0x68b0f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x68b0f0` | **CBRANCH** | `` | `(ram, 0x68b108, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x68b0fc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x68b100` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 154 | `0x68b100` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x68b100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x68b100` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x68b100` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x68b100` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x68b100` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68b100` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68b100` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68b108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x68b108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x68b108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x68b108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x68b108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x68b108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x68b108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x68b108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x68b110` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 171 | `0x68b110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x68b110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x68b110` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x68b110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x68b110` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x68b110` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x68b110` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x68b110` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b5, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x68b110` | **COPY** | `(unique, 0x100001ae, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 180 | `0x68b110` | **COPY** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001ad, 1)` | Direct copy/assignment of a value |
| 181 | `0x68b118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x68b118` | **CBRANCH** | `` | `(ram, 0x68b130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x68b124` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x68b128` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 185 | `0x68b128` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x68b128` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x68b128` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x68b128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x68b128` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x68b128` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x68b128` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x68b128` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x68b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x68b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x68b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x68b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x68b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x68b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x68b130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x68b130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x68b138` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 202 | `0x68b138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x68b138` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x68b138` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x68b138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x68b138` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x68b138` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x68b138` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x68b138` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b6, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x68b138` | **COPY** | `(unique, 0x100001af, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 211 | `0x68b138` | **COPY** | `(unique, 0x100001b6, 1)` | `(unique, 0x100001ae, 1)` | Direct copy/assignment of a value |
| 212 | `0x68b140` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x68b140` | **CBRANCH** | `` | `(ram, 0x68b158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x68b14c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x68b150` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 216 | `0x68b150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x68b150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x68b150` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x68b150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x68b150` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x68b150` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x68b150` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x68b150` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x68b158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x68b158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x68b158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x68b158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x68b158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x68b158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x68b158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x68b158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x68b160` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 233 | `0x68b160` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x68b160` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x68b160` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x68b160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x68b160` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x68b160` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68b160` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x68b160` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b7, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x68b160` | **COPY** | `(unique, 0x100001b0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 242 | `0x68b160` | **COPY** | `(unique, 0x100001b7, 1)` | `(unique, 0x100001af, 1)` | Direct copy/assignment of a value |
| 243 | `0x68b168` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x68b168` | **CBRANCH** | `` | `(ram, 0x68b180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x68b174` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 246 | `0x68b178` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 247 | `0x68b178` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x68b178` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x68b178` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x68b178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x68b178` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x68b178` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x68b178` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x68b178` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x68b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x68b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x68b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x68b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x68b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x68b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x68b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x68b188` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 263 | `0x68b188` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x68b188` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x68b188` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x68b188` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x68b188` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x68b188` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x68b188` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x68b188` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x68b188` | **COPY** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001b0, 1)` | Direct copy/assignment of a value |
| 272 | `0x68b190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 273 | `0x68b190` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x68b190` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x68b190` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x68b190` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x68b190` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x68b190` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x68b190` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x68b190` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x68b1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x68b1bc` | **CALL** | `` | `(ram, 0x329e50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 283 | `0x68b1bc` | **INT_SEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffff98, 1)` | Sign-extend integer to a larger bit-width |
| 284 | `0x68b1bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x68b1bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x68b1bc` | **CAST** | `(unique, 0x100001c4, 12)` | `(stack, 0xffffffffffffff80, 12)` | Type cast without changing bit representation |
| 287 | `0x68b1c0` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 288 | `0x68b1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x68b1c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 290 | `0x68b1c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 291 | `0x68b1cc` | **CBRANCH** | `` | `(ram, 0x68b1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x68b1d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 293 | `0x68b1e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001d8, 8)` | Return from current function |
| 294 | `0x68b1e4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 295 | `0x68b1e4` | **CAST** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 296 | `0x68b1e8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 297 | `0x68b1f0` | **INT_NOTEQUAL** | `(unique, 0x10000189, 1)` | `(unique, 0x100001a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 298 | `0x68b1f0` | **CBRANCH** | `` | `(ram, 0x68b07c, 1), (unique, 0x10000189, 1)` | Conditional branch based on boolean condition |
| 299 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x10000181, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x1000018a, 12)` | `(stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x10000196, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x10000197, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x10000198, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x1000019d, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x1000019e, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x68b1f0` | **MULTIEQUAL** | `(unique, 0x100001a6, 1)` | `(unique, 0x100001b9, 1), (unique, 0x100001ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x68b1f0` | **COPY** | `(unique, 0x100001b9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 309 | `0x68b1f8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 310 | `0x68b1f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 311 | `0x68b1f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x68b1f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x68b1f8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (unique, 0x1000018a, 12) | ? | — | 1705 | 2174 | 469 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1702 | 1730 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1702 | 1730 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1703 | 1730 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1703 | 2174 | 471 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1704 | 2174 | 470 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1705 | 1728 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1706 | 1728 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1706 | 1727 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1707 | 1727 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1708 | 1727 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1708 | 1726 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1709 | 1726 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1710 | 1726 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1710 | 1725 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1711 | 1725 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1712 | 1725 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1712 | 1724 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1713 | 1724 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1714 | 1724 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1714 | 1723 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1715 | 1723 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1716 | 1723 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1716 | 1722 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1717 | 1722 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1718 | 1722 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1718 | 1719 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 1719 | 2204 | 485 |
| lVar1 | (unique, 0x100000b4, 8) | ? | — | 27 | 428 | 401 |
| local_68 | (unique, 0x10000198, 1) | ? | — | 1792 | 2177 | 385 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1789 | 1817 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1789 | 1817 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1790 | 1817 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1790 | 2177 | 387 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1791 | 2177 | 386 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1792 | 1815 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1793 | 1815 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1793 | 1814 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1794 | 1814 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1795 | 1814 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1795 | 1813 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1796 | 1813 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1797 | 1813 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1797 | 1812 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1798 | 1812 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1799 | 1812 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1799 | 1811 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1800 | 1811 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1801 | 1811 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1801 | 1810 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1802 | 1810 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1803 | 1810 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1803 | 1809 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1804 | 1809 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1805 | 1809 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1805 | 1806 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 930 | 1806 | 876 |
| local_64 | (unique, 0x10000199, 4) | ? | — | 1821 | 2178 | 357 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1818 | 1846 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1818 | 1846 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1819 | 1846 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1819 | 2178 | 359 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1820 | 2178 | 358 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1821 | 1844 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1822 | 1844 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1822 | 1843 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1823 | 1843 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1824 | 1843 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1824 | 1842 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1825 | 1842 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1826 | 1842 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1826 | 1841 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1827 | 1841 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1828 | 1841 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1828 | 1840 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1829 | 1840 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1830 | 1840 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1830 | 1839 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1831 | 1839 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1832 | 1839 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1832 | 1838 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1833 | 1838 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1834 | 1838 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1834 | 1835 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 317 | 1835 | 1518 |
| bVar3 | (unique, 0x100001aa, 1) | ? | — | 2185 | 2192 | 7 |
| bVar3 | (unique, 0x100001ab, 1) | ? | — | 2186 | 2194 | 8 |
| bVar3 | (unique, 0x100001ac, 1) | ? | — | 2187 | 2195 | 8 |
| bVar3 | (unique, 0x100001ad, 1) | ? | — | 2188 | 2196 | 8 |
| bVar3 | (unique, 0x100001ae, 1) | ? | — | 2189 | 2197 | 8 |
| bVar3 | (unique, 0x100001af, 1) | ? | — | 2190 | 2198 | 8 |
| bVar3 | (unique, 0x100001b0, 1) | ? | — | 2191 | 2199 | 8 |
| local_70 | (unique, 0x10000196, 1) | ? | — | 1734 | 2175 | 441 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1731 | 1759 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1731 | 1759 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1732 | 1759 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1732 | 2175 | 443 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1733 | 2175 | 442 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1734 | 1757 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1735 | 1757 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1735 | 1756 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1736 | 1756 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1737 | 1756 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1737 | 1755 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1738 | 1755 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1739 | 1755 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1739 | 1754 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1740 | 1754 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1741 | 1754 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1741 | 1753 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1742 | 1753 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1743 | 1753 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1743 | 1752 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1744 | 1752 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1745 | 1752 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1745 | 1751 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1746 | 1751 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1747 | 1751 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1747 | 1748 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 317 | 1748 | 1431 |
| cVar2 | (unique, 0x100001a6, 1) | ? | — | 369 | 2203 | 1834 |
| cVar2 | (unique, 0x100001b9, 1) | ? | — | 2181 | 2200 | 19 |
| cVar2 | (unique, 0x100001ba, 1) | ? | — | 2181 | 2201 | 20 |
| local_6c | (unique, 0x10000197, 1) | ? | — | 1763 | 2176 | 413 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1760 | 1788 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1760 | 1788 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1761 | 1788 | 27 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1761 | 2176 | 415 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1762 | 2176 | 414 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1763 | 1786 | 23 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1764 | 1786 | 22 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1764 | 1785 | 21 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1765 | 1785 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1766 | 1785 | 19 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1766 | 1784 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1767 | 1784 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1768 | 1784 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1768 | 1783 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1769 | 1783 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1770 | 1783 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1770 | 1782 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1771 | 1782 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1772 | 1782 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1772 | 1781 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1773 | 1781 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1774 | 1781 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1774 | 1780 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1775 | 1780 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1776 | 1780 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1776 | 1777 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 317 | 1777 | 1460 |
| local_38 | (unique, 0x1000019e, 8) | ? | — | 1908 | 2180 | 272 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 1933 | 1905 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1905 | 1933 | 28 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1906 | 1933 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1906 | 2180 | 274 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1907 | 2180 | 273 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1908 | 1931 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1909 | 1931 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1909 | 1930 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1910 | 1930 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1911 | 1930 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1911 | 1929 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1912 | 1929 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1913 | 1929 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1913 | 1928 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1914 | 1928 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1915 | 1928 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1915 | 1927 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1916 | 1927 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1917 | 1927 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1917 | 1926 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1918 | 1926 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1919 | 1926 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1919 | 1925 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1920 | 1925 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1921 | 1925 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1921 | 1922 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1922 | 1923 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 326 | 1924 | 1598 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1924 | 1924 | 0 |
| this | (register, 0x4000, 8) | ? | — | 270 | 333 | 63 |
| pPartner | (unique, 0x10000181, 8) | ? | — | 317 | 2172 | 1855 |
| pPartner | (register, 0x4000, 8) | ? | — | 82 | 2172 | 2090 |
| pPartner | (register, 0x4098, 8) | ? | — | 365 | 2172 | 1807 |
| local_60 | (unique, 0x1000019d, 1) | ? | — | 1850 | 2179 | 329 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1847 | 1875 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1847 | 1875 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1848 | 1875 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1848 | 2179 | 331 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1849 | 2179 | 330 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1850 | 1873 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1851 | 1873 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1851 | 1872 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1852 | 1872 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1853 | 1872 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1853 | 1871 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1854 | 1871 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1855 | 1871 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1855 | 1870 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1856 | 1870 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1857 | 1870 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1857 | 1869 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1858 | 1869 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1859 | 1869 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1859 | 1868 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1860 | 1868 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1861 | 1868 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1861 | 1867 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1862 | 1867 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1863 | 1867 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1863 | 1864 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 317 | 1864 | 1547 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1876 | 1904 | 28 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1876 | 1904 | 28 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1877 | 1904 | 27 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 75 | 1877 | 1802 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (unique, 0x1000018a, 12) | 0x68b1f0 | INDIRECT@0x68b088, MULTIEQUAL@0x68b090 |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b054 | INDIRECT@0x68b05c |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b090 | INDIRECT@0x68b098 |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b0b8 | INDIRECT@0x68b0c0 |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b0e0 | INDIRECT@0x68b0e8 |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b108 | INDIRECT@0x68b110 |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b130 | INDIRECT@0x68b138 |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b158 | INDIRECT@0x68b160 |
| local_80 | (stack, 0xffffffffffffff80, 12) | 0x68b180 | INDIRECT@0x68b188 |
| local_68 | (unique, 0x10000198, 1) | 0x68b1f0 | INDIRECT@0x68b088, MULTIEQUAL@0x68b090 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b054 | INDIRECT@0x68b05c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b090 | INDIRECT@0x68b098 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b0b8 | INDIRECT@0x68b0c0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b0e0 | INDIRECT@0x68b0e8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b108 | INDIRECT@0x68b110 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b130 | INDIRECT@0x68b138 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b158 | INDIRECT@0x68b160 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x68b180 | INDIRECT@0x68b188 |
| local_64 | (unique, 0x10000199, 4) | 0x68b1f0 | INDIRECT@0x68b088, MULTIEQUAL@0x68b090 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b054 | INDIRECT@0x68b05c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b090 | INDIRECT@0x68b098 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b0b8 | INDIRECT@0x68b0c0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b0e0 | INDIRECT@0x68b0e8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b108 | INDIRECT@0x68b110 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b130 | INDIRECT@0x68b138 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b158 | INDIRECT@0x68b160 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x68b180 | INDIRECT@0x68b188 |
| local_70 | (unique, 0x10000196, 1) | 0x68b1f0 | INDIRECT@0x68b088, MULTIEQUAL@0x68b090 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b054 | INDIRECT@0x68b05c |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b090 | INDIRECT@0x68b098 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b0b8 | INDIRECT@0x68b0c0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b0e0 | INDIRECT@0x68b0e8 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b108 | INDIRECT@0x68b110 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b130 | INDIRECT@0x68b138 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b158 | INDIRECT@0x68b160 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x68b180 | INDIRECT@0x68b188 |
| cVar2 | (unique, 0x100001a6, 1) | 0x68b1f0 | INT_NOTEQUAL@0x68b1f0, CAST@0x68b098 |
| local_6c | (unique, 0x10000197, 1) | 0x68b1f0 | INDIRECT@0x68b088, MULTIEQUAL@0x68b090 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b054 | INDIRECT@0x68b05c |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b090 | INDIRECT@0x68b098 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b0b8 | INDIRECT@0x68b0c0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b0e0 | INDIRECT@0x68b0e8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b108 | INDIRECT@0x68b110 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b130 | INDIRECT@0x68b138 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b158 | INDIRECT@0x68b160 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x68b180 | INDIRECT@0x68b188 |
| local_38 | (unique, 0x1000019e, 8) | 0x68b1f0 | INDIRECT@0x68b088, MULTIEQUAL@0x68b090 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b054 | INDIRECT@0x68b05c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b090 | INDIRECT@0x68b098 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b0b8 | INDIRECT@0x68b0c0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b0e0 | INDIRECT@0x68b0e8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b108 | INDIRECT@0x68b110 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b130 | INDIRECT@0x68b138 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b158 | INDIRECT@0x68b160 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x68b180 | INDIRECT@0x68b188 |
| pPartner | (unique, 0x10000181, 8) | 0x68b1f0 | CALL@0x68b1bc |
| local_60 | (unique, 0x1000019d, 1) | 0x68b1f0 | INDIRECT@0x68b088, MULTIEQUAL@0x68b090 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b054 | INDIRECT@0x68b05c |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b090 | INDIRECT@0x68b098 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b0b8 | INDIRECT@0x68b0c0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b0e0 | INDIRECT@0x68b0e8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b108 | INDIRECT@0x68b110 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b130 | INDIRECT@0x68b138 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b158 | INDIRECT@0x68b160 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x68b180 | INDIRECT@0x68b188 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x68b054 | INDIRECT@0x68b05c |

### SSA Def-Use Graph

Nodes: 217 | Edges: 495

## Decompiler AST

Nodes: 651 | Edges: 650

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68b010 | — |
| block_1 | BlockNode | B1 | 0x68b040 | — |
| block_2 | BlockNode | B2 | 0x68b054 | — |
| block_3 | BlockNode | B3 | 0x68b1e8 | — |
| block_4 | BlockNode | B4 | 0x68b06c | — |
| block_5 | BlockNode | B5 | 0x68b1f0 | — |
| block_6 | BlockNode | B6 | 0x68b07c | — |
| block_7 | BlockNode | B7 | 0x68b090 | — |
| block_8 | BlockNode | B8 | 0x68b0a4 | — |
| block_9 | BlockNode | B9 | 0x68b0b8 | — |
| block_10 | BlockNode | B10 | 0x68b0cc | — |
| block_11 | BlockNode | B11 | 0x68b0e0 | — |
| block_12 | BlockNode | B12 | 0x68b0f4 | — |
| block_13 | BlockNode | B13 | 0x68b108 | — |
| block_14 | BlockNode | B14 | 0x68b11c | — |
| block_15 | BlockNode | B15 | 0x68b130 | — |
| block_16 | BlockNode | B16 | 0x68b144 | — |
| block_17 | BlockNode | B17 | 0x68b158 | — |
| block_18 | BlockNode | B18 | 0x68b16c | — |
| block_19 | BlockNode | B19 | 0x68b180 | — |
| block_20 | BlockNode | B20 | 0x68b1f8 | — |
| block_21 | BlockNode | B21 | 0x68b1d0 | — |
| stmt_0 | StmtNode | assignment | 0x68b010 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68b010 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68b010 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68b010 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68b010 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68b010 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68b010 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68b010 | 7 |
| expr_15 | ExprNode | (unique, 0x100001aa, 1) (ram, 0xd88608, 1) | — | — |
| stmt_16 | StmtNode | call | 0x68b024 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x68b028 | 9 |
| expr_19 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x68b028 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x68b028 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x68b03c | 12 |
| expr_25 | ExprNode | None (ram, 0x68b054, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x68b040 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x68b048 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | call | 0x68b04c | 15 |
| expr_31 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68b04c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x35... | — | — |
| stmt_34 | StmtNode | assignment | 0x68b04c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68b04c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68b04c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68b04c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68b04c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68b04c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68b04c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68b04c | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68b054 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (stack, 0xff... | — | — |
| stmt_52 | StmtNode | assignment | 0x68b054 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x68b054 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x68b054 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x68b054 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x68b054 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x68b054 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x68b054 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x68b054 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_68 | StmtNode | call | 0x68b05c | 34 |
| expr_69 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68b05c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x42... | — | — |
| stmt_72 | StmtNode | assignment | 0x68b05c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68b05c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x42, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68b05c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x42, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68b05c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x42, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68b05c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68b05c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68b05c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68b05c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b1, 1), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68b05c | 44 |
| expr_89 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x100001aa, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x68b064 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x68b068 | 46 |
| expr_93 | ExprNode | None (ram, 0x68b1e8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x68b06c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x68b06c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x52... | — | — |
| stmt_98 | StmtNode | assignment | 0x68b06c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68b06c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68b06c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68b06c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68b06c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x52, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68b06c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68b06c | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68b078 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ba, 1) (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x68b07c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68b084 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | call | 0x68b088 | 59 |
| expr_119 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68b088 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 12) (unique, 0x1000018a, 12), (const, 0x66, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68b088 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x10000196, 1), (const, 0x66, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68b088 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff94, 1) (unique, 0x10000197, 1), (const, 0x66, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68b088 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x10000198, 1), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68b088 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000199, 4), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68b088 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x1000019d, 1), (const, 0x66, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68b088 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000019e, 8), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68b088 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x68b090 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 12) (unique, 0x1000018a, 12), (stack, 0xfffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x68b090 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x10000196, 1), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x68b090 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 1) (unique, 0x10000197, 1), (stack, 0xfffffffffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x68b090 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x10000198, 1), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x68b090 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000199, 4), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x68b090 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x1000019d, 1), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x68b090 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000019e, 8), (stack, 0xfffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x68b090 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x68b098 | 76 |
| expr_153 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68b098 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x73... | — | — |
| stmt_156 | StmtNode | assignment | 0x68b098 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x73, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68b098 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x73, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68b098 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x73, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68b098 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68b098 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x73, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68b098 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68b098 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b2, 1), (const, 0x73, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68b098 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ab, 1) (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x68b098 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x100001c3, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x68b098 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c3, 1) (unique, 0x100001a6, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x68b0a0 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x68b0a0 | 89 |
| expr_179 | ExprNode | None (ram, 0x68b0b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x68b0ac | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | call | 0x68b0b0 | 91 |
| expr_183 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68b0b0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x80... | — | — |
| stmt_186 | StmtNode | assignment | 0x68b0b0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x80, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68b0b0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x80, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68b0b0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x80, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68b0b0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x80, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68b0b0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68b0b0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68b0b0 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68b0b8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (stack, 0xff... | — | — |
| stmt_202 | StmtNode | assignment | 0x68b0b8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x68b0b8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x68b0b8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x68b0b8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x68b0b8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x68b0b8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x68b0b8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x68b0c0 | 108 |
| expr_217 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68b0c0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x8d... | — | — |
| stmt_220 | StmtNode | assignment | 0x68b0c0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x8d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x68b0c0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x8d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x68b0c0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x8d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x68b0c0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x68b0c0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x68b0c0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68b0c0 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b3, 1), (const, 0x8d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x68b0c0 | 117 |
| expr_235 | ExprNode | (unique, 0x100001ac, 1) (ram, 0xd88608, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x68b0c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x100001ab, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x68b0c8 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x68b0c8 | 120 |
| expr_241 | ExprNode | None (ram, 0x68b0e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x68b0d4 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | call | 0x68b0d8 | 122 |
| expr_245 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68b0d8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x9a... | — | — |
| stmt_248 | StmtNode | assignment | 0x68b0d8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x9a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x68b0d8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x9a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x68b0d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x9a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x68b0d8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x68b0d8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x9a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x68b0d8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x68b0d8 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x68b0e0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (stack, 0xff... | — | — |
| stmt_264 | StmtNode | assignment | 0x68b0e0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x68b0e0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x68b0e0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x68b0e0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x68b0e0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x68b0e0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x68b0e0 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_278 | StmtNode | call | 0x68b0e8 | 139 |
| expr_279 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68b0e8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xa7... | — | — |
| stmt_282 | StmtNode | assignment | 0x68b0e8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xa7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68b0e8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xa7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x68b0e8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xa7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x68b0e8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x68b0e8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xa7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x68b0e8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x68b0e8 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b4, 1), (const, 0xa7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68b0e8 | 148 |
| expr_297 | ExprNode | (unique, 0x100001ad, 1) (ram, 0xd88608, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x68b0e8 | 149 |
| expr_299 | ExprNode | (unique, 0x100001b4, 1) (unique, 0x100001ac, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x68b0f0 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x68b0f0 | 151 |
| expr_303 | ExprNode | None (ram, 0x68b108, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x68b0fc | 152 |
| expr_305 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x68b100 | 153 |
| expr_307 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x68b100 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xb4... | — | — |
| stmt_310 | StmtNode | assignment | 0x68b100 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xb4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x68b100 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xb4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x68b100 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xb4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x68b100 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68b100 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xb4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68b100 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68b100 | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68b108 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (stack, 0xff... | — | — |
| stmt_326 | StmtNode | assignment | 0x68b108 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x68b108 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x68b108 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x68b108 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x68b108 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x68b108 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x68b108 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_340 | StmtNode | call | 0x68b110 | 170 |
| expr_341 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68b110 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xc1... | — | — |
| stmt_344 | StmtNode | assignment | 0x68b110 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xc1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68b110 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xc1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x68b110 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xc1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x68b110 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x68b110 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x68b110 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x68b110 | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b5, 1), (const, 0xc1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x68b110 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ae, 1) (ram, 0xd88608, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x68b110 | 180 |
| expr_361 | ExprNode | (unique, 0x100001b5, 1) (unique, 0x100001ad, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x68b118 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x68b118 | 182 |
| expr_365 | ExprNode | None (ram, 0x68b130, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x68b124 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | call | 0x68b128 | 184 |
| expr_369 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x68b128 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xce... | — | — |
| stmt_372 | StmtNode | assignment | 0x68b128 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xce, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x68b128 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xce, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x68b128 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xce, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x68b128 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xce, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x68b128 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xce, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x68b128 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xce, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x68b128 | 192 |
| expr_385 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x68b130 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (stack, 0xff... | — | — |
| stmt_388 | StmtNode | assignment | 0x68b130 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x68b130 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x68b130 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x68b130 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x68b130 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x68b130 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x68b130 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_402 | StmtNode | call | 0x68b138 | 201 |
| expr_403 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x68b138 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xdb... | — | — |
| stmt_406 | StmtNode | assignment | 0x68b138 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xdb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x68b138 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xdb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x68b138 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xdb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x68b138 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x68b138 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xdb, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x68b138 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x68b138 | 209 |
| expr_419 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b6, 1), (const, 0xdb, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x68b138 | 210 |
| expr_421 | ExprNode | (unique, 0x100001af, 1) (ram, 0xd88608, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x68b138 | 211 |
| expr_423 | ExprNode | (unique, 0x100001b6, 1) (unique, 0x100001ae, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x68b140 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x68b140 | 213 |
| expr_427 | ExprNode | None (ram, 0x68b158, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x68b14c | 214 |
| expr_429 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | call | 0x68b150 | 215 |
| expr_431 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x68b150 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xe8... | — | — |
| stmt_434 | StmtNode | assignment | 0x68b150 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xe8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x68b150 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xe8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x68b150 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xe8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x68b150 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x68b150 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xe8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x68b150 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x68b150 | 223 |
| expr_447 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x68b158 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (stack, 0xff... | — | — |
| stmt_450 | StmtNode | assignment | 0x68b158 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x68b158 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x68b158 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x68b158 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x68b158 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x68b158 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x68b158 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_464 | StmtNode | call | 0x68b160 | 232 |
| expr_465 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x68b160 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xf5... | — | — |
| stmt_468 | StmtNode | assignment | 0x68b160 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xf5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x68b160 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xf5, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x68b160 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xf5, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x68b160 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x68b160 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68b010 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x68b010 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x68b010 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x68b010 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x68b010 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x68b010 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x68b010 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 7 | 0x68b010 | (unique, 0x100001aa, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001aa, 1) | (ram, 0xd88608, 1) | inferred |
| 8 | 0x68b024 | (unique, 0x100000b4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 9 | 0x68b028 | (unique, 0x100001bb, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x100001bb, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 10 | 0x68b028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x68b028 | (unique, 0xc200, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8) | inferred |
| 12 | 0x68b03c | if ((ram, 0xd88608, 1)) goto (ram, 0x68b054, 1) |  | (ram, 0x68b054, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x68b040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 14 | 0x68b048 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x68b04c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 16 | 0x68b04c | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x35, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x35, 4) | inferred |
| 17 | 0x68b04c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x35, 4) | inferred |
| 18 | 0x68b04c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x35, 4) | inferred |
| 19 | 0x68b04c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x35, 4) | inferred |
| 20 | 0x68b04c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x35, 4) | inferred |
| 21 | 0x68b04c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x35, 4) | inferred |
| 22 | 0x68b04c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x35, 4) | inferred |
| 23 | 0x68b04c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 24 | 0x68b04c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 25 | 0x68b054 | (stack, 0xffffffffffffff80, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 26 | 0x68b054 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 27 | 0x68b054 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 28 | 0x68b054 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 29 | 0x68b054 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 30 | 0x68b054 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 31 | 0x68b054 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 32 | 0x68b054 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 33 | 0x68b054 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 34 | 0x68b05c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 35 | 0x68b05c | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x42, 4) | inferred |
| 36 | 0x68b05c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x42, 4) | inferred |
| 37 | 0x68b05c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x42, 4) | inferred |
| 38 | 0x68b05c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x42, 4) | inferred |
| 39 | 0x68b05c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x42, 4) | inferred |
| 40 | 0x68b05c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x42, 4) | inferred |
| 41 | 0x68b05c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x42, 4) | inferred |
| 42 | 0x68b05c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x42, 4) | inferred |
| 43 | 0x68b05c | (ram, 0xd88608, 1) = indirect((unique, 0x100001b1, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b1, 1), (const, 0x42, 4) | inferred |
| 44 | 0x68b05c | (unique, 0x100001b1, 1) = copy((unique, 0x100001aa, 1)) | (unique, 0x100001b1, 1) | (unique, 0x100001aa, 1) | inferred |
| 45 | 0x68b064 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa4, 4), (const, 0xffffffff, 4) | inferred |
| 46 | 0x68b068 | if ((register, 0x108, 1)) goto (ram, 0x68b1e8, 1) |  | (ram, 0x68b1e8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x68b06c | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffa4, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffa4, 4) | inferred |
| 48 | 0x68b06c | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x52, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x52, 4) | inferred |
| 49 | 0x68b06c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x52, 4) | inferred |
| 50 | 0x68b06c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x52, 4) | inferred |
| 51 | 0x68b06c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x52, 4) | inferred |
| 52 | 0x68b06c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x52, 4) | inferred |
| 53 | 0x68b06c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x52, 4) | inferred |
| 54 | 0x68b06c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | inferred |
| 55 | 0x68b06c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 56 | 0x68b078 | (unique, 0x100001ba, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ba, 1) | (ram, 0xd88608, 1) | inferred |
| 57 | 0x68b07c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 58 | 0x68b084 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x68b088 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 60 | 0x68b088 | (stack, 0xffffffffffffff80, 12) = indirect((unique, 0x1000018a, 12), (const, 0x66, 4)) | (stack, 0xffffffffffffff80, 12) | (unique, 0x1000018a, 12), (const, 0x66, 4) | inferred |
| 61 | 0x68b088 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x10000196, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x10000196, 1), (const, 0x66, 4) | inferred |
| 62 | 0x68b088 | (stack, 0xffffffffffffff94, 1) = indirect((unique, 0x10000197, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x10000197, 1), (const, 0x66, 4) | inferred |
| 63 | 0x68b088 | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x10000198, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x10000198, 1), (const, 0x66, 4) | inferred |
| 64 | 0x68b088 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000199, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000199, 4), (const, 0x66, 4) | inferred |
| 65 | 0x68b088 | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x1000019d, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x1000019d, 1), (const, 0x66, 4) | inferred |
| 66 | 0x68b088 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x1000019e, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000019e, 8), (const, 0x66, 4) | inferred |
| 67 | 0x68b088 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 68 | 0x68b090 | (stack, 0xffffffffffffff80, 12) = phi((unique, 0x1000018a, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (unique, 0x1000018a, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 69 | 0x68b090 | (stack, 0xffffffffffffff90, 1) = phi((unique, 0x10000196, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x10000196, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 70 | 0x68b090 | (stack, 0xffffffffffffff94, 1) = phi((unique, 0x10000197, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x10000197, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 71 | 0x68b090 | (stack, 0xffffffffffffff98, 1) = phi((unique, 0x10000198, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x10000198, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 72 | 0x68b090 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000199, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000199, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 73 | 0x68b090 | (stack, 0xffffffffffffffa0, 1) = phi((unique, 0x1000019d, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x1000019d, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 74 | 0x68b090 | (stack, 0xffffffffffffffc8, 8) = phi((unique, 0x1000019e, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000019e, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 75 | 0x68b090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 76 | 0x68b098 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x20, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 77 | 0x68b098 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x73, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x73, 4) | inferred |
| 78 | 0x68b098 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x73, 4) | inferred |
| 79 | 0x68b098 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x73, 4) | inferred |
| 80 | 0x68b098 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x73, 4) | inferred |
| 81 | 0x68b098 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | inferred |
| 82 | 0x68b098 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x73, 4) | inferred |
| 83 | 0x68b098 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | inferred |
| 84 | 0x68b098 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b2, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b2, 1), (const, 0x73, 4) | inferred |
| 85 | 0x68b098 | (unique, 0x100001ab, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ab, 1) | (ram, 0xd88608, 1) | inferred |
| 86 | 0x68b098 | (unique, 0x100001b2, 1) = copy((unique, 0x100001c3, 1)) | (unique, 0x100001b2, 1) | (unique, 0x100001c3, 1) | inferred |
| 87 | 0x68b098 | (unique, 0x100001c3, 1) = cast((unique, 0x100001a6, 1)) | (unique, 0x100001c3, 1) | (unique, 0x100001a6, 1) | inferred |
| 88 | 0x68b0a0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 89 | 0x68b0a0 | if ((unique, 0x31500, 1)) goto (ram, 0x68b0b8, 1) |  | (ram, 0x68b0b8, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x68b0ac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x68b0b0 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 92 | 0x68b0b0 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x80, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x80, 4) | inferred |
| 93 | 0x68b0b0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x80, 4) | inferred |
| 94 | 0x68b0b0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x80, 4) | inferred |
| 95 | 0x68b0b0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x80, 4) | inferred |
| 96 | 0x68b0b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x80, 4) | inferred |
| 97 | 0x68b0b0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x80, 4) | inferred |
| 98 | 0x68b0b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | inferred |
| 99 | 0x68b0b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 100 | 0x68b0b8 | (stack, 0xffffffffffffff80, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 101 | 0x68b0b8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 102 | 0x68b0b8 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 103 | 0x68b0b8 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 104 | 0x68b0b8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 105 | 0x68b0b8 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 106 | 0x68b0b8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 107 | 0x68b0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 108 | 0x68b0c0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 109 | 0x68b0c0 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x8d, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x8d, 4) | inferred |
| 110 | 0x68b0c0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x8d, 4) | inferred |
| 111 | 0x68b0c0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x8d, 4) | inferred |
| 112 | 0x68b0c0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x8d, 4) | inferred |
| 113 | 0x68b0c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4) | inferred |
| 114 | 0x68b0c0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4) | inferred |
| 115 | 0x68b0c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4) | inferred |
| 116 | 0x68b0c0 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b3, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b3, 1), (const, 0x8d, 4) | inferred |
| 117 | 0x68b0c0 | (unique, 0x100001ac, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ac, 1) | (ram, 0xd88608, 1) | inferred |
| 118 | 0x68b0c0 | (unique, 0x100001b3, 1) = copy((unique, 0x100001ab, 1)) | (unique, 0x100001b3, 1) | (unique, 0x100001ab, 1) | inferred |
| 119 | 0x68b0c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 120 | 0x68b0c8 | if ((unique, 0x31500, 1)) goto (ram, 0x68b0e0, 1) |  | (ram, 0x68b0e0, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x68b0d4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x68b0d8 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 123 | 0x68b0d8 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x9a, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x9a, 4) | inferred |
| 124 | 0x68b0d8 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x9a, 4) | inferred |
| 125 | 0x68b0d8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x9a, 4) | inferred |
| 126 | 0x68b0d8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x9a, 4) | inferred |
| 127 | 0x68b0d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4) | inferred |
| 128 | 0x68b0d8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x9a, 4) | inferred |
| 129 | 0x68b0d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | inferred |
| 130 | 0x68b0d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9a, 4) | inferred |
| 131 | 0x68b0e0 | (stack, 0xffffffffffffff80, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 132 | 0x68b0e0 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 133 | 0x68b0e0 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 134 | 0x68b0e0 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 135 | 0x68b0e0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 136 | 0x68b0e0 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 137 | 0x68b0e0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 138 | 0x68b0e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 139 | 0x68b0e8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 140 | 0x68b0e8 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xa7, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xa7, 4) | inferred |
| 141 | 0x68b0e8 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xa7, 4) | inferred |
| 142 | 0x68b0e8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xa7, 4) | inferred |
| 143 | 0x68b0e8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xa7, 4) | inferred |
| 144 | 0x68b0e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4) | inferred |
| 145 | 0x68b0e8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xa7, 4) | inferred |
| 146 | 0x68b0e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | inferred |
| 147 | 0x68b0e8 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b4, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b4, 1), (const, 0xa7, 4) | inferred |
| 148 | 0x68b0e8 | (unique, 0x100001ad, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ad, 1) | (ram, 0xd88608, 1) | inferred |
| 149 | 0x68b0e8 | (unique, 0x100001b4, 1) = copy((unique, 0x100001ac, 1)) | (unique, 0x100001b4, 1) | (unique, 0x100001ac, 1) | inferred |
| 150 | 0x68b0f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 151 | 0x68b0f0 | if ((unique, 0x31500, 1)) goto (ram, 0x68b108, 1) |  | (ram, 0x68b108, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x68b0fc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x68b100 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 154 | 0x68b100 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xb4, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xb4, 4) | inferred |
| 155 | 0x68b100 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xb4, 4) | inferred |
| 156 | 0x68b100 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xb4, 4) | inferred |
| 157 | 0x68b100 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xb4, 4) | inferred |
| 158 | 0x68b100 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4) | inferred |
| 159 | 0x68b100 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xb4, 4) | inferred |
| 160 | 0x68b100 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4) | inferred |
| 161 | 0x68b100 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 162 | 0x68b108 | (stack, 0xffffffffffffff80, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 163 | 0x68b108 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 164 | 0x68b108 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 165 | 0x68b108 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 166 | 0x68b108 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 167 | 0x68b108 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 168 | 0x68b108 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 169 | 0x68b108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 170 | 0x68b110 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 171 | 0x68b110 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xc1, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xc1, 4) | inferred |
| 172 | 0x68b110 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xc1, 4) | inferred |
| 173 | 0x68b110 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xc1, 4) | inferred |
| 174 | 0x68b110 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xc1, 4) | inferred |
| 175 | 0x68b110 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc1, 4) | inferred |
| 176 | 0x68b110 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4) | inferred |
| 177 | 0x68b110 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | inferred |
| 178 | 0x68b110 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b5, 1), (const, 0xc1, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b5, 1), (const, 0xc1, 4) | inferred |
| 179 | 0x68b110 | (unique, 0x100001ae, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ae, 1) | (ram, 0xd88608, 1) | inferred |
| 180 | 0x68b110 | (unique, 0x100001b5, 1) = copy((unique, 0x100001ad, 1)) | (unique, 0x100001b5, 1) | (unique, 0x100001ad, 1) | inferred |
| 181 | 0x68b118 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 182 | 0x68b118 | if ((unique, 0x31500, 1)) goto (ram, 0x68b130, 1) |  | (ram, 0x68b130, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x68b124 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x68b128 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 185 | 0x68b128 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xce, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xce, 4) | inferred |
| 186 | 0x68b128 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xce, 4) | inferred |
| 187 | 0x68b128 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xce, 4) | inferred |
| 188 | 0x68b128 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xce, 4) | inferred |
| 189 | 0x68b128 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xce, 4) | inferred |
| 190 | 0x68b128 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xce, 4) | inferred |
| 191 | 0x68b128 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xce, 4) | inferred |
| 192 | 0x68b128 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 193 | 0x68b130 | (stack, 0xffffffffffffff80, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 194 | 0x68b130 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 195 | 0x68b130 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 196 | 0x68b130 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 197 | 0x68b130 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 198 | 0x68b130 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 199 | 0x68b130 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 200 | 0x68b130 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 201 | 0x68b138 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 202 | 0x68b138 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xdb, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xdb, 4) | inferred |
| 203 | 0x68b138 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xdb, 4) | inferred |
| 204 | 0x68b138 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xdb, 4) | inferred |
| 205 | 0x68b138 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xdb, 4) | inferred |
| 206 | 0x68b138 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4) | inferred |
| 207 | 0x68b138 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xdb, 4) | inferred |
| 208 | 0x68b138 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4) | inferred |
| 209 | 0x68b138 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b6, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b6, 1), (const, 0xdb, 4) | inferred |
| 210 | 0x68b138 | (unique, 0x100001af, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001af, 1) | (ram, 0xd88608, 1) | inferred |
| 211 | 0x68b138 | (unique, 0x100001b6, 1) = copy((unique, 0x100001ae, 1)) | (unique, 0x100001b6, 1) | (unique, 0x100001ae, 1) | inferred |
| 212 | 0x68b140 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 213 | 0x68b140 | if ((unique, 0x31500, 1)) goto (ram, 0x68b158, 1) |  | (ram, 0x68b158, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x68b14c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x68b150 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 216 | 0x68b150 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xe8, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xe8, 4) | inferred |
| 217 | 0x68b150 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xe8, 4) | inferred |
| 218 | 0x68b150 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xe8, 4) | inferred |
| 219 | 0x68b150 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xe8, 4) | inferred |
| 220 | 0x68b150 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4) | inferred |
| 221 | 0x68b150 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xe8, 4) | inferred |
| 222 | 0x68b150 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4) | inferred |
| 223 | 0x68b150 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 224 | 0x68b158 | (stack, 0xffffffffffffff80, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 225 | 0x68b158 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 226 | 0x68b158 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 227 | 0x68b158 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 228 | 0x68b158 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 229 | 0x68b158 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 230 | 0x68b158 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 231 | 0x68b158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 232 | 0x68b160 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 233 | 0x68b160 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xf5, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xf5, 4) | inferred |
| 234 | 0x68b160 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xf5, 4) | inferred |
| 235 | 0x68b160 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xf5, 4) | inferred |
| 236 | 0x68b160 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xf5, 4) | inferred |
| 237 | 0x68b160 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | inferred |
| 238 | 0x68b160 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xf5, 4) | inferred |
| 239 | 0x68b160 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf5, 4) | inferred |
| 240 | 0x68b160 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b7, 1), (const, 0xf5, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b7, 1), (const, 0xf5, 4) | inferred |
| 241 | 0x68b160 | (unique, 0x100001b0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001b0, 1) | (ram, 0xd88608, 1) | inferred |
| 242 | 0x68b160 | (unique, 0x100001b7, 1) = copy((unique, 0x100001af, 1)) | (unique, 0x100001b7, 1) | (unique, 0x100001af, 1) | inferred |
| 243 | 0x68b168 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 244 | 0x68b168 | if ((unique, 0x31500, 1)) goto (ram, 0x68b180, 1) |  | (ram, 0x68b180, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x68b174 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 246 | 0x68b178 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 247 | 0x68b178 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x102, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x102, 4) | inferred |
| 248 | 0x68b178 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x102, 4) | inferred |
| 249 | 0x68b178 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x102, 4) | inferred |
| 250 | 0x68b178 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x102, 4) | inferred |
| 251 | 0x68b178 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x102, 4) | inferred |
| 252 | 0x68b178 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x102, 4) | inferred |
| 253 | 0x68b178 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x102, 4) | inferred |
| 254 | 0x68b178 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x102, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x102, 4) | inferred |
| 255 | 0x68b180 | (stack, 0xffffffffffffff80, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 256 | 0x68b180 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 257 | 0x68b180 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 258 | 0x68b180 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 259 | 0x68b180 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 260 | 0x68b180 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 261 | 0x68b180 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 262 | 0x68b188 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 263 | 0x68b188 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x10b, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x10b, 4) | inferred |
| 264 | 0x68b188 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x10b, 4) | inferred |
| 265 | 0x68b188 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x10b, 4) | inferred |
| 266 | 0x68b188 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x10b, 4) | inferred |
| 267 | 0x68b188 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4) | inferred |
| 268 | 0x68b188 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x10b, 4) | inferred |
| 269 | 0x68b188 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4) | inferred |
| 270 | 0x68b188 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b8, 1), (const, 0x10b, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b8, 1), (const, 0x10b, 4) | inferred |
| 271 | 0x68b188 | (unique, 0x100001b8, 1) = copy((unique, 0x100001b0, 1)) | (unique, 0x100001b8, 1) | (unique, 0x100001b0, 1) | inferred |
| 272 | 0x68b190 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 273 | 0x68b190 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x10e, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x10e, 4) | inferred |
| 274 | 0x68b190 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x10e, 4) | inferred |
| 275 | 0x68b190 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x10e, 4) | inferred |
| 276 | 0x68b190 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x10e, 4) | inferred |
| 277 | 0x68b190 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x10e, 4) | inferred |
| 278 | 0x68b190 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x10e, 4) | inferred |
| 279 | 0x68b190 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4) | inferred |
| 280 | 0x68b190 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10e, 4) | inferred |
| 281 | 0x68b1b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 282 | 0x68b1bc | (ram, 0x329e50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x10000181, 8), (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffff9c, 4), (register, 0x4020, 4), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff90, 1), (unique, 0x100001c4, 12)) |  | (ram, 0x329e50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 283 | 0x68b1bc | (register, 0x4020, 4) = int_sext((stack, 0xffffffffffffff98, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffff98, 1) | inferred |
| 284 | 0x68b1bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x13d, 4) | inferred |
| 285 | 0x68b1bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13d, 4) | inferred |
| 286 | 0x68b1bc | (unique, 0x100001c4, 12) = cast((stack, 0xffffffffffffff80, 12)) | (unique, 0x100001c4, 12) | (stack, 0xffffffffffffff80, 12) | inferred |
| 287 | 0x68b1c0 | (unique, 0x100001d0, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x100001d0, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 288 | 0x68b1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x68b1c0 | (unique, 0xc200, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8) | inferred |
| 290 | 0x68b1c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 291 | 0x68b1cc | if ((register, 0x108, 1)) goto (ram, 0x68b1f8, 1) |  | (ram, 0x68b1f8, 1), (register, 0x108, 1) | inferred |
| 292 | 0x68b1d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x68b1e4 | return (unique, 0x100001d8, 8) |  | (const, 0x0, 8), (unique, 0x100001d8, 8) | inferred |
| 294 | 0x68b1e4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 295 | 0x68b1e4 | (unique, 0x100001d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8) | inferred |
| 296 | 0x68b1e8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 297 | 0x68b1f0 | (unique, 0x10000189, 1) = int_notequal((unique, 0x100001a6, 1), (const, 0x0, 1)) | (unique, 0x10000189, 1) | (unique, 0x100001a6, 1), (const, 0x0, 1) | inferred |
| 298 | 0x68b1f0 | if ((unique, 0x10000189, 1)) goto (ram, 0x68b07c, 1) |  | (ram, 0x68b07c, 1), (unique, 0x10000189, 1) | inferred |
| 299 | 0x68b1f0 | (unique, 0x10000181, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000181, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x68b1f0 | (unique, 0x1000018a, 12) = phi((stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12)) | (unique, 0x1000018a, 12) | (stack, 0xffffffffffffff80, 12), (stack, 0xffffffffffffff80, 12) | inferred |
| 301 | 0x68b1f0 | (unique, 0x10000196, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (unique, 0x10000196, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 302 | 0x68b1f0 | (unique, 0x10000197, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (unique, 0x10000197, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 303 | 0x68b1f0 | (unique, 0x10000198, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (unique, 0x10000198, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 304 | 0x68b1f0 | (unique, 0x10000199, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000199, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 305 | 0x68b1f0 | (unique, 0x1000019d, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (unique, 0x1000019d, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 306 | 0x68b1f0 | (unique, 0x1000019e, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000019e, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 307 | 0x68b1f0 | (unique, 0x100001a6, 1) = phi((unique, 0x100001b9, 1), (unique, 0x100001ba, 1)) | (unique, 0x100001a6, 1) | (unique, 0x100001b9, 1), (unique, 0x100001ba, 1) | inferred |
| 308 | 0x68b1f0 | (unique, 0x100001b9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001b9, 1) | (ram, 0xd88608, 1) | inferred |
| 309 | 0x68b1f8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 310 | 0x68b1f8 | return  |  | (const, 0x1, 4) | inferred |
| 311 | 0x68b1f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x16a, 4) | inferred |
| 312 | 0x68b1f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16a, 4) | inferred |
| 313 | 0x68b1f8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x68b010\n0x68b03c"]
    BB1["Block 1\n0x68b040\n0x68b050"]
    BB2["Block 2\n0x68b054\n0x68b068"]
    BB3["Block 3\n0x68b1e8\n0x68b1f0"]
    BB4["Block 4\n0x68b06c\n0x68b078"]
    BB5["Block 5\n0x68b1f0\n0x68b1f0"]
    BB6["Block 6\n0x68b07c\n0x68b08c"]
    BB7["Block 7\n0x68b090\n0x68b0a0"]
    BB8["Block 8\n0x68b0a4\n0x68b0b4"]
    BB9["Block 9\n0x68b0b8\n0x68b0c8"]
    BB10["Block 10\n0x68b0cc\n0x68b0dc"]
    BB11["Block 11\n0x68b0e0\n0x68b0f0"]
    BB12["Block 12\n0x68b0f4\n0x68b104"]
    BB13["Block 13\n0x68b108\n0x68b118"]
    BB14["Block 14\n0x68b11c\n0x68b12c"]
    BB15["Block 15\n0x68b130\n0x68b140"]
    BB16["Block 16\n0x68b144\n0x68b154"]
    BB17["Block 17\n0x68b158\n0x68b168"]
    BB18["Block 18\n0x68b16c\n0x68b17c"]
    BB19["Block 19\n0x68b180\n0x68b1cc"]
    BB20["Block 20\n0x68b1f8\n0x68b1f8"]
    BB21["Block 21\n0x68b1d0\n0x68b1e4"]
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
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68b010 | 0x68b03c | 0 | 2 |
| 1 | 0x68b040 | 0x68b050 | 1 | 1 |
| 2 | 0x68b054 | 0x68b068 | 2 | 2 |
| 3 | 0x68b1e8 | 0x68b1f0 | 1 | 1 |
| 4 | 0x68b06c | 0x68b078 | 1 | 1 |
| 5 | 0x68b1f0 | 0x68b1f0 | 2 | 2 |
| 6 | 0x68b07c | 0x68b08c | 1 | 1 |
| 7 | 0x68b090 | 0x68b0a0 | 2 | 2 |
| 8 | 0x68b0a4 | 0x68b0b4 | 1 | 1 |
| 9 | 0x68b0b8 | 0x68b0c8 | 2 | 2 |
| 10 | 0x68b0cc | 0x68b0dc | 1 | 1 |
| 11 | 0x68b0e0 | 0x68b0f0 | 2 | 2 |
| 12 | 0x68b0f4 | 0x68b104 | 1 | 1 |
| 13 | 0x68b108 | 0x68b118 | 2 | 2 |
| 14 | 0x68b11c | 0x68b12c | 1 | 1 |
| 15 | 0x68b130 | 0x68b140 | 2 | 2 |
| 16 | 0x68b144 | 0x68b154 | 1 | 1 |
| 17 | 0x68b158 | 0x68b168 | 2 | 2 |
| 18 | 0x68b16c | 0x68b17c | 1 | 1 |
| 19 | 0x68b180 | 0x68b1cc | 2 | 2 |
| 20 | 0x68b1f8 | 0x68b1f8 | 1 | 0 |
| 21 | 0x68b1d0 | 0x68b1e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x68b010\n0x68b03f"]
    BB1["Block 1\n0x68b040\n0x68b053"]
    BB2["Block 2\n0x68b054\n0x68b06b"]
    BB3["Block 3\n0x68b06c\n0x68b07b"]
    BB4["Block 4\n0x68b07c\n0x68b08f"]
    BB5["Block 5\n0x68b090\n0x68b0a3"]
    BB6["Block 6\n0x68b0a4\n0x68b0b7"]
    BB7["Block 7\n0x68b0b8\n0x68b0cb"]
    BB8["Block 8\n0x68b0cc\n0x68b0df"]
    BB9["Block 9\n0x68b0e0\n0x68b0f3"]
    BB10["Block 10\n0x68b0f4\n0x68b107"]
    BB11["Block 11\n0x68b108\n0x68b11b"]
    BB12["Block 12\n0x68b11c\n0x68b12f"]
    BB13["Block 13\n0x68b130\n0x68b143"]
    BB14["Block 14\n0x68b144\n0x68b157"]
    BB15["Block 15\n0x68b158\n0x68b16b"]
    BB16["Block 16\n0x68b16c\n0x68b17f"]
    BB17["Block 17\n0x68b180\n0x68b1cf"]
    BB18["Block 18\n0x68b1d0\n0x68b1e7"]
    BB19["Block 19\n0x68b1e8\n0x68b1f3"]
    BB20["Block 20\n0x68b1f4\n0x68b1f7"]
    BB21["Block 21\n0x68b1f8\n0x68b1fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68b010 | 0x68b03f | 12 |
| 1 | 0x68b040 | 0x68b053 | 5 |
| 2 | 0x68b054 | 0x68b06b | 6 |
| 3 | 0x68b06c | 0x68b07b | 4 |
| 4 | 0x68b07c | 0x68b08f | 5 |
| 5 | 0x68b090 | 0x68b0a3 | 5 |
| 6 | 0x68b0a4 | 0x68b0b7 | 5 |
| 7 | 0x68b0b8 | 0x68b0cb | 5 |
| 8 | 0x68b0cc | 0x68b0df | 5 |
| 9 | 0x68b0e0 | 0x68b0f3 | 5 |
| 10 | 0x68b0f4 | 0x68b107 | 5 |
| 11 | 0x68b108 | 0x68b11b | 5 |
| 12 | 0x68b11c | 0x68b12f | 5 |
| 13 | 0x68b130 | 0x68b143 | 5 |
| 14 | 0x68b144 | 0x68b157 | 5 |
| 15 | 0x68b158 | 0x68b16b | 5 |
| 16 | 0x68b16c | 0x68b17f | 5 |
| 17 | 0x68b180 | 0x68b1cf | 20 |
| 18 | 0x68b1d0 | 0x68b1e7 | 6 |
| 19 | 0x68b1e8 | 0x68b1f3 | 3 |
| 20 | 0x68b1f4 | 0x68b1f7 | 1 |
| 21 | 0x68b1f8 | 0x68b1fb | 1 |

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

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329e50, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001d8 |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    None_callee[""]
    CreateTask -->|"call"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexPartnerChat_callee["CTaskComplexPartnerChat"]
    CreateTask -->|"call"| CTaskComplexPartnerChat_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateTask -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexPartnerChat` | `0x324750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x68b024` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b04c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b05c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68b06c` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b088` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b098` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b0b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b0c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b0d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b0e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b100` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b110` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b128` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b138` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b150` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b160` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b178` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b188` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68b190` | No | Yes | operator_new |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x329e50` | `0x68b1bc` | No | Yes | CTaskComplexPartnerChat |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x68b1f8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943458` | — | — | DATA | No | Yes |
| `0x32475c` | CTaskComplexPartnerChat::CreateTask | CTaskComplexPartnerChat | COMPUTED_CALL | Yes | Yes |
| `0x87c5c0` | — | — | INDIRECTION | No | Yes |
| `0x8e0ab8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`

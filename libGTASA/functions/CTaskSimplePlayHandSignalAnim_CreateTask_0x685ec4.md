# Function: `CreateTask`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685ec4` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x685ec4` .. `0x685fb7` |

## Function Metadata

**Comment:**

TaskAnims.h:493
DWARF DIE: cfd898
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685ec4
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimplePlayHandSignalAnim @ 0x31d4b0 | CTaskSimplePlayHandSignalAnim
 * TYPE: bool | bool
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: char[4] | char[4
 * TYPE: bool8[4] | bool8[4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.h:493
   DWARF DIE: cfd898
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimplePlayHandSignalAnim::CreateTask(void)

{
  bool bVar1;
  CTaskSimplePlayHandSignalAnim *this;
  bool8 local_30 [4];
  float local_2c;
  AnimationId local_28;
  char local_24 [4];
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: AnimationId m_animId@[???]
                       Unresolved local var: float m_fBlendDelta@[???]
                       Unresolved local var: int8 m_bHoldLastFrame@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: bool m_useFatHands@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<AnimationId>(AnimationId * pData,
                       int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_30,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
  this = CTask::operator_new(0x38);
  CTaskSimplePlayHandSignalAnim(this,local_28,local_2c,local_30[0],local_24[0] != '\0');
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685ec4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x685ec4` | **COPY** | `(unique, 0x100000aa, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 2 | `0x685ee0` | **CBRANCH** | `` | `(ram, 0x685ef8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 3 | `0x685ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x685eec` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x685ef0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x685ef0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685ef0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685ef0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x685ef0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x685ef0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x685ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x685ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x685ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x685ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x685ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x685f00` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 17 | `0x685f00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x685f00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x685f00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x685f00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x685f00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ae, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x685f00` | **COPY** | `(unique, 0x100000ab, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 23 | `0x685f00` | **COPY** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000aa, 1)` | Direct copy/assignment of a value |
| 24 | `0x685f08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x685f08` | **CBRANCH** | `` | `(ram, 0x685f20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x685f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x685f14` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x685f18` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x685f18` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x685f18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x685f18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x685f18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x685f18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x685f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x685f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x685f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x685f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x685f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x685f28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 40 | `0x685f28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x685f28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x685f28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x685f28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x685f28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000af, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x685f28` | **COPY** | `(unique, 0x100000ac, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 46 | `0x685f28` | **COPY** | `(unique, 0x100000af, 1)` | `(unique, 0x100000ab, 1)` | Direct copy/assignment of a value |
| 47 | `0x685f30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x685f30` | **CBRANCH** | `` | `(ram, 0x685f48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x685f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x685f3c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x685f40` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 52 | `0x685f40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x685f40` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x685f40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x685f40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x685f40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x685f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x685f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x685f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x685f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x685f50` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4)` | Direct function call |
| 62 | `0x685f50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x685f50` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x685f50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x685f50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x685f50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x685f50` | **COPY** | `(unique, 0x100000ad, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 68 | `0x685f50` | **COPY** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000ac, 1)` | Direct copy/assignment of a value |
| 69 | `0x685f58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x685f58` | **CBRANCH** | `` | `(ram, 0x685f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x685f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x685f64` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x685f68` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 74 | `0x685f68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x685f68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x685f68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x685f68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x685f68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x685f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x685f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x685f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x685f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x685f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x685f78` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 85 | `0x685f78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x685f78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x685f78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x685f78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x685f78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b1, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x685f78` | **COPY** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000ad, 1)` | Direct copy/assignment of a value |
| 91 | `0x685f80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 92 | `0x685f80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x685f80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x685f80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x685f80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x685f80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x685f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x685fa0` | **CALL** | `` | `(ram, 0x31d4b0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd8...` | Direct function call |
| 99 | `0x685fa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x685fa4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x685fb4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b2, 8)` | Return from current function |
| 102 | `0x685fb4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 103 | `0x685fb4` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x100000aa, 1) | ? | — | 717 | 721 | 4 |
| bVar1 | (unique, 0x100000ab, 1) | ? | — | 718 | 722 | 4 |
| bVar1 | (unique, 0x100000ac, 1) | ? | — | 719 | 723 | 4 |
| bVar1 | (unique, 0x100000ad, 1) | ? | — | 720 | 724 | 4 |
| this | (register, 0x4000, 8) | ? | — | 149 | 180 | 31 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 606 | 619 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 606 | 619 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 607 | 619 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 607 | 618 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 608 | 618 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 609 | 618 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 609 | 617 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 610 | 617 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 611 | 617 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 611 | 616 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 612 | 616 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 613 | 616 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 613 | 614 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 179 | 614 | 435 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 620 | 633 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 620 | 633 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 621 | 633 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 621 | 632 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 622 | 632 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 623 | 632 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 623 | 631 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 624 | 631 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 625 | 631 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 625 | 630 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 626 | 630 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 627 | 630 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 627 | 628 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 170 | 628 | 458 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 578 | 591 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 578 | 591 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 579 | 591 | 12 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 579 | 590 | 11 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 580 | 590 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 581 | 590 | 9 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 581 | 589 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 582 | 589 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 583 | 589 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 583 | 588 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 584 | 588 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 585 | 588 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 585 | 586 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 179 | 586 | 407 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 592 | 605 | 13 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 592 | 605 | 13 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 593 | 605 | 12 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 593 | 604 | 11 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 594 | 604 | 10 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 595 | 604 | 9 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 595 | 603 | 8 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 596 | 603 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 597 | 603 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 597 | 602 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 598 | 602 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 599 | 602 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 599 | 600 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 179 | 600 | 421 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685ef8 | INDIRECT@0x685f00 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685f20 | INDIRECT@0x685f28 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685f48 | INDIRECT@0x685f50 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685f70 | INDIRECT@0x685f78 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685ef8 | INDIRECT@0x685f00 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685f20 | INDIRECT@0x685f28 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685f48 | INDIRECT@0x685f50 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685f70 | INDIRECT@0x685f78 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685ef8 | INDIRECT@0x685f00 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685f20 | INDIRECT@0x685f28 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685f48 | INDIRECT@0x685f50 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685f70 | INDIRECT@0x685f78 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x685ef8 | INDIRECT@0x685f00 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x685f20 | INDIRECT@0x685f28 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x685f48 | INDIRECT@0x685f50 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x685f70 | INDIRECT@0x685f78 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 135

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685ec4 | — |
| block_1 | BlockNode | B1 | 0x685ee4 | — |
| block_2 | BlockNode | B2 | 0x685ef8 | — |
| block_3 | BlockNode | B3 | 0x685f0c | — |
| block_4 | BlockNode | B4 | 0x685f20 | — |
| block_5 | BlockNode | B5 | 0x685f34 | — |
| block_6 | BlockNode | B6 | 0x685f48 | — |
| block_7 | BlockNode | B7 | 0x685f5c | — |
| block_8 | BlockNode | B8 | 0x685f70 | — |
| stmt_0 | StmtNode | assignment | 0x685ec4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x685ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000aa, 1) (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x685ee0 | 2 |
| expr_5 | ExprNode | None (ram, 0x685ef8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x685ee4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x685eec | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x685ef0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685ef0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685ef0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685ef0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x685ef0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x685ef0 | 10 |
| expr_21 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x685ef8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x685ef8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x685ef8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x685ef8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x685ef8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x685f00 | 16 |
| expr_33 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x685f00 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x685f00 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x685f00 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x685f00 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x685f00 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ae, 1), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x685f00 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ab, 1) (ram, 0xd88608, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x685f00 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000aa, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x685f08 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x685f08 | 25 |
| expr_51 | ExprNode | None (ram, 0x685f20, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x685f0c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x685f14 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x685f18 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685f18 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x685f18 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x685f18 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x685f18 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x685f18 | 33 |
| expr_67 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x685f20 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x685f20 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x685f20 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x685f20 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x685f20 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_78 | StmtNode | call | 0x685f28 | 39 |
| expr_79 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x685f28 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x685f28 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x685f28 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x685f28 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x685f28 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000af, 1), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x685f28 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 1) (ram, 0xd88608, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x685f28 | 46 |
| expr_93 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000ab, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x685f30 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x685f30 | 48 |
| expr_97 | ExprNode | None (ram, 0x685f48, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x685f34 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x685f3c | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | call | 0x685f40 | 51 |
| expr_103 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x685f40 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x685f40 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x69, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x685f40 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x685f40 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x685f40 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x685f48 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x685f48 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x685f48 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x685f48 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | call | 0x685f50 | 61 |
| expr_123 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x685f50 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x685f50 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x685f50 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x685f50 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x70, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x685f50 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b0, 1), (const, 0x70, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x685f50 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ad, 1) (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x685f50 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x100000ac, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x685f58 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x685f58 | 70 |
| expr_141 | ExprNode | None (ram, 0x685f70, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x685f5c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x685f64 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x685f68 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x685f68 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x685f68 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x685f68 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x685f68 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x685f68 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x685f70 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x685f70 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x685f70 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x685f70 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x685f70 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_168 | StmtNode | call | 0x685f78 | 84 |
| expr_169 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x685f78 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x90, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x685f78 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x90, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x685f78 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x685f78 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x90, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x685f78 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b1, 1), (const, 0x90, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x685f78 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000ad, 1) | — | — |
| stmt_182 | StmtNode | call | 0x685f80 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x685f80 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x95, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x685f80 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x95, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x685f80 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x685f80 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x95, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x685f80 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x685f94 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | call | 0x685fa0 | 98 |
| expr_197 | ExprNode | None (ram, 0x31d4b0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd8, 4... | — | — |
| stmt_198 | StmtNode | assignment | 0x685fa0 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x685fa4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x685fb4 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x685fb4 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x685fb4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685ec4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x685ec4 | (unique, 0x100000aa, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000aa, 1) | (ram, 0xd88608, 1) | inferred |
| 2 | 0x685ee0 | if ((ram, 0xd88608, 1)) goto (ram, 0x685ef8, 1) |  | (ram, 0x685ef8, 1), (ram, 0xd88608, 1) | inferred |
| 3 | 0x685ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 4 | 0x685eec | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x685ef0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x685ef0 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | inferred |
| 7 | 0x685ef0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | inferred |
| 8 | 0x685ef0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 9 | 0x685ef0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x29, 4) | inferred |
| 10 | 0x685ef0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 11 | 0x685ef8 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 12 | 0x685ef8 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 13 | 0x685ef8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 14 | 0x685ef8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 15 | 0x685ef8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 16 | 0x685f00 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 17 | 0x685f00 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | inferred |
| 18 | 0x685f00 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | inferred |
| 19 | 0x685f00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 20 | 0x685f00 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x36, 4) | inferred |
| 21 | 0x685f00 | (ram, 0xd88608, 1) = indirect((unique, 0x100000ae, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ae, 1), (const, 0x36, 4) | inferred |
| 22 | 0x685f00 | (unique, 0x100000ab, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ab, 1) | (ram, 0xd88608, 1) | inferred |
| 23 | 0x685f00 | (unique, 0x100000ae, 1) = copy((unique, 0x100000aa, 1)) | (unique, 0x100000ae, 1) | (unique, 0x100000aa, 1) | inferred |
| 24 | 0x685f08 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 25 | 0x685f08 | if ((unique, 0x31500, 1)) goto (ram, 0x685f20, 1) |  | (ram, 0x685f20, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x685f0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 27 | 0x685f14 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x685f18 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x685f18 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | inferred |
| 30 | 0x685f18 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | inferred |
| 31 | 0x685f18 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | inferred |
| 32 | 0x685f18 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x49, 4) | inferred |
| 33 | 0x685f18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 34 | 0x685f20 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 35 | 0x685f20 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 36 | 0x685f20 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 37 | 0x685f20 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 38 | 0x685f20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 39 | 0x685f28 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 40 | 0x685f28 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x56, 4) | inferred |
| 41 | 0x685f28 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | inferred |
| 42 | 0x685f28 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | inferred |
| 43 | 0x685f28 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x56, 4) | inferred |
| 44 | 0x685f28 | (ram, 0xd88608, 1) = indirect((unique, 0x100000af, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000af, 1), (const, 0x56, 4) | inferred |
| 45 | 0x685f28 | (unique, 0x100000ac, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ac, 1) | (ram, 0xd88608, 1) | inferred |
| 46 | 0x685f28 | (unique, 0x100000af, 1) = copy((unique, 0x100000ab, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000ab, 1) | inferred |
| 47 | 0x685f30 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 48 | 0x685f30 | if ((unique, 0x31500, 1)) goto (ram, 0x685f48, 1) |  | (ram, 0x685f48, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x685f34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 50 | 0x685f3c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x685f40 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 52 | 0x685f40 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x69, 4) | inferred |
| 53 | 0x685f40 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x69, 4) | inferred |
| 54 | 0x685f40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | inferred |
| 55 | 0x685f40 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x69, 4) | inferred |
| 56 | 0x685f40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 57 | 0x685f48 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 58 | 0x685f48 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 59 | 0x685f48 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 60 | 0x685f48 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 61 | 0x685f50 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | inferred |
| 62 | 0x685f50 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x70, 4) | inferred |
| 63 | 0x685f50 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x70, 4) | inferred |
| 64 | 0x685f50 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | inferred |
| 65 | 0x685f50 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x70, 4) | inferred |
| 66 | 0x685f50 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b0, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b0, 1), (const, 0x70, 4) | inferred |
| 67 | 0x685f50 | (unique, 0x100000ad, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ad, 1) | (ram, 0xd88608, 1) | inferred |
| 68 | 0x685f50 | (unique, 0x100000b0, 1) = copy((unique, 0x100000ac, 1)) | (unique, 0x100000b0, 1) | (unique, 0x100000ac, 1) | inferred |
| 69 | 0x685f58 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x685f58 | if ((unique, 0x31500, 1)) goto (ram, 0x685f70, 1) |  | (ram, 0x685f70, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x685f5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 72 | 0x685f64 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x685f68 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 74 | 0x685f68 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x83, 4) | inferred |
| 75 | 0x685f68 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x83, 4) | inferred |
| 76 | 0x685f68 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x83, 4) | inferred |
| 77 | 0x685f68 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x83, 4) | inferred |
| 78 | 0x685f68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 79 | 0x685f70 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 80 | 0x685f70 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 81 | 0x685f70 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 82 | 0x685f70 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 83 | 0x685f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 84 | 0x685f78 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 85 | 0x685f78 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x90, 4) | inferred |
| 86 | 0x685f78 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x90, 4) | inferred |
| 87 | 0x685f78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | inferred |
| 88 | 0x685f78 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x90, 4) | inferred |
| 89 | 0x685f78 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b1, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b1, 1), (const, 0x90, 4) | inferred |
| 90 | 0x685f78 | (unique, 0x100000b1, 1) = copy((unique, 0x100000ad, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000ad, 1) | inferred |
| 91 | 0x685f80 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 92 | 0x685f80 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x95, 4) | inferred |
| 93 | 0x685f80 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x95, 4) | inferred |
| 94 | 0x685f80 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | inferred |
| 95 | 0x685f80 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x95, 4) | inferred |
| 96 | 0x685f80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 97 | 0x685f94 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 98 | 0x685fa0 | (ram, 0x31d4b0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 1), (register, 0x108, 1)) |  | (ram, 0x31d4b0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 99 | 0x685fa0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 100 | 0x685fa4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x685fb4 | return (unique, 0x100000b2, 8) |  | (const, 0x0, 8), (unique, 0x100000b2, 8) | inferred |
| 102 | 0x685fb4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 103 | 0x685fb4 | (unique, 0x100000b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x685ec4\n0x685ee0"]
    BB1["Block 1\n0x685ee4\n0x685ef4"]
    BB2["Block 2\n0x685ef8\n0x685f08"]
    BB3["Block 3\n0x685f0c\n0x685f1c"]
    BB4["Block 4\n0x685f20\n0x685f30"]
    BB5["Block 5\n0x685f34\n0x685f44"]
    BB6["Block 6\n0x685f48\n0x685f58"]
    BB7["Block 7\n0x685f5c\n0x685f6c"]
    BB8["Block 8\n0x685f70\n0x685fb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685ec4 | 0x685ee0 | 0 | 2 |
| 1 | 0x685ee4 | 0x685ef4 | 1 | 1 |
| 2 | 0x685ef8 | 0x685f08 | 2 | 2 |
| 3 | 0x685f0c | 0x685f1c | 1 | 1 |
| 4 | 0x685f20 | 0x685f30 | 2 | 2 |
| 5 | 0x685f34 | 0x685f44 | 1 | 1 |
| 6 | 0x685f48 | 0x685f58 | 2 | 2 |
| 7 | 0x685f5c | 0x685f6c | 1 | 1 |
| 8 | 0x685f70 | 0x685fb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x685ec4\n0x685ee3"]
    BB1["Block 1\n0x685ee4\n0x685ef7"]
    BB2["Block 2\n0x685ef8\n0x685f0b"]
    BB3["Block 3\n0x685f0c\n0x685f1f"]
    BB4["Block 4\n0x685f20\n0x685f33"]
    BB5["Block 5\n0x685f34\n0x685f47"]
    BB6["Block 6\n0x685f48\n0x685f5b"]
    BB7["Block 7\n0x685f5c\n0x685f6f"]
    BB8["Block 8\n0x685f70\n0x685fb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x685ec4 | 0x685ee3 | 8 |
| 1 | 0x685ee4 | 0x685ef7 | 5 |
| 2 | 0x685ef8 | 0x685f0b | 5 |
| 3 | 0x685f0c | 0x685f1f | 5 |
| 4 | 0x685f20 | 0x685f33 | 5 |
| 5 | 0x685f34 | 0x685f47 | 5 |
| 6 | 0x685f48 | 0x685f5b | 5 |
| 7 | 0x685f5c | 0x685f6f | 5 |
| 8 | 0x685f70 | 0x685fb7 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31d4b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b2 |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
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
    CTaskSimplePlayHandSignalAnim_callee["CTaskSimplePlayHandSignalAnim"]
    CreateTask -->|"call"| CTaskSimplePlayHandSignalAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimplePlayHandSignalAnim` | `0x319120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685ef0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685f00` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685f18` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685f28` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685f40` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685f50` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685f68` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685f78` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685f80` | No | Yes | operator_new |
| `CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x31d4b0` | `0x685fa0` | No | Yes | CTaskSimplePlayHandSignalAnim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d940` | — | — | DATA | No | Yes |
| `0x31912c` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | COMPUTED_CALL | Yes | Yes |
| `0x87c3c8` | — | — | INDIRECTION | No | Yes |
| `0x8e02b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`

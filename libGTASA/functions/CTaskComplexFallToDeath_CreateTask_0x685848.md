# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexFallToDeath::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685848` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x685848` .. `0x685943` |

## Function Metadata

**Comment:**

TaskJumpFall.h:476
DWARF DIE: cfcada
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685848
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFallToDeath @ 0x32c390 | CTaskComplexFallToDeath
 * TYPE: char[4] | char[4
 * TYPE: byte[4] | byte[4
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: bool | bool
 */

/* TaskJumpFall.h:476
   DWARF DIE: cfcada
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexFallToDeath::CreateTask(void)

{
  bool bVar1;
  CTaskComplexFallToDeath *this;
  char local_3c [4];
  CVector CStack_38;
  byte local_28 [4];
  char local_24 [4];
  
                    /* Unresolved local var: CVector m_NudgeVec@[???]
                       Unresolved local var: uint8 m_bTumbleWhilstFalling@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: uint8 m_NudgeDir@[???]
                       Unresolved local var: uint8 m_bFallingOverRailing@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_28,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_38,0xc);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_3c,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
  this = CTask::operator_new(0x30);
  CTaskComplexFallToDeath(this,(uint)local_28[0],&CStack_38,local_3c[0] != '\0',local_24[0] != '\0')
  ;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685848` | **COPY** | `(unique, 0x100000ce, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685864` | **CBRANCH** | `` | `(ram, 0x68587c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x685868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x685870` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x685874` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x685874` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x685874` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685874` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685874` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68587c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x68587c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x68587c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68587c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x685884` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x685884` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x685884` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x685884` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x685884` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d2, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x685884` | **COPY** | `(unique, 0x100000cf, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x685884` | **COPY** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000ce, 1)` | Direct copy/assignment of a value |
| 20 | `0x68588c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x68588c` | **CBRANCH** | `` | `(ram, 0x6858a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x685890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x685898` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x68589c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x68589c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68589c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68589c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68589c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6858a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6858a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6858a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6858a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6858ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 34 | `0x6858ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6858ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6858ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6858ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d3, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6858ac` | **COPY** | `(unique, 0x100000d0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x6858ac` | **COPY** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000cf, 1)` | Direct copy/assignment of a value |
| 40 | `0x6858b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6858b4` | **CBRANCH** | `` | `(ram, 0x6858cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6858b8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6858c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6858c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x6858c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6858c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6858c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6858c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6858cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6858cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6858cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6858cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6858d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x6858d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6858d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6858d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6858d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6858d4` | **COPY** | `(unique, 0x100000d1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 59 | `0x6858d4` | **COPY** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d0, 1)` | Direct copy/assignment of a value |
| 60 | `0x6858dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x6858dc` | **CBRANCH** | `` | `(ram, 0x6858f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6858e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6858e8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x6858ec` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x6858ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6858ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6858ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6858ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6858f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6858f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6858f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6858f4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6858fc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 74 | `0x6858fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6858fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6858fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6858fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d5, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6858fc` | **COPY** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d1, 1)` | Direct copy/assignment of a value |
| 79 | `0x685904` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 80 | `0x685904` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x685904` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x685904` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x685904` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x685914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x685918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x685920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x68592c` | **CALL** | `` | `(ram, 0x32c390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 88 | `0x68592c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffffd8, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x68592c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x685930` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x685940` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000d6, 8)` | Return from current function |
| 92 | `0x685940` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 93 | `0x685940` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 542 | 555 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 542 | 555 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 543 | 555 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 543 | 554 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 544 | 554 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 545 | 554 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 545 | 553 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 546 | 553 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 547 | 553 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 547 | 552 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 548 | 552 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 549 | 552 | 3 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 549 | 550 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 161 | 550 | 389 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 556 | 569 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 556 | 569 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 557 | 569 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 557 | 568 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 558 | 568 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 559 | 568 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 559 | 567 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 560 | 567 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 561 | 567 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 561 | 566 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 562 | 566 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 563 | 566 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 563 | 564 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 428 | 564 | 136 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 570 | 583 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 570 | 583 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 571 | 583 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 571 | 582 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 572 | 582 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 573 | 582 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 573 | 581 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 574 | 581 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 575 | 581 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 575 | 580 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 576 | 580 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 577 | 580 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 577 | 578 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 173 | 578 | 405 |
| this | (register, 0x4000, 8) | ? | — | 139 | 183 | 44 |
| bVar1 | (unique, 0x100000ce, 1) | ? | — | 668 | 672 | 4 |
| bVar1 | (unique, 0x100000cf, 1) | ? | — | 669 | 673 | 4 |
| bVar1 | (unique, 0x100000d0, 1) | ? | — | 670 | 674 | 4 |
| bVar1 | (unique, 0x100000d1, 1) | ? | — | 671 | 675 | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x68587c | INDIRECT@0x685884 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x6858a4 | INDIRECT@0x6858ac |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x6858cc | INDIRECT@0x6858d4 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x6858f4 | INDIRECT@0x6858fc |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x68587c | INDIRECT@0x685884 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x6858a4 | INDIRECT@0x6858ac |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x6858cc | INDIRECT@0x6858d4 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x6858f4 | INDIRECT@0x6858fc |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68587c | INDIRECT@0x685884 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6858a4 | INDIRECT@0x6858ac |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6858cc | INDIRECT@0x6858d4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6858f4 | INDIRECT@0x6858fc |

### SSA Def-Use Graph

Nodes: 47 | Edges: 104

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685848 | — |
| block_1 | BlockNode | B1 | 0x685868 | — |
| block_2 | BlockNode | B2 | 0x68587c | — |
| block_3 | BlockNode | B3 | 0x685890 | — |
| block_4 | BlockNode | B4 | 0x6858a4 | — |
| block_5 | BlockNode | B5 | 0x6858b8 | — |
| block_6 | BlockNode | B6 | 0x6858cc | — |
| block_7 | BlockNode | B7 | 0x6858e0 | — |
| block_8 | BlockNode | B8 | 0x6858f4 | — |
| stmt_0 | StmtNode | assignment | 0x685848 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ce, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x685864 | 1 |
| expr_3 | ExprNode | None (ram, 0x68587c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x685868 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x685870 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x685874 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x685874 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685874 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685874 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685874 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68587c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x68587c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x68587c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x68587c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x685884 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x685884 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x685884 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x685884 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x685884 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d2, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x685884 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cf, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x685884 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x100000ce, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x68588c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x68588c | 21 |
| expr_43 | ExprNode | None (ram, 0x6858a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x685890 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x685898 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x68589c | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68589c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68589c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68589c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68589c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6858a4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6858a4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6858a4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6858a4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6858ac | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6858ac | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6858ac | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6858ac | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6858ac | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d3, 1), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6858ac | 38 |
| expr_77 | ExprNode | (unique, 0x100000d0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6858ac | 39 |
| expr_79 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000cf, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6858b4 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6858b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x6858cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6858b8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6858c0 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6858c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6858c4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6858c4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6858c4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6858c4 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6858cc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6858cc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6858cc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6858cc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6858d4 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6858d4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6858d4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x72, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6858d4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6858d4 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d4, 1), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6858d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6858d4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x100000d0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6858dc | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6858dc | 61 |
| expr_123 | ExprNode | None (ram, 0x6858f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6858e0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6858e8 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x6858ec | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6858ec | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6858ec | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6858ec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6858ec | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6858f4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6858f4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x6858f4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6858f4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6858fc | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6858fc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x86, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6858fc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x86, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6858fc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x86, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6858fc | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d5, 1), (const, 0x86, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6858fc | 78 |
| expr_157 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000d1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x685904 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x685904 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x685904 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x685904 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x685904 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x685914 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x685918 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x685920 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | call | 0x68592c | 87 |
| expr_175 | ExprNode | None (ram, 0x32c390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_176 | StmtNode | assignment | 0x68592c | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x68592c | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x685930 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | return | 0x685940 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x685940 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x685940 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685848 | (unique, 0x100000ce, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ce, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685864 | if ((ram, 0xd88608, 1)) goto (ram, 0x68587c, 1) |  | (ram, 0x68587c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x685868 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 3 | 0x685870 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x685874 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x685874 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x29, 4) | inferred |
| 6 | 0x685874 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x29, 4) | inferred |
| 7 | 0x685874 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x29, 4) | inferred |
| 8 | 0x685874 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x68587c | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 10 | 0x68587c | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 11 | 0x68587c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 12 | 0x68587c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 13 | 0x685884 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 14 | 0x685884 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x36, 4) | inferred |
| 15 | 0x685884 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x36, 4) | inferred |
| 16 | 0x685884 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x36, 4) | inferred |
| 17 | 0x685884 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d2, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d2, 1), (const, 0x36, 4) | inferred |
| 18 | 0x685884 | (unique, 0x100000cf, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000cf, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x685884 | (unique, 0x100000d2, 1) = copy((unique, 0x100000ce, 1)) | (unique, 0x100000d2, 1) | (unique, 0x100000ce, 1) | inferred |
| 20 | 0x68588c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x68588c | if ((unique, 0x31500, 1)) goto (ram, 0x6858a4, 1) |  | (ram, 0x6858a4, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x685890 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x685898 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x68589c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x68589c | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x49, 4) | inferred |
| 26 | 0x68589c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x49, 4) | inferred |
| 27 | 0x68589c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x49, 4) | inferred |
| 28 | 0x68589c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 29 | 0x6858a4 | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 30 | 0x6858a4 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 31 | 0x6858a4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 32 | 0x6858a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 33 | 0x6858ac | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 34 | 0x6858ac | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x58, 4) | inferred |
| 35 | 0x6858ac | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x58, 4) | inferred |
| 36 | 0x6858ac | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x58, 4) | inferred |
| 37 | 0x6858ac | (ram, 0xd88608, 1) = indirect((unique, 0x100000d3, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d3, 1), (const, 0x58, 4) | inferred |
| 38 | 0x6858ac | (unique, 0x100000d0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d0, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x6858ac | (unique, 0x100000d3, 1) = copy((unique, 0x100000cf, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000cf, 1) | inferred |
| 40 | 0x6858b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6858b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6858cc, 1) |  | (ram, 0x6858cc, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6858b8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 43 | 0x6858c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6858c4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 45 | 0x6858c4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x65, 4) | inferred |
| 46 | 0x6858c4 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x65, 4) | inferred |
| 47 | 0x6858c4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x65, 4) | inferred |
| 48 | 0x6858c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 49 | 0x6858cc | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 50 | 0x6858cc | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 51 | 0x6858cc | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 52 | 0x6858cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 53 | 0x6858d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 54 | 0x6858d4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x72, 4) | inferred |
| 55 | 0x6858d4 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x72, 4) | inferred |
| 56 | 0x6858d4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x72, 4) | inferred |
| 57 | 0x6858d4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d4, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d4, 1), (const, 0x72, 4) | inferred |
| 58 | 0x6858d4 | (unique, 0x100000d1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d1, 1) | (ram, 0xd88608, 1) | inferred |
| 59 | 0x6858d4 | (unique, 0x100000d4, 1) = copy((unique, 0x100000d0, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000d0, 1) | inferred |
| 60 | 0x6858dc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6858dc | if ((unique, 0x31500, 1)) goto (ram, 0x6858f4, 1) |  | (ram, 0x6858f4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x6858e0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 63 | 0x6858e8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x6858ec | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 65 | 0x6858ec | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x7f, 4) | inferred |
| 66 | 0x6858ec | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4) | inferred |
| 67 | 0x6858ec | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4) | inferred |
| 68 | 0x6858ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 69 | 0x6858f4 | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 70 | 0x6858f4 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 71 | 0x6858f4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 72 | 0x6858f4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 73 | 0x6858fc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 74 | 0x6858fc | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x86, 4) | inferred |
| 75 | 0x6858fc | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x86, 4) | inferred |
| 76 | 0x6858fc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x86, 4) | inferred |
| 77 | 0x6858fc | (ram, 0xd88608, 1) = indirect((unique, 0x100000d5, 1), (const, 0x86, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d5, 1), (const, 0x86, 4) | inferred |
| 78 | 0x6858fc | (unique, 0x100000d5, 1) = copy((unique, 0x100000d1, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000d1, 1) | inferred |
| 79 | 0x685904 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 80 | 0x685904 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4) | inferred |
| 81 | 0x685904 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x8b, 4) | inferred |
| 82 | 0x685904 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x8b, 4) | inferred |
| 83 | 0x685904 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 84 | 0x685914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 85 | 0x685918 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc4, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x0, 1) | inferred |
| 86 | 0x685920 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 87 | 0x68592c | (ram, 0x32c390, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (register, 0x108, 1), (register, 0x108, 1)) |  | (ram, 0x32c390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 88 | 0x68592c | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffffd8, 1)) | (register, 0x4008, 4) | (stack, 0xffffffffffffffd8, 1) | inferred |
| 89 | 0x68592c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 90 | 0x685930 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x685940 | return (unique, 0x100000d6, 8) |  | (const, 0x0, 8), (unique, 0x100000d6, 8) | inferred |
| 92 | 0x685940 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 93 | 0x685940 | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x685848\n0x685864"]
    BB1["Block 1\n0x685868\n0x685878"]
    BB2["Block 2\n0x68587c\n0x68588c"]
    BB3["Block 3\n0x685890\n0x6858a0"]
    BB4["Block 4\n0x6858a4\n0x6858b4"]
    BB5["Block 5\n0x6858b8\n0x6858c8"]
    BB6["Block 6\n0x6858cc\n0x6858dc"]
    BB7["Block 7\n0x6858e0\n0x6858f0"]
    BB8["Block 8\n0x6858f4\n0x685940"]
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
| 0 | 0x685848 | 0x685864 | 0 | 2 |
| 1 | 0x685868 | 0x685878 | 1 | 1 |
| 2 | 0x68587c | 0x68588c | 2 | 2 |
| 3 | 0x685890 | 0x6858a0 | 1 | 1 |
| 4 | 0x6858a4 | 0x6858b4 | 2 | 2 |
| 5 | 0x6858b8 | 0x6858c8 | 1 | 1 |
| 6 | 0x6858cc | 0x6858dc | 2 | 2 |
| 7 | 0x6858e0 | 0x6858f0 | 1 | 1 |
| 8 | 0x6858f4 | 0x685940 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x685848\n0x685867"]
    BB1["Block 1\n0x685868\n0x68587b"]
    BB2["Block 2\n0x68587c\n0x68588f"]
    BB3["Block 3\n0x685890\n0x6858a3"]
    BB4["Block 4\n0x6858a4\n0x6858b7"]
    BB5["Block 5\n0x6858b8\n0x6858cb"]
    BB6["Block 6\n0x6858cc\n0x6858df"]
    BB7["Block 7\n0x6858e0\n0x6858f3"]
    BB8["Block 8\n0x6858f4\n0x685943"]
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
| 0 | 0x685848 | 0x685867 | 8 |
| 1 | 0x685868 | 0x68587b | 5 |
| 2 | 0x68587c | 0x68588f | 5 |
| 3 | 0x685890 | 0x6858a3 | 5 |
| 4 | 0x6858a4 | 0x6858b7 | 5 |
| 5 | 0x6858b8 | 0x6858cb | 5 |
| 6 | 0x6858cc | 0x6858df | 5 |
| 7 | 0x6858e0 | 0x6858f3 | 5 |
| 8 | 0x6858f4 | 0x685943 | 20 |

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
| call_arg | callee: (ram, 0x32c390, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000d6 |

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
    CTaskComplexFallToDeath_callee["CTaskComplexFallToDeath"]
    CreateTask -->|"call"| CTaskComplexFallToDeath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFallToDeath` | `0x31b760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685874` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685884` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68589c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6858ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6858c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6858d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6858ec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6858fc` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685904` | No | Yes | operator_new |
| `CTaskComplexFallToDeath` | `CTaskComplexFallToDeath` | `0x32c390` | `0x68592c` | No | Yes | CTaskComplexFallToDeath |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec60` | — | — | DATA | No | Yes |
| `0x31b76c` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | COMPUTED_CALL | Yes | Yes |
| `0x87c390` | — | — | INDIRECTION | No | Yes |
| `0x8e01d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`

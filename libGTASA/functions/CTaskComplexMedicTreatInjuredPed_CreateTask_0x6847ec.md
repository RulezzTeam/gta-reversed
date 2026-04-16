# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6847ec` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x6847ec` .. `0x6848fb` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:154
DWARF DIE: cfa982
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6847ec
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexMedicTreatInjuredPed @ 0x32f360 | CTaskComplexMedicTreatInjuredPed
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: bool[4] | bool[4
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.h:154
   DWARF DIE: cfa982
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexMedicTreatInjuredPed::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pAmbulance;
  CPed *pColleague;
  CTaskComplexMedicTreatInjuredPed *this;
  bool local_48 [4];
  int local_44;
  int local_40;
  undefined1[4] auStack_3c [4];
  undefined1[4] auStack_38 [4];
  undefined1[4] auStack_34 [4];
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: bool m_bIsDriver@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * m_pColleague@[???]
                       Unresolved local var: CVehicle * m_pAmbulance@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_40 == -1) {
    pAmbulance = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pAmbulance = CPools::GetVehicle(local_40);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int pslot@[???] */
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_44 == -1) {
    pColleague = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pColleague = CPools::GetPed(local_44);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_48,1);
  this = CTask::operator_new(0x48);
  CTaskComplexMedicTreatInjuredPed(this,pAmbulance,pColleague,local_48[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6847ec` | **COPY** | `(unique, 0x100000b0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68480c` | **CBRANCH** | `` | `(ram, 0x684824, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x684810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x684818` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68481c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68481c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68481c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68481c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68481c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x684824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x684824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x684824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x684824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68482c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x68482c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68482c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68482c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68482c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b1, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68482c` | **COPY** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b0, 1)` | Direct copy/assignment of a value |
| 19 | `0x684834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x684838` | **CBRANCH** | `` | `(ram, 0x6848dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x68483c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 22 | `0x68483c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68483c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68483c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x684848` | **COPY** | `(unique, 0x100000b5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x68484c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x684854` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x684858` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x684858` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x1000009e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x684858` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000009f, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x684858` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x684860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x1000009e, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x684860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000009f, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x684860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x684868` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x684868` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x684868` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x684868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b2, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x684868` | **COPY** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000b8, 1)` | Direct copy/assignment of a value |
| 40 | `0x684868` | **CAST** | `(unique, 0x100000b8, 1)` | `(unique, 0x100000a3, 1)` | Type cast without changing bit representation |
| 41 | `0x684870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 42 | `0x684874` | **CBRANCH** | `` | `(ram, 0x6848ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x684878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 44 | `0x684878` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x684878` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x684884` | **COPY** | `(unique, 0x100000b7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 47 | `0x684888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x684890` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x684894` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 50 | `0x684894` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100000ad, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x684894` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100000ad, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x68489c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6848a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 55 | `0x6848a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6848a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b3, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6848a4` | **COPY** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b9, 1)` | Direct copy/assignment of a value |
| 58 | `0x6848a4` | **CAST** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000ae, 1)` | Type cast without changing bit representation |
| 59 | `0x6848ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 60 | `0x6848ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6848ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6848c0` | **CALL** | `` | `(ram, 0x32f360, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (...` | Direct function call |
| 63 | `0x6848c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6848c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x6848d8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ba, 8)` | Return from current function |
| 66 | `0x6848d8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 67 | `0x6848d8` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x6848dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x6848e4` | **INT_NOTEQUAL** | `(unique, 0x1000009d, 1)` | `(unique, 0x100000a3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x6848e4` | **CBRANCH** | `` | `(ram, 0x68484c, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6848e4` | **MULTIEQUAL** | `(unique, 0x10000095, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6848e4` | **MULTIEQUAL** | `(unique, 0x1000009e, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6848e4` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6848e4` | **MULTIEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000b4, 1), (unique, 0x100000b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6848e4` | **COPY** | `(unique, 0x100000b4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 76 | `0x6848ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x6848f4` | **INT_NOTEQUAL** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x6848f4` | **CBRANCH** | `` | `(ram, 0x684888, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6848f4` | **MULTIEQUAL** | `(unique, 0x100000a4, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6848f4` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6848f4` | **MULTIEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000b6, 1), (unique, 0x100000b7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6848f4` | **COPY** | `(unique, 0x100000b6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pColleague | (unique, 0x100000a4, 8) | ? | — | 169 | 698 | 529 |
| pColleague | (register, 0x4000, 8) | ? | — | 125 | 698 | 573 |
| pColleague | (register, 0x40a0, 8) | ? | — | 198 | 698 | 500 |
| this | (register, 0x4000, 8) | ? | — | 161 | 170 | 9 |
| local_48 | (unique, 0x1000009e, 1) | ? | — | 536 | 695 | 159 |
| local_48 | (unique, 0x100000ad, 1) | ? | — | 539 | 700 | 161 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 533 | 547 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 533 | 547 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 534 | 547 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 534 | 695 | 161 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 535 | 695 | 160 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 536 | 545 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 537 | 545 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 537 | 700 | 163 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 538 | 700 | 162 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 539 | 543 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 540 | 543 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 540 | 541 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 169 | 541 | 372 |
| bVar2 | (unique, 0x100000b0, 1) | ? | — | 703 | 704 | 1 |
| pAmbulance | (unique, 0x10000095, 8) | ? | — | 169 | 693 | 524 |
| pAmbulance | (register, 0x4000, 8) | ? | — | 76 | 693 | 617 |
| pAmbulance | (register, 0x4098, 8) | ? | — | 205 | 693 | 488 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 563 | 577 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 563 | 577 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 564 | 577 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 69 | 564 | 495 |
| cVar1 | (unique, 0x100000a3, 1) | ? | — | 209 | 711 | 502 |
| cVar1 | (unique, 0x100000ae, 1) | ? | — | 202 | 712 | 510 |
| cVar1 | (unique, 0x100000b4, 1) | ? | — | 697 | 707 | 10 |
| cVar1 | (unique, 0x100000b5, 1) | ? | — | 697 | 708 | 11 |
| cVar1 | (unique, 0x100000b6, 1) | ? | — | 701 | 709 | 8 |
| cVar1 | (unique, 0x100000b7, 1) | ? | — | 701 | 710 | 9 |
| local_44 | (unique, 0x1000009f, 4) | ? | — | 551 | 696 | 145 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 548 | 562 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 548 | 562 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 549 | 562 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 549 | 696 | 147 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 550 | 696 | 146 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 551 | 560 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 552 | 560 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 118 | 552 | 434 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pColleague | (unique, 0x100000a4, 8) | 0x6848f4 | CALL@0x6848c0 |
| local_48 | (unique, 0x1000009e, 1) | 0x6848e4 | INDIRECT@0x684858, MULTIEQUAL@0x684860 |
| local_48 | (unique, 0x100000ad, 1) | 0x6848f4 | INDIRECT@0x684894, MULTIEQUAL@0x68489c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x684824 | INDIRECT@0x68482c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x684860 | INDIRECT@0x684868 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68489c | INDIRECT@0x6848a4 |
| pAmbulance | (unique, 0x10000095, 8) | 0x6848e4 | CALL@0x6848c0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x684824 | INDIRECT@0x68482c |
| cVar1 | (unique, 0x100000a3, 1) | 0x6848e4 | INT_NOTEQUAL@0x6848e4, CAST@0x684868 |
| cVar1 | (unique, 0x100000ae, 1) | 0x6848f4 | INT_NOTEQUAL@0x6848f4, CAST@0x6848a4 |
| local_44 | (unique, 0x1000009f, 4) | 0x6848e4 | INDIRECT@0x684858, MULTIEQUAL@0x684860 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x684824 | INDIRECT@0x68482c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x684860 | INDIRECT@0x684868 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 95

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6847ec | — |
| block_1 | BlockNode | B1 | 0x684810 | — |
| block_2 | BlockNode | B2 | 0x684824 | — |
| block_3 | BlockNode | B3 | 0x6848dc | — |
| block_4 | BlockNode | B4 | 0x68483c | — |
| block_5 | BlockNode | B5 | 0x6848e4 | — |
| block_6 | BlockNode | B6 | 0x68484c | — |
| block_7 | BlockNode | B7 | 0x684860 | — |
| block_8 | BlockNode | B8 | 0x6848ec | — |
| block_9 | BlockNode | B9 | 0x684878 | — |
| block_10 | BlockNode | B10 | 0x6848f4 | — |
| block_11 | BlockNode | B11 | 0x684888 | — |
| block_12 | BlockNode | B12 | 0x68489c | — |
| stmt_0 | StmtNode | assignment | 0x6847ec | 0 |
| expr_1 | ExprNode | (unique, 0x100000b0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68480c | 1 |
| expr_3 | ExprNode | None (ram, 0x684824, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x684810 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x684818 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68481c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68481c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68481c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68481c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68481c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x684824 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x684824 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x684824 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x684824 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x68482c | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68482c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68482c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68482c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68482c | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b1, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68482c | 18 |
| expr_37 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000b0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x684834 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x684838 | 20 |
| expr_41 | ExprNode | None (ram, 0x6848dc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x68483c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68483c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68483c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68483c | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x684848 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x68484c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x684854 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x684858 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x684858 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x1000009e, 1), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x684858 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000009f, 4), (const, 0x60, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x684858 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x684860 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x1000009e, 1), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x684860 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000009f, 4), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x684860 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_70 | StmtNode | call | 0x684868 | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x684868 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x684868 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x684868 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b2, 1), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x684868 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100000b8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x684868 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x100000a3, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x684870 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x684874 | 42 |
| expr_85 | ExprNode | None (ram, 0x6848ec, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | call | 0x684878 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x684878 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x7d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x684878 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x684884 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x684888 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x684890 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x684894 | 49 |
| expr_99 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x684894 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x100000ad, 1), (const, 0x91, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x684894 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68489c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x100000ad, 1), (stack, 0xfffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x68489c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6848a4 | 54 |
| expr_109 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6848a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x9e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6848a4 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b3, 1), (const, 0x9e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6848a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000b9, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6848a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000ae, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6848ac | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6848ac | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xa1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6848ac | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x6848c0 | 62 |
| expr_125 | ExprNode | None (ram, 0x32f360, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (uni... | — | — |
| stmt_126 | StmtNode | assignment | 0x6848c0 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6848c4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x6848d8 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6848d8 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6848d8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6848dc | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6848e4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x100000a3, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x6848e4 | 70 |
| expr_141 | ExprNode | None (ram, 0x68484c, 1), (unique, 0x1000009d, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6848e4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000095, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6848e4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000009e, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6848e4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000009f, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x6848e4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000b4, 1), (unique, 0x100000b5, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6848e4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000b4, 1) (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6848ec | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6848f4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x6848f4 | 78 |
| expr_157 | ExprNode | None (ram, 0x684888, 1), (unique, 0x100000ac, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6848f4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000a4, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6848f4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ad, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6848f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000b6, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6848f4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000b6, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6847ec | (unique, 0x100000b0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b0, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68480c | if ((ram, 0xd88608, 1)) goto (ram, 0x684824, 1) |  | (ram, 0x684824, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x684810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 3 | 0x684818 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68481c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68481c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4) | inferred |
| 6 | 0x68481c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x68481c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x68481c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x684824 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 10 | 0x684824 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 11 | 0x684824 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 12 | 0x684824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 13 | 0x68482c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 14 | 0x68482c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4) | inferred |
| 15 | 0x68482c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x68482c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x68482c | (ram, 0xd88608, 1) = indirect((unique, 0x100000b1, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b1, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x68482c | (unique, 0x100000b1, 1) = copy((unique, 0x100000b0, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000b0, 1) | inferred |
| 19 | 0x684834 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x684838 | if ((register, 0x108, 1)) goto (ram, 0x6848dc, 1) |  | (ram, 0x6848dc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x68483c | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffc0, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc0, 4) | inferred |
| 22 | 0x68483c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x4c, 4) | inferred |
| 23 | 0x68483c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4) | inferred |
| 24 | 0x68483c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4c, 4) | inferred |
| 25 | 0x684848 | (unique, 0x100000b5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b5, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x68484c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 27 | 0x684854 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x684858 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x684858 | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x1000009e, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x1000009e, 1), (const, 0x60, 4) | inferred |
| 30 | 0x684858 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000009f, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000009f, 4), (const, 0x60, 4) | inferred |
| 31 | 0x684858 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 32 | 0x684860 | (stack, 0xffffffffffffffb8, 1) = phi((unique, 0x1000009e, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x1000009e, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 33 | 0x684860 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x1000009f, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000009f, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 34 | 0x684860 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 35 | 0x684868 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x684868 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6d, 4) | inferred |
| 37 | 0x684868 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4) | inferred |
| 38 | 0x684868 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b2, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b2, 1), (const, 0x6d, 4) | inferred |
| 39 | 0x684868 | (unique, 0x100000b2, 1) = copy((unique, 0x100000b8, 1)) | (unique, 0x100000b2, 1) | (unique, 0x100000b8, 1) | inferred |
| 40 | 0x684868 | (unique, 0x100000b8, 1) = cast((unique, 0x100000a3, 1)) | (unique, 0x100000b8, 1) | (unique, 0x100000a3, 1) | inferred |
| 41 | 0x684870 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | inferred |
| 42 | 0x684874 | if ((register, 0x108, 1)) goto (ram, 0x6848ec, 1) |  | (ram, 0x6848ec, 1), (register, 0x108, 1) | inferred |
| 43 | 0x684878 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffbc, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffbc, 4) | inferred |
| 44 | 0x684878 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x7d, 4) | inferred |
| 45 | 0x684878 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 46 | 0x684884 | (unique, 0x100000b7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b7, 1) | (ram, 0xd88608, 1) | inferred |
| 47 | 0x684888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 48 | 0x684890 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x684894 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 50 | 0x684894 | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x100000ad, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x100000ad, 1), (const, 0x91, 4) | inferred |
| 51 | 0x684894 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 52 | 0x68489c | (stack, 0xffffffffffffffb8, 1) = phi((unique, 0x100000ad, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x100000ad, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 53 | 0x68489c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 54 | 0x6848a4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 55 | 0x6848a4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x9e, 4) | inferred |
| 56 | 0x6848a4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b3, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b3, 1), (const, 0x9e, 4) | inferred |
| 57 | 0x6848a4 | (unique, 0x100000b3, 1) = copy((unique, 0x100000b9, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000b9, 1) | inferred |
| 58 | 0x6848a4 | (unique, 0x100000b9, 1) = cast((unique, 0x100000ae, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000ae, 1) | inferred |
| 59 | 0x6848ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 60 | 0x6848ac | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xa1, 4) | inferred |
| 61 | 0x6848ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 62 | 0x6848c0 | (ram, 0x32f360, 8)((register, 0x4000, 8), (unique, 0x10000095, 8), (unique, 0x100000a4, 8), (stack, 0xffffffffffffffb8, 1)) |  | (ram, 0x32f360, 8), (register, 0x4000, 8), (unique, 0x10000095, 8),... | inferred |
| 63 | 0x6848c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 64 | 0x6848c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x6848d8 | return (unique, 0x100000ba, 8) |  | (const, 0x0, 8), (unique, 0x100000ba, 8) | inferred |
| 66 | 0x6848d8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 67 | 0x6848d8 | (unique, 0x100000ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x6848dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x6848e4 | (unique, 0x1000009d, 1) = int_notequal((unique, 0x100000a3, 1), (const, 0x0, 1)) | (unique, 0x1000009d, 1) | (unique, 0x100000a3, 1), (const, 0x0, 1) | inferred |
| 70 | 0x6848e4 | if ((unique, 0x1000009d, 1)) goto (ram, 0x68484c, 1) |  | (ram, 0x68484c, 1), (unique, 0x1000009d, 1) | inferred |
| 71 | 0x6848e4 | (unique, 0x10000095, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000095, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x6848e4 | (unique, 0x1000009e, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (unique, 0x1000009e, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 73 | 0x6848e4 | (unique, 0x1000009f, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000009f, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 74 | 0x6848e4 | (unique, 0x100000a3, 1) = phi((unique, 0x100000b4, 1), (unique, 0x100000b5, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000b4, 1), (unique, 0x100000b5, 1) | inferred |
| 75 | 0x6848e4 | (unique, 0x100000b4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b4, 1) | (ram, 0xd88608, 1) | inferred |
| 76 | 0x6848ec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x6848f4 | (unique, 0x100000ac, 1) = int_notequal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x100000ac, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 78 | 0x6848f4 | if ((unique, 0x100000ac, 1)) goto (ram, 0x684888, 1) |  | (ram, 0x684888, 1), (unique, 0x100000ac, 1) | inferred |
| 79 | 0x6848f4 | (unique, 0x100000a4, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6848f4 | (unique, 0x100000ad, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (unique, 0x100000ad, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 81 | 0x6848f4 | (unique, 0x100000ae, 1) = phi((unique, 0x100000b6, 1), (unique, 0x100000b7, 1)) | (unique, 0x100000ae, 1) | (unique, 0x100000b6, 1), (unique, 0x100000b7, 1) | inferred |
| 82 | 0x6848f4 | (unique, 0x100000b6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b6, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6847ec\n0x68480c"]
    BB1["Block 1\n0x684810\n0x684820"]
    BB2["Block 2\n0x684824\n0x684838"]
    BB3["Block 3\n0x6848dc\n0x6848e4"]
    BB4["Block 4\n0x68483c\n0x684848"]
    BB5["Block 5\n0x6848e4\n0x6848e4"]
    BB6["Block 6\n0x68484c\n0x68485c"]
    BB7["Block 7\n0x684860\n0x684874"]
    BB8["Block 8\n0x6848ec\n0x6848f4"]
    BB9["Block 9\n0x684878\n0x684884"]
    BB10["Block 10\n0x6848f4\n0x6848f4"]
    BB11["Block 11\n0x684888\n0x684898"]
    BB12["Block 12\n0x68489c\n0x6848d8"]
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
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6847ec | 0x68480c | 0 | 2 |
| 1 | 0x684810 | 0x684820 | 1 | 1 |
| 2 | 0x684824 | 0x684838 | 2 | 2 |
| 3 | 0x6848dc | 0x6848e4 | 1 | 1 |
| 4 | 0x68483c | 0x684848 | 1 | 1 |
| 5 | 0x6848e4 | 0x6848e4 | 2 | 2 |
| 6 | 0x68484c | 0x68485c | 1 | 1 |
| 7 | 0x684860 | 0x684874 | 2 | 2 |
| 8 | 0x6848ec | 0x6848f4 | 1 | 1 |
| 9 | 0x684878 | 0x684884 | 1 | 1 |
| 10 | 0x6848f4 | 0x6848f4 | 2 | 2 |
| 11 | 0x684888 | 0x684898 | 1 | 1 |
| 12 | 0x68489c | 0x6848d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6847ec\n0x68480f"]
    BB1["Block 1\n0x684810\n0x684823"]
    BB2["Block 2\n0x684824\n0x68483b"]
    BB3["Block 3\n0x68483c\n0x68484b"]
    BB4["Block 4\n0x68484c\n0x68485f"]
    BB5["Block 5\n0x684860\n0x684877"]
    BB6["Block 6\n0x684878\n0x684887"]
    BB7["Block 7\n0x684888\n0x68489b"]
    BB8["Block 8\n0x68489c\n0x6848db"]
    BB9["Block 9\n0x6848dc\n0x6848e7"]
    BB10["Block 10\n0x6848e8\n0x6848eb"]
    BB11["Block 11\n0x6848ec\n0x6848f7"]
    BB12["Block 12\n0x6848f8\n0x6848fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6847ec | 0x68480f | 9 |
| 1 | 0x684810 | 0x684823 | 5 |
| 2 | 0x684824 | 0x68483b | 6 |
| 3 | 0x68483c | 0x68484b | 4 |
| 4 | 0x68484c | 0x68485f | 5 |
| 5 | 0x684860 | 0x684877 | 6 |
| 6 | 0x684878 | 0x684887 | 4 |
| 7 | 0x684888 | 0x68489b | 5 |
| 8 | 0x68489c | 0x6848db | 16 |
| 9 | 0x6848dc | 0x6848e7 | 3 |
| 10 | 0x6848e8 | 0x6848eb | 1 |
| 11 | 0x6848ec | 0x6848f7 | 3 |
| 12 | 0x6848f8 | 0x6848fb | 1 |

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
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f360, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ba |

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
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexMedicTreatInjuredPed_callee["CTaskComplexMedicTreatInjuredPed"]
    CreateTask -->|"call"| CTaskComplexMedicTreatInjuredPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexMedicTreatInjuredPed` | `0x3193e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68481c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68482c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68483c` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684858` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684868` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x684878` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684894` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6848a4` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6848ac` | No | Yes | operator_new |
| `CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x32f360` | `0x6848c0` | No | Yes | CTaskComplexMedicTreatInjuredPed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93daa0` | — | — | DATA | No | Yes |
| `0x3193ec` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | COMPUTED_CALL | Yes | Yes |
| `0x87c2f8` | — | — | INDIRECTION | No | Yes |
| `0x8dff70` | — | — | DATA | No | Yes |
| `0x6837ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`

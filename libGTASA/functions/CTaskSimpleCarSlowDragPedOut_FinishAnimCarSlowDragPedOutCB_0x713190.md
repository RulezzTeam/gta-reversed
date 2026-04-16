# Function: `FinishAnimCarSlowDragPedOutCB`

> **Qualified Name:** `CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713190` |
| **Signature** | `void FinishAnimCarSlowDragPedOutCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSlowDragPedOut` |
| **Class** | `CTaskSimpleCarSlowDragPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x713190` .. `0x71329b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4471
DWARF DIE: f2a1d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713190
 * Qualified namespace: CTaskSimpleCarSlowDragPedOut
 * Class / struct (namespace): CTaskSimpleCarSlowDragPedOut
 * Signature: void FinishAnimCarSlowDragPedOutCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: GetDoorStatus @ 0x327890 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32ffe0 | CDamageManager
 * TYPE: long | long
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* TaskCarAccessories.cpp:4471
   DWARF DIE: f2a1d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB
               (CAnimBlendAssociation *pAnim,void *pData)

{
  int iVar1;
  uint32 uVar2;
  long lVar3;
  int index;
  
                    /* Unresolved local var: CTaskSimpleCarSlowDragPedOut * p@[???] */
  *(undefined1 *)((long)pData + 0x10) = 1;
  *(undefined8 *)((long)pData + 0x18) = 0;
  if (*(long *)((long)pData + 0x20) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int *
                       animGroup, int * animID) */
    if (*(int *)((long)pData + 0x28) - 10U < 2) {
      index = 0x16c;
    }
    else if (*(int *)((long)pData + 0x28) == 0x12) {
      index = 0x16e;
    }
    else {
      index = 0x16d;
    }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    iVar1 = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       *(byte *)(*(long *)(*(long *)((long)pData + 0x20) + 0x4a8) + 0xde),index);
    (**(code **)(**(long **)((long)pData + 0x20) + 0xe8))
              (0x3f800000,*(long **)((long)pData + 0x20),0,*(undefined4 *)((long)pData + 0x28),iVar1
               ,index);
    lVar3 = *(long *)((long)pData + 0x20);
    if (((lVar3 != 0) && (*(int *)(lVar3 + 0x734) == 0)) &&
       ((uVar2 = CDamageManager::GetDoorStatus
                           ((CDamageManager *)(lVar3 + 0x758),*(int32 *)((long)pData + 0x28)),
        uVar2 == 0 ||
        (uVar2 = CDamageManager::GetDoorStatus
                           ((CDamageManager *)(*(long *)((long)pData + 0x20) + 0x758),
                            *(int32 *)((long)pData + 0x28)), uVar2 == 2)))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint32 nStatus@[???] */
      uVar2 = CDamageManager::GetDoorStatus
                        ((CDamageManager *)(*(long *)((long)pData + 0x20) + 0x758),
                         *(int32 *)((long)pData + 0x28));
      CDamageManager::SetDoorStatus
                ((CDamageManager *)(*(long *)((long)pData + 0x20) + 0x758),
                 *(int32 *)((long)pData + 0x28),uVar2 + 1);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7131a0` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x7131a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7131a0` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x7131a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 4 | `0x7131a8` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x7131a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x7131a8` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x7131a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 8 | `0x7131ac` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x7131ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x7131ac` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x7131ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 12 | `0x7131b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7131b0` | **CBRANCH** | `` | `(ram, 0x71323c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7131b4` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x28, 8)` | Integer addition |
| 15 | `0x7131b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7131b4` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x7131b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 18 | `0x7131b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer subtraction |
| 19 | `0x7131bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 20 | `0x7131c0` | **CBRANCH** | `` | `(ram, 0x7131cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7131c4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x16c, 4)` | Direct copy/assignment of a value |
| 22 | `0x7131c8` | **BRANCH** | `` | `(ram, 0x7131e0, 1)` | Unconditional jump to target address |
| 23 | `0x7131cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 24 | `0x7131d0` | **CBRANCH** | `` | `(ram, 0x7131dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7131d4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x16e, 4)` | Direct copy/assignment of a value |
| 26 | `0x7131d8` | **BRANCH** | `` | `(ram, 0x7131e0, 1)` | Unconditional jump to target address |
| 27 | `0x7131dc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x16d, 4)` | Direct copy/assignment of a value |
| 28 | `0x7131e0` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Integer addition |
| 29 | `0x7131e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7131e0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7131e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 32 | `0x7131f0` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Integer addition |
| 33 | `0x7131f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x7131f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7131f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 36 | `0x7131fc` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7131fc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x713200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 39 | `0x713204` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x20, 8)` | Integer addition |
| 40 | `0x713204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x713204` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x713204` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 43 | `0x713208` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x28, 8)` | Integer addition |
| 44 | `0x713208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x713208` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x713208` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 47 | `0x713214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 48 | `0x713224` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4048, 8), (const, 0xe8, 8)` | Integer addition |
| 49 | `0x713224` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x713224` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 51 | `0x713228` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 52 | `0x71322c` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x20, 8)` | Integer addition |
| 53 | `0x71322c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x71322c` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x71322c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 56 | `0x713230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x713230` | **CBRANCH** | `` | `(ram, 0x71323c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x713234` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Integer addition |
| 59 | `0x713234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x713234` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 61 | `0x713238` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x713238` | **CBRANCH** | `` | `(ram, 0x713248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x713244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x713248` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x28, 8)` | Integer addition |
| 65 | `0x713248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x713248` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 67 | `0x713248` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 68 | `0x71324c` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4040, 8), (const, 0x758, 8)` | Integer addition |
| 69 | `0x71324c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 70 | `0x713250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 71 | `0x713254` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x713254` | **CBRANCH** | `` | `(ram, 0x713270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x713258` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x20, 8)` | Integer addition |
| 74 | `0x713258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x713258` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 76 | `0x713258` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 77 | `0x71325c` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x28, 8)` | Integer addition |
| 78 | `0x71325c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x71325c` | **CAST** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 80 | `0x71325c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 81 | `0x713260` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x758, 8)` | Integer addition |
| 82 | `0x713260` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 83 | `0x713264` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 84 | `0x713268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 85 | `0x71326c` | **CBRANCH** | `` | `(ram, 0x71323c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x713270` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x20, 8)` | Integer addition |
| 87 | `0x713270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x713270` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x713270` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 90 | `0x713274` | **INT_ADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x28, 8)` | Integer addition |
| 91 | `0x713274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x713274` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 93 | `0x713274` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 94 | `0x713278` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8), (const, 0x758, 8)` | Integer addition |
| 95 | `0x713278` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 96 | `0x71327c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 97 | `0x713280` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x20, 8)` | Integer addition |
| 98 | `0x713280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x713280` | **CAST** | `(unique, 0x1000014d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 100 | `0x713280` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 101 | `0x713284` | **INT_ADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x28, 8)` | Integer addition |
| 102 | `0x713284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x713284` | **CAST** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x713284` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 105 | `0x71328c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x713290` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4040, 8), (const, 0x758, 8)` | Integer addition |
| 107 | `0x713290` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 108 | `0x713298` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 109 | `0x713298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | ? | — | 85 | 114 | 29 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |
| index | (register, 0x40a0, 4) | ? | — | 62 | 488 | 426 |
| index | (register, 0x40a0, 4) | ? | — | 488 | 492 | 4 |
| index | (register, 0x40a0, 4) | ? | — | 488 | 491 | 3 |
| index | (register, 0x40a0, 4) | ? | — | 488 | 490 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 62 | 83 | 21 |
| pData | (register, 0x4008, 8) | ? | — | 546 | 579 | 33 |
| uVar2 | (register, 0x4000, 4) | ? | — | 119 | 120 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 135 | 141 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 161 | 176 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x40a0, 4) | 0x7131e0 | CALL@0x713200, CALLIND@0x713228 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713190 | — |
| block_1 | BlockNode | B1 | 0x7131b4 | — |
| block_2 | BlockNode | B2 | 0x7131cc | — |
| block_3 | BlockNode | B3 | 0x7131dc | — |
| block_4 | BlockNode | B4 | 0x7131d4 | — |
| block_5 | BlockNode | B5 | 0x7131c4 | — |
| block_6 | BlockNode | B6 | 0x7131e0 | — |
| block_7 | BlockNode | B7 | 0x713234 | — |
| block_8 | BlockNode | B8 | 0x713248 | — |
| block_9 | BlockNode | B9 | 0x713258 | — |
| block_10 | BlockNode | B10 | 0x713270 | — |
| block_11 | BlockNode | B11 | 0x71323c | — |
| stmt_0 | StmtNode | assignment | 0x7131a0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7131a0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7131a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7131a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7131a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7131a8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7131a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7131a8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7131ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7131ac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7131ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7131ac | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7131b0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7131b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x71323c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7131b4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7131b4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7131b4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7131b4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7131b8 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7131bc | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7131c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x7131cc, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7131c4 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (const, 0x16c, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7131c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7131e0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7131cc | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7131d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7131dc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7131d4 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (const, 0x16e, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7131d8 | 26 |
| expr_53 | ExprNode | None (ram, 0x7131e0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7131dc | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 4) (const, 0x16d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7131e0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7131e0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7131e0 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x7131e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7131f0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7131f0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7131f0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7131f0 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7131fc | 36 |
| expr_73 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7131fc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | call | 0x713200 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x713204 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | load | 0x713204 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x713204 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x713204 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x713208 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x713208 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x713208 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x713208 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_94 | StmtNode | load | 0x713214 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x713224 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4048, 8), (const, 0xe8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x713224 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x713224 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_102 | StmtNode | call | 0x713228 | 51 |
| expr_103 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (c... | — | — |
| stmt_104 | StmtNode | assignment | 0x71322c | 52 |
| expr_105 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71322c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71322c | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71322c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x713230 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x713230 | 57 |
| expr_115 | ExprNode | None (ram, 0x71323c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x713234 | 58 |
| expr_117 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_118 | StmtNode | load | 0x713234 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x713234 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x713238 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x713238 | 62 |
| expr_125 | ExprNode | None (ram, 0x713248, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | return | 0x713244 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x713248 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | load | 0x713248 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x713248 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x713248 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71324c | 68 |
| expr_137 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4040, 8), (const, 0x758, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71324c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_140 | StmtNode | call | 0x713250 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_142 | StmtNode | assignment | 0x713254 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x713254 | 72 |
| expr_145 | ExprNode | None (ram, 0x713270, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x713258 | 73 |
| expr_147 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | load | 0x713258 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x713258 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x713258 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71325c | 77 |
| expr_155 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | load | 0x71325c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71325c | 79 |
| expr_159 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71325c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x713260 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x758, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x713260 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_166 | StmtNode | call | 0x713264 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_168 | StmtNode | assignment | 0x713268 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x71326c | 85 |
| expr_171 | ExprNode | None (ram, 0x71323c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x713270 | 86 |
| expr_173 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | load | 0x713270 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x713270 | 88 |
| expr_177 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x713270 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x713274 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | load | 0x713274 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x713274 | 92 |
| expr_185 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x713274 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x713278 | 94 |
| expr_189 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8), (const, 0x758, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x713278 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8) | — | — |
| stmt_192 | StmtNode | call | 0x71327c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_194 | StmtNode | assignment | 0x713280 | 97 |
| expr_195 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | load | 0x713280 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x713280 | 99 |
| expr_199 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x713280 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x713284 | 101 |
| expr_203 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | load | 0x713284 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x713284 | 103 |
| expr_207 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x713284 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71328c | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x713290 | 106 |
| expr_213 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4040, 8), (const, 0x758, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x713290 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_216 | StmtNode | call | 0x713298 | 108 |
| expr_217 | ExprNode | None (ram, 0x32ffe0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (unique,... | — | — |
| stmt_218 | StmtNode | return | 0x713298 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7131a0 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x20, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x20, 8) | exact |
| 1 | 0x7131a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7131a0 | (unique, 0x10000055, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x7131a0 | (unique, 0xc200, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8) | inferred |
| 4 | 0x7131a8 | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0x10, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x10, 8) | exact |
| 5 | 0x7131a8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x7131a8 | (unique, 0x10000065, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x7131a8 | (unique, 0xbc00, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8) | inferred |
| 8 | 0x7131ac | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x18, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x18, 8) | exact |
| 9 | 0x7131ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x7131ac | (unique, 0x10000075, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x7131ac | (unique, 0xc200, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8) | inferred |
| 12 | 0x7131b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7131b0 | if ((unique, 0x31600, 1)) goto (ram, 0x71323c, 1) |  | (ram, 0x71323c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7131b4 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0x28, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x28, 8) | exact |
| 15 | 0x7131b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7131b4 | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x7131b4 | (unique, 0xc000, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8) | inferred |
| 18 | 0x7131b8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 19 | 0x7131bc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 20 | 0x7131c0 | if ((register, 0x105, 1)) goto (ram, 0x7131cc, 1) |  | (ram, 0x7131cc, 1), (register, 0x105, 1) | inferred |
| 21 | 0x7131c4 | (register, 0x40a0, 4) = copy((const, 0x16c, 4)) | (register, 0x40a0, 4) | (const, 0x16c, 4) | inferred |
| 22 | 0x7131c8 | branch((ram, 0x7131e0, 1)) |  | (ram, 0x7131e0, 1) | inferred |
| 23 | 0x7131cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 24 | 0x7131d0 | if ((register, 0x108, 1)) goto (ram, 0x7131dc, 1) |  | (ram, 0x7131dc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7131d4 | (register, 0x40a0, 4) = copy((const, 0x16e, 4)) | (register, 0x40a0, 4) | (const, 0x16e, 4) | inferred |
| 26 | 0x7131d8 | branch((ram, 0x7131e0, 1)) |  | (ram, 0x7131e0, 1) | inferred |
| 27 | 0x7131dc | (register, 0x40a0, 4) = copy((const, 0x16d, 4)) | (register, 0x40a0, 4) | (const, 0x16d, 4) | inferred |
| 28 | 0x7131e0 | (unique, 0x10000095, 8) = (register, 0x4040, 8) + (const, 0x4a8, 8) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | exact |
| 29 | 0x7131e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7131e0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 31 | 0x7131e0 | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 32 | 0x7131f0 | (unique, 0x1000009d, 8) = (register, 0x4040, 8) + (const, 0xde, 8) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0xde, 8) | exact |
| 33 | 0x7131f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x7131f0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x7131f0 | (unique, 0xbc00, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8) | inferred |
| 36 | 0x7131fc | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 37 | 0x7131fc | (register, 0x4000, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 38 | 0x713200 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 39 | 0x713204 | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (const, 0x20, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x20, 8) | exact |
| 40 | 0x713204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x713204 | (unique, 0x100000a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x713204 | (unique, 0xc200, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8) | inferred |
| 43 | 0x713208 | (unique, 0x100000bd, 8) = (unique, 0x100000b5, 8) + (const, 0x28, 8) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x28, 8) | exact |
| 44 | 0x713208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x713208 | (unique, 0x100000b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x713208 | (unique, 0xc000, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8) | inferred |
| 47 | 0x713214 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 48 | 0x713224 | (unique, 0x100000c5, 8) = (register, 0x4048, 8) + (const, 0xe8, 8) | (unique, 0x100000c5, 8) | (register, 0x4048, 8), (const, 0xe8, 8) | exact |
| 49 | 0x713224 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x713224 | (unique, 0xc200, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8) | inferred |
| 51 | 0x713228 | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (register, 0x40a0, 4)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 52 | 0x71322c | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (const, 0x20, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x20, 8) | exact |
| 53 | 0x71322c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x71322c | (unique, 0x100000cd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x71322c | (unique, 0xc200, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8) | inferred |
| 56 | 0x713230 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x713230 | if ((unique, 0x31600, 1)) goto (ram, 0x71323c, 1) |  | (ram, 0x71323c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x713234 | (unique, 0x100000dd, 8) = (register, 0x4040, 8) + (const, 0x734, 8) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x734, 8) | exact |
| 59 | 0x713234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x713234 | (unique, 0xc000, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8) | inferred |
| 61 | 0x713238 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x713238 | if ((unique, 0x31500, 1)) goto (ram, 0x713248, 1) |  | (ram, 0x713248, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x713244 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x713248 | (unique, 0x100000ed, 8) = (unique, 0x100000e5, 8) + (const, 0x28, 8) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x28, 8) | exact |
| 65 | 0x713248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x713248 | (unique, 0x100000e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8) | inferred |
| 67 | 0x713248 | (unique, 0xc000, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8) | inferred |
| 68 | 0x71324c | (unique, 0x100000f5, 8) = (register, 0x4040, 8) + (const, 0x758, 8) | (unique, 0x100000f5, 8) | (register, 0x4040, 8), (const, 0x758, 8) | exact |
| 69 | 0x71324c | (unique, 0x23700, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f5, 8) | inferred |
| 70 | 0x713250 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 71 | 0x713254 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x713254 | if ((unique, 0x31500, 1)) goto (ram, 0x713270, 1) |  | (ram, 0x713270, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x713258 | (unique, 0x10000105, 8) = (unique, 0x100000fd, 8) + (const, 0x20, 8) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x20, 8) | exact |
| 74 | 0x713258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x713258 | (unique, 0x100000fd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8) | inferred |
| 76 | 0x713258 | (unique, 0xc200, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8) | inferred |
| 77 | 0x71325c | (unique, 0x10000115, 8) = (unique, 0x1000010d, 8) + (const, 0x28, 8) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x28, 8) | exact |
| 78 | 0x71325c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x71325c | (unique, 0x1000010d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8) | inferred |
| 80 | 0x71325c | (unique, 0xc000, 8) = cast((unique, 0x10000115, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8) | inferred |
| 81 | 0x713260 | (unique, 0x1000011d, 8) = (register, 0x4040, 8) + (const, 0x758, 8) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x758, 8) | exact |
| 82 | 0x713260 | (unique, 0x23700, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011d, 8) | inferred |
| 83 | 0x713264 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 84 | 0x713268 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 85 | 0x71326c | if ((register, 0x108, 1)) goto (ram, 0x71323c, 1) |  | (ram, 0x71323c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x713270 | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (const, 0x20, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x20, 8) | exact |
| 87 | 0x713270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x713270 | (unique, 0x10000125, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x713270 | (unique, 0xc200, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8) | inferred |
| 90 | 0x713274 | (unique, 0x1000013d, 8) = (unique, 0x10000135, 8) + (const, 0x28, 8) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x28, 8) | exact |
| 91 | 0x713274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x713274 | (unique, 0x10000135, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8) | inferred |
| 93 | 0x713274 | (unique, 0xc000, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8) | inferred |
| 94 | 0x713278 | (unique, 0x10000145, 8) = (register, 0x4040, 8) + (const, 0x758, 8) | (unique, 0x10000145, 8) | (register, 0x4040, 8), (const, 0x758, 8) | exact |
| 95 | 0x713278 | (unique, 0x23700, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8) | inferred |
| 96 | 0x71327c | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 97 | 0x713280 | (unique, 0x10000155, 8) = (unique, 0x1000014d, 8) + (const, 0x20, 8) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x20, 8) | exact |
| 98 | 0x713280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x713280 | (unique, 0x1000014d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014d, 8) | (register, 0x4008, 8) | inferred |
| 100 | 0x713280 | (unique, 0xc200, 8) = cast((unique, 0x10000155, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8) | inferred |
| 101 | 0x713284 | (unique, 0x10000165, 8) = (unique, 0x1000015d, 8) + (const, 0x28, 8) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x28, 8) | exact |
| 102 | 0x713284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x713284 | (unique, 0x1000015d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x713284 | (unique, 0xc000, 8) = cast((unique, 0x10000165, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8) | inferred |
| 105 | 0x71328c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 106 | 0x713290 | (unique, 0x1000016d, 8) = (register, 0x4040, 8) + (const, 0x758, 8) | (unique, 0x1000016d, 8) | (register, 0x4040, 8), (const, 0x758, 8) | exact |
| 107 | 0x713290 | (unique, 0x23700, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016d, 8) | inferred |
| 108 | 0x713298 | (ram, 0x32ffe0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4)) |  | (ram, 0x32ffe0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (un... | inferred |
| 109 | 0x713298 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x713190\n0x7131b0"]
    BB1["Block 1\n0x7131b4\n0x7131c0"]
    BB2["Block 2\n0x7131cc\n0x7131d0"]
    BB3["Block 3\n0x7131dc\n0x7131dc"]
    BB4["Block 4\n0x7131d4\n0x7131d8"]
    BB5["Block 5\n0x7131c4\n0x7131c8"]
    BB6["Block 6\n0x7131e0\n0x713230"]
    BB7["Block 7\n0x713234\n0x713238"]
    BB8["Block 8\n0x713248\n0x713254"]
    BB9["Block 9\n0x713258\n0x71326c"]
    BB10["Block 10\n0x713270\n0x713298"]
    BB11["Block 11\n0x71323c\n0x713244"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713190 | 0x7131b0 | 0 | 2 |
| 1 | 0x7131b4 | 0x7131c0 | 1 | 2 |
| 2 | 0x7131cc | 0x7131d0 | 1 | 2 |
| 3 | 0x7131dc | 0x7131dc | 1 | 1 |
| 4 | 0x7131d4 | 0x7131d8 | 1 | 1 |
| 5 | 0x7131c4 | 0x7131c8 | 1 | 1 |
| 6 | 0x7131e0 | 0x713230 | 3 | 2 |
| 7 | 0x713234 | 0x713238 | 1 | 2 |
| 8 | 0x713248 | 0x713254 | 1 | 2 |
| 9 | 0x713258 | 0x71326c | 1 | 2 |
| 10 | 0x713270 | 0x713298 | 2 | 0 |
| 11 | 0x71323c | 0x713244 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x713190\n0x7131b3"]
    BB1["Block 1\n0x7131b4\n0x7131c3"]
    BB2["Block 2\n0x7131c4\n0x7131cb"]
    BB3["Block 3\n0x7131cc\n0x7131d3"]
    BB4["Block 4\n0x7131d4\n0x7131db"]
    BB5["Block 5\n0x7131dc\n0x7131df"]
    BB6["Block 6\n0x7131e0\n0x713233"]
    BB7["Block 7\n0x713234\n0x71323b"]
    BB8["Block 8\n0x71323c\n0x713247"]
    BB9["Block 9\n0x713248\n0x713257"]
    BB10["Block 10\n0x713258\n0x71326f"]
    BB11["Block 11\n0x713270\n0x71329b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713190 | 0x7131b3 | 9 |
| 1 | 0x7131b4 | 0x7131c3 | 4 |
| 2 | 0x7131c4 | 0x7131cb | 2 |
| 3 | 0x7131cc | 0x7131d3 | 2 |
| 4 | 0x7131d4 | 0x7131db | 2 |
| 5 | 0x7131dc | 0x7131df | 1 |
| 6 | 0x7131e0 | 0x713233 | 21 |
| 7 | 0x713234 | 0x71323b | 2 |
| 8 | 0x71323c | 0x713247 | 3 |
| 9 | 0x713248 | 0x713257 | 4 |
| 10 | 0x713258 | 0x71326f | 6 |
| 11 | 0x713270 | 0x71329b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x32ffe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishAnimCarSlowDragPedOutCB["FinishAnimCarSlowDragPedOutCB"]
    GetGroup_callee["GetGroup"]
    FinishAnimCarSlowDragPedOutCB -->|"call"| GetGroup_callee
    None_callee[""]
    FinishAnimCarSlowDragPedOutCB --->|"indirect"| None_callee
    GetDoorStatus_callee["GetDoorStatus"]
    FinishAnimCarSlowDragPedOutCB -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    FinishAnimCarSlowDragPedOutCB -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    FinishAnimCarSlowDragPedOutCB -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    FinishAnimCarSlowDragPedOutCB -->|"call"| SetDoorStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x713200` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x713228` | Yes | No |  |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x713250` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x713264` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x71327c` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x713298` | No | Yes | SetDoorStatus |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a0d0` | — | — | DATA | No | Yes |
| `0x989dc0` | — | — | DATA | No | Yes |
| `0x8812c0` | — | — | INDIRECTION | No | Yes |
| `0x8f4650` | — | — | DATA | No | Yes |
| `0x712e30` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | PARAM | No | Yes |
| `0x713054` | CTaskSimpleCarSlowDragPedOut::StartAnim | CTaskSimpleCarSlowDragPedOut | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | CTaskSimpleCarSlowDragPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowDragPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowDragPedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowDragPedOut()
        CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937370`

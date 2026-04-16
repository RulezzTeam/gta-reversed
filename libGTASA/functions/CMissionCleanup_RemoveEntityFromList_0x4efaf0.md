# Function: `RemoveEntityFromList`

> **Qualified Name:** `CMissionCleanup::RemoveEntityFromList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efaf0` |
| **Signature** | `void RemoveEntityFromList(CMissionCleanup * this, Int32 Id, UInt8 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x4efaf0` .. `0x4efc7b` |

## Function Metadata

**Comment:**

script.cpp:665
DWARF DIE: 5fca56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveEntityFromList(CMissionCleanup * this, Int32 Id, UInt8 Type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4efaf0
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: void RemoveEntityFromList(CMissionCleanup * this, Int32 Id, UInt8 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * TYPE: uint | uint
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: ulong | ulong
 * TYPE: uint8 * | uint8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: Int32 * | Int32
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script.cpp:665
   DWARF DIE: 5fca56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveEntityFromList(CMissionCleanup * this, Int32 Id, UInt8 Type)
    */

void __thiscall CMissionCleanup::RemoveEntityFromList(CMissionCleanup *this,Int32 Id,UInt8 Type)

{
  uint uVar1;
  CPhysical *this_00;
  uint uVar2;
  ulong uVar3;
  uint8 *puVar4;
  ushort uVar5;
  Int32 *pIVar6;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObject@[???] */
  uVar5 = 0;
  uVar1 = (uint)Id >> 8;
  pIVar6 = &this->cleanup_entities[0].Id;
  do {
    if ((((cleanup_entity_struct *)(pIVar6 + -1))->Type == Type) && (*pIVar6 == Id)) {
      if (Type == '\x03') {
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if ((-1 < Id) && ((uint)CPools::ms_pObjectPool->m_aFlags[uVar1] == (Id & 0xffU))) {
          this_00 = (CPhysical *)(CPools::ms_pObjectPool->m_aStorage + uVar1);
          if (this_00 != (CPhysical *)0x0) {
            puVar4 = CPools::ms_pObjectPool->m_aStorage[uVar1] + 0x28;
            uVar3 = *(ulong *)puVar4;
            uVar2 = (uint)uVar3;
            goto joined_r0x004efc1c;
          }
        }
      }
      else if (Type == '\x02') {
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
        if ((-1 < Id) && ((uint)CPools::ms_pPedPool->m_aFlags[uVar1] == (Id & 0xffU))) {
          this_00 = (CPhysical *)(CPools::ms_pPedPool->m_aStorage + uVar1);
          if (this_00 != (CPhysical *)0x0) {
            puVar4 = CPools::ms_pPedPool->m_aStorage[uVar1] + 0x28;
            uVar3 = *(ulong *)puVar4;
            uVar2 = (uint)uVar3;
            goto joined_r0x004efc1c;
          }
        }
      }
      else {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (((Type == '\x01') && (-1 < Id)) &&
           ((uint)CPools::ms_pVehiclePool->m_aFlags[uVar1] == (Id & 0xffU))) {
          this_00 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + uVar1);
          if (this_00 != (CPhysical *)0x0) {
            puVar4 = CPools::ms_pVehiclePool->m_aStorage[uVar1] + 0x28;
            uVar3 = *(ulong *)puVar4;
            uVar2 = (uint)uVar3;
joined_r0x004efc1c:
            if (((uVar2 >> 0x12 & 1) != 0) &&
               (*(ulong *)puVar4 = uVar3 & 0xfffffffffffbffff, ((uint)uVar3 >> 2 & 1) == 0)) {
              CPhysical::AddToMovingList(this_00);
            }
          }
        }
      }
      *pIVar6 = 0;
      ((cleanup_entity_struct *)(pIVar6 + -1))->Type = '\0';
      this->Count = this->Count + 0xff;
    }
    uVar5 = uVar5 + 1;
    pIVar6 = pIVar6 + 2;
    if (0x4a < uVar5) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4efb30` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4efb34` | **INT_RIGHT** | `(unique, 0x10000035, 4)` | `(unique, 0x100001c8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x10000180, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x10000188, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x10000190, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x10000198, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4efb34` | **INT_ZEXT** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000035, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4efb34` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 12 | `0x4efb38` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4efb38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4efb48` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 15 | `0x4efb48` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4efb48` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4efb48` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4efb48` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4efb48` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4efb48` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4efb48` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4efb48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 23 | `0x4efb4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (register, 0x4010, 1)` | Integer equality comparison (==) |
| 24 | `0x4efb50` | **CBRANCH** | `` | `(ram, 0x4efc4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4efb54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 26 | `0x4efb58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 27 | `0x4efb5c` | **CBRANCH** | `` | `(ram, 0x4efc4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4efb64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 29 | `0x4efb68` | **CBRANCH** | `` | `(ram, 0x4efbb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4efb6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 31 | `0x4efb70` | **CBRANCH** | `` | `(ram, 0x4efbec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4efb74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 33 | `0x4efb78` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4efb7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 35 | `0x4efb7c` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4efb84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4efb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4efb88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x10000180, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4efb88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x4efb8c` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 41 | `0x4efb8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 42 | `0x4efb8c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4efb90` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4efb94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 45 | `0x4efb94` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4efb9c` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4040, 8), (unique, 0x10000198, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4efb9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 48 | `0x4efba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4efba0` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4efba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 51 | `0x4efba8` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8), (unique, 0x100001a0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4efba8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4efba8` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000107, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4efba8` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 55 | `0x4efbac` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4efbb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 57 | `0x4efbb4` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4efbbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x4efbbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4efbc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x10000188, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4efbc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x4efbc4` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 63 | `0x4efbc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 64 | `0x4efbc4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4efbc8` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4efbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 67 | `0x4efbcc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4efbd4` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(register, 0x4040, 8), (unique, 0x100001a8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4efbd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 70 | `0x4efbd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x4efbd8` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4efbe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 73 | `0x4efbe0` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (unique, 0x100001b0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4efbe0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4efbe0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000012f, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4efbe0` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 77 | `0x4efbe4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x4efbec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 79 | `0x4efbec` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4efbf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x4efbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4efbf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x10000190, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4efbf8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x4efbfc` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 85 | `0x4efbfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 86 | `0x4efbfc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4efc00` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4efc04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 89 | `0x4efc04` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4efc0c` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(register, 0x4040, 8), (unique, 0x100001b8, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4efc0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 92 | `0x4efc10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x4efc10` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4efc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 95 | `0x4efc18` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8), (unique, 0x100001c0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4efc18` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4efc18` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000157, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4efc18` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 99 | `0x4efc1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x4efc1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 101 | `0x4efc1c` | **INT_NOTEQUAL** | `(unique, 0x1000017f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x4efc1c` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4efc1c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4efc1c` | **MULTIEQUAL** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4efc1c` | **MULTIEQUAL** | `(unique, 0x1000016f, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4efc1c` | **MULTIEQUAL** | `(unique, 0x10000177, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4efc1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4efc20` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10000177, 8), (const, 0xfffffffffffbffff, 8)` | Bitwise AND |
| 109 | `0x4efc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (register, 0x4050, 8)` | Store value to memory address |
| 110 | `0x4efc24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4efc24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4efc24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4efc24` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 114 | `0x4efc28` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x4efc28` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 116 | `0x4efc28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x4efc28` | **CBRANCH** | `` | `(ram, 0x4efc38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4efc28` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000177, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x4efc2c` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x10000167, 8)` | Direct function call |
| 120 | `0x4efc2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4efc2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4efc2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4efc38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x4efc38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4efc38` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4efc38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4efc38` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4efc38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4efc38` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4efc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x4efc3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4efc3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4efc3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4efc3c` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4efc3c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4efc3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 137 | `0x4efc40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x4efc40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4efc44` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 140 | `0x4efc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 141 | `0x4efc48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4efc48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4efc48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4efc48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4efc4c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40b0, 2), (const, 0x1, 2)` | Integer addition |
| 146 | `0x4efc4c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4efc4c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4efc4c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4efc54` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4a, 2), (unique, 0x22f00, 2)` | Unsigned integer less-than (<) |
| 150 | `0x4efc58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4efc5c` | **CBRANCH** | `` | `(ram, 0x4efb48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4efc78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x4efc78` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 154 | `0x4efc78` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 155 | `0x4efc78` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000035, 4) | ? | — | 643 | 799 | 156 |
| this_00 | (unique, 0x10000167, 8) | ? | — | 274 | 784 | 510 |
| this_00 | (register, 0x4000, 8) | ? | — | 311 | 804 | 493 |
| this_00 | (register, 0x4000, 8) | ? | — | 356 | 802 | 446 |
| this_00 | (register, 0x4000, 8) | ? | — | 171 | 806 | 635 |
| uVar2 | (register, 0x4040, 4) | ? | — | 317 | 790 | 473 |
| uVar2 | (register, 0x4040, 4) | ? | — | 565 | 790 | 225 |
| uVar2 | (register, 0x4040, 4) | ? | — | 566 | 790 | 224 |
| uVar2 | (register, 0x4040, 4) | ? | — | 558 | 790 | 232 |
| this | (register, 0x4000, 8) | ? | — | 746 | 759 | 13 |
| uVar3 | (unique, 0x10000177, 8) | ? | — | 265 | 786 | 521 |
| uVar3 | (register, 0x4040, 8) | ? | — | 316 | 786 | 470 |
| uVar3 | (register, 0x4040, 8) | ? | — | 361 | 786 | 425 |
| uVar3 | (register, 0x4040, 8) | ? | — | 176 | 786 | 610 |
| puVar4 | (unique, 0x1000016f, 8) | ? | — | 785 | 808 | 23 |
| puVar4 | (register, 0x4048, 8) | ? | — | 783 | 805 | 22 |
| puVar4 | (register, 0x4048, 8) | ? | — | 778 | 803 | 25 |
| puVar4 | (register, 0x4048, 8) | ? | — | 773 | 807 | 34 |
| Id | (register, 0x4008, 4) | ? | — | 94 | 800 | 706 |
| uVar5 | (unique, 0x22f00, 2) | ? | — | 208 | 716 | 508 |
| uVar5 | (register, 0x40b0, 2) | ? | — | 714 | 716 | 2 |
| uVar5 | (register, 0x40b0, 2) | ? | — | 716 | 717 | 1 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 615 | 768 | 153 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 615 | 760 | 145 |
| pIVar6 | (register, 0x40c0, 8) | ? | — | 88 | 760 | 672 |
| Type | (register, 0x4010, 1) | ? | — | 80 | 130 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMissionCleanup * | 1 |
| Id | typedef Int32 sdword | 1 |
| Type | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x10000167, 8) | 0x4efc1c | CALL@0x4efc2c |
| uVar2 | (register, 0x4040, 4) | 0x4efc1c | INT_RIGHT@0x4efc1c |
| uVar3 | (unique, 0x10000177, 8) | 0x4efc1c | INT_AND@0x4efc20, SUBPIECE@0x4efc28 |
| puVar4 | (unique, 0x1000016f, 8) | 0x4efc1c | CAST@0x4efc24 |
| uVar5 | (register, 0x40b0, 2) | 0x4efb48 | INT_ADD@0x4efc4c |
| pIVar6 | (register, 0x40c0, 8) | 0x4efb48 | PTRADD@0x4efb48, LOAD@0x4efb54, STORE@0x4efc38, PTRADD@0x4efc3c, PTRADD@0x4efc58 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 84

## Decompiler AST

Nodes: 337 | Edges: 336

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4efaf0 | — |
| block_1 | BlockNode | B1 | 0x4efb48 | — |
| block_2 | BlockNode | B2 | 0x4efb54 | — |
| block_3 | BlockNode | B3 | 0x4efb60 | — |
| block_4 | BlockNode | B4 | 0x4efbb4 | — |
| block_5 | BlockNode | B5 | 0x4efbb8 | — |
| block_6 | BlockNode | B6 | 0x4efbcc | — |
| block_7 | BlockNode | B7 | 0x4efbdc | — |
| block_8 | BlockNode | B8 | 0x4efb6c | — |
| block_9 | BlockNode | B9 | 0x4efbec | — |
| block_10 | BlockNode | B10 | 0x4efbf0 | — |
| block_11 | BlockNode | B11 | 0x4efc04 | — |
| block_12 | BlockNode | B12 | 0x4efc14 | — |
| block_13 | BlockNode | B13 | 0x4efb74 | — |
| block_14 | BlockNode | B14 | 0x4efb7c | — |
| block_15 | BlockNode | B15 | 0x4efb80 | — |
| block_16 | BlockNode | B16 | 0x4efb94 | — |
| block_17 | BlockNode | B17 | 0x4efba4 | — |
| block_18 | BlockNode | B18 | 0x4efc1c | — |
| block_19 | BlockNode | B19 | 0x4efc20 | — |
| block_20 | BlockNode | B20 | 0x4efc2c | — |
| block_21 | BlockNode | B21 | 0x4efc38 | — |
| block_22 | BlockNode | B22 | 0x4efc4c | — |
| block_23 | BlockNode | B23 | 0x4efc60 | — |
| stmt_0 | StmtNode | assignment | 0x4efb30 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4efb34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 4) (unique, 0x100001c8, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4efb34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000035, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4efb34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000035, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4efb34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000035, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4efb34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000035, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4efb34 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000035, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4efb34 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000035, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4efb34 | 8 |
| expr_17 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000035, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4efb34 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000035, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4efb34 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000035, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4efb34 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c8, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4efb38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4efb38 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4efb48 | 14 |
| expr_29 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4efb48 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4efb48 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4efb48 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4efb48 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4efb48 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4efb48 | 20 |
| expr_41 | ExprNode | (unique, 0x100001cc, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_42 | StmtNode | assignment | 0x4efb48 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4efb48 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4efb4c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (register, 0x4010, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4efb50 | 24 |
| expr_49 | ExprNode | None (ram, 0x4efc4c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4efb54 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4efb58 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4efb5c | 27 |
| expr_55 | ExprNode | None (ram, 0x4efc4c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4efb64 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x3, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4efb68 | 29 |
| expr_59 | ExprNode | None (ram, 0x4efbb4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4efb6c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x2, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4efb70 | 31 |
| expr_63 | ExprNode | None (ram, 0x4efbec, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4efb74 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4efb78 | 33 |
| expr_67 | ExprNode | None (ram, 0x4efc38, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4efb7c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4efb7c | 35 |
| expr_71 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4efb84 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4efb84 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4efb88 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x10000180, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x4efb88 | 39 |
| expr_79 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4efb8c | 40 |
| expr_81 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4efb8c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x9400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4efb8c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4efb90 | 43 |
| expr_87 | ExprNode | None (ram, 0x4efc38, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4efb94 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4efb94 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007e, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4efb9c | 46 |
| expr_93 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4040, 8), (unique, 0x10000198, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x4efb9c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4efba0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4efba0 | 49 |
| expr_99 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4efba8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4efba8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8), (unique, 0x100001a0, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x4efba8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4efba8 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (unique, 0x10000107, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4efba8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4efbac | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4efbb4 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4efbb4 | 57 |
| expr_115 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4efbbc | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4efbbc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4efbc0 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x10000188, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x4efbc0 | 61 |
| expr_123 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4efbc4 | 62 |
| expr_125 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4efbc4 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x9400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4efbc4 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x4efbc8 | 65 |
| expr_131 | ExprNode | None (ram, 0x4efc38, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4efbcc | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4efbcc | 67 |
| expr_135 | ExprNode | (unique, 0x1000008e, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4efbd4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4040, 8), (unique, 0x100001a8, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x4efbd4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4efbd8 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4efbd8 | 71 |
| expr_143 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x4efbe0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4efbe0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (unique, 0x100001b0, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x4efbe0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4efbe0 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (unique, 0x1000012f, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4efbe0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4efbe4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4efbec | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4efbec | 79 |
| expr_159 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | load | 0x4efbf4 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4efbf4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4efbf8 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x10000190, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | load | 0x4efbf8 | 83 |
| expr_167 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4efbfc | 84 |
| expr_169 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4efbfc | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x9400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4efbfc | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x4efc00 | 87 |
| expr_175 | ExprNode | None (ram, 0x4efc38, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4efc04 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4efc04 | 89 |
| expr_179 | ExprNode | (unique, 0x1000009e, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4efc0c | 90 |
| expr_181 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4040, 8), (unique, 0x100001b8, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x4efc0c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4efc10 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4efc10 | 93 |
| expr_187 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4efc18 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4efc18 | 95 |
| expr_191 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8), (unique, 0x100001c0, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x4efc18 | 96 |
| expr_193 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4efc18 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (unique, 0x10000157, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4efc18 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4efc1c | 99 |
| expr_199 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x12, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4efc1c | 100 |
| expr_201 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4efc1c | 101 |
| expr_203 | ExprNode | (unique, 0x1000017f, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4efc1c | 102 |
| expr_205 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4efc1c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4efc1c | 104 |
| expr_209 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_210 | StmtNode | assignment | 0x4efc1c | 105 |
| expr_211 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4048, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_212 | StmtNode | assignment | 0x4efc1c | 106 |
| expr_213 | ExprNode | (unique, 0x10000177, 8) (register, 0x4040, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_214 | StmtNode | assignment | 0x4efc1c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x4efc20 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (unique, 0x10000177, 8), (const, 0xfffffffffffbffff, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4efc24 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4efc24 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4efc24 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4efc24 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4efc24 | 113 |
| expr_227 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4efc28 | 114 |
| expr_229 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4efc28 | 115 |
| expr_231 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4efc28 | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4efc28 | 117 |
| expr_235 | ExprNode | None (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4efc28 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (unique, 0x10000177, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x4efc2c | 119 |
| expr_239 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x10000167, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4efc2c | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x112, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4efc2c | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x112, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4efc2c | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x112, 4) | — | — |
| stmt_246 | StmtNode | store | 0x4efc38 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4efc38 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4efc38 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x4efc38 | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4efc38 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_256 | StmtNode | assignment | 0x4efc38 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4efc38 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_260 | StmtNode | store | 0x4efc3c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4efc3c | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xbd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4efc3c | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xbd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4efc3c | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xbd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4efc3c | 134 |
| expr_269 | ExprNode | (unique, 0x1000020c, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x4efc3c | 135 |
| expr_271 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4efc3c | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4efc40 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4efc40 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4efc44 | 139 |
| expr_279 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_280 | StmtNode | store | 0x4efc48 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4efc48 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4efc48 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4efc48 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4efc48 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4efc4c | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 2) (register, 0x40b0, 2), (const, 0x1, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x4efc4c | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4efc4c | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4efc4c | 148 |
| expr_297 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4efc54 | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (const, 0x4a, 2), (unique, 0x22f00, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x4efc58 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x4efc5c | 151 |
| expr_303 | ExprNode | None (ram, 0x4efb48, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | return | 0x4efc78 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4efc78 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4efc78 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4efc78 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4efb30 | (register, 0x40b0, 2) = copy((const, 0x0, 2)) | (register, 0x40b0, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4efb34 | (unique, 0x10000035, 4) = int_right((unique, 0x100001c8, 4), (const, 0x8, 4)) | (unique, 0x10000035, 4) | (unique, 0x100001c8, 4), (const, 0x8, 4) | inferred |
| 2 | 0x4efb34 | (unique, 0x10000180, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x10000180, 8) | (unique, 0x10000035, 4) | inferred |
| 3 | 0x4efb34 | (unique, 0x10000188, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x10000188, 8) | (unique, 0x10000035, 4) | inferred |
| 4 | 0x4efb34 | (unique, 0x10000190, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x10000190, 8) | (unique, 0x10000035, 4) | inferred |
| 5 | 0x4efb34 | (unique, 0x10000198, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x10000198, 8) | (unique, 0x10000035, 4) | inferred |
| 6 | 0x4efb34 | (unique, 0x100001a0, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x100001a0, 8) | (unique, 0x10000035, 4) | inferred |
| 7 | 0x4efb34 | (unique, 0x100001a8, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x100001a8, 8) | (unique, 0x10000035, 4) | inferred |
| 8 | 0x4efb34 | (unique, 0x100001b0, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x100001b0, 8) | (unique, 0x10000035, 4) | inferred |
| 9 | 0x4efb34 | (unique, 0x100001b8, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x100001b8, 8) | (unique, 0x10000035, 4) | inferred |
| 10 | 0x4efb34 | (unique, 0x100001c0, 8) = int_zext((unique, 0x10000035, 4)) | (unique, 0x100001c0, 8) | (unique, 0x10000035, 4) | inferred |
| 11 | 0x4efb34 | (unique, 0x100001c8, 4) = cast((register, 0x4008, 4)) | (unique, 0x100001c8, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x4efb38 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4efb38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4efb48 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 15 | 0x4efb48 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4efb48 | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (unique, 0x22f00, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (unique, 0x22f00, 2) | inferred |
| 17 | 0x4efb48 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 18 | 0x4efb48 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 19 | 0x4efb48 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 20 | 0x4efb48 | (unique, 0x100001cc, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100001cc, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4efb48 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4efb48 | (unique, 0xcb00, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cc, 8) | inferred |
| 23 | 0x4efb4c | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (register, 0x4010, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (register, 0x4010, 1) | inferred |
| 24 | 0x4efb50 | if ((register, 0x108, 1)) goto (ram, 0x4efc4c, 1) |  | (ram, 0x4efc4c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4efb54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 26 | 0x4efb58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 27 | 0x4efb5c | if ((register, 0x108, 1)) goto (ram, 0x4efc4c, 1) |  | (ram, 0x4efc4c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4efb64 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x3, 1) | inferred |
| 29 | 0x4efb68 | if ((register, 0x108, 1)) goto (ram, 0x4efbb4, 1) |  | (ram, 0x4efbb4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4efb6c | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x2, 1) | inferred |
| 31 | 0x4efb70 | if ((register, 0x108, 1)) goto (ram, 0x4efbec, 1) |  | (ram, 0x4efbec, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4efb74 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 33 | 0x4efb78 | if ((register, 0x108, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4efb7c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 35 | 0x4efb7c | if ((unique, 0x30c00, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x4efb84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4efb84 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4efb88 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000180, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x10000180, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4efb88 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x4efb8c | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 41 | 0x4efb8c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9400, 4) | inferred |
| 42 | 0x4efb8c | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 43 | 0x4efb90 | if ((register, 0x108, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4efb94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 45 | 0x4efb94 | (unique, 0x1000007e, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4efb9c | (unique, 0x100001f4, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000198, 8), (const, 0xc68, 8)) | (unique, 0x100001f4, 8) | (register, 0x4040, 8), (unique, 0x10000198, 8), (const, 0xc68, 8) | inferred |
| 47 | 0x4efb9c | (register, 0x4000, 8) = cast((unique, 0x100001f4, 8)) | (register, 0x4000, 8) | (unique, 0x100001f4, 8) | inferred |
| 48 | 0x4efba0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4efba0 | if ((unique, 0x31600, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x4efba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 51 | 0x4efba8 | (unique, 0x100000ff, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001a0, 8), (const, 0xc68, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8), (unique, 0x100001a0, 8), (const, 0xc68, 8) | inferred |
| 52 | 0x4efba8 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4efba8 | (register, 0x4048, 8) = ptradd((unique, 0x10000107, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000107, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4efba8 | (unique, 0x100001fc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001fc, 8) | (register, 0x4048, 8) | inferred |
| 55 | 0x4efbac | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4efbb4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 57 | 0x4efbb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x4efbbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x4efbbc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4efbc0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000188, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x10000188, 8), (const, 0x1, 8) | inferred |
| 61 | 0x4efbc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x4efbc4 | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 63 | 0x4efbc4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9400, 4) | inferred |
| 64 | 0x4efbc4 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 65 | 0x4efbc8 | if ((register, 0x108, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4efbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 67 | 0x4efbcc | (unique, 0x1000008e, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4efbd4 | (unique, 0x100001d4, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001a8, 8), (const, 0x220, 8)) | (unique, 0x100001d4, 8) | (register, 0x4040, 8), (unique, 0x100001a8, 8), (const, 0x220, 8) | inferred |
| 69 | 0x4efbd4 | (register, 0x4000, 8) = cast((unique, 0x100001d4, 8)) | (register, 0x4000, 8) | (unique, 0x100001d4, 8) | inferred |
| 70 | 0x4efbd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4efbd8 | if ((unique, 0x31600, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x4efbe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 73 | 0x4efbe0 | (unique, 0x10000127, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001b0, 8), (const, 0x220, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (unique, 0x100001b0, 8), (const, 0x220, 8) | inferred |
| 74 | 0x4efbe0 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4efbe0 | (register, 0x4048, 8) = ptradd((unique, 0x1000012f, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x1000012f, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 76 | 0x4efbe0 | (unique, 0x100001dc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001dc, 8) | (register, 0x4048, 8) | inferred |
| 77 | 0x4efbe4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4efbec | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 79 | 0x4efbec | if ((unique, 0x30c00, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x4efbf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x4efbf4 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 82 | 0x4efbf8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000190, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x10000190, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4efbf8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x4efbfc | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 85 | 0x4efbfc | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9400, 4) | inferred |
| 86 | 0x4efbfc | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 87 | 0x4efc00 | if ((register, 0x108, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (register, 0x108, 1) | inferred |
| 88 | 0x4efc04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 89 | 0x4efc04 | (unique, 0x1000009e, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4efc0c | (unique, 0x100001e4, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001b8, 8), (const, 0x9c8, 8)) | (unique, 0x100001e4, 8) | (register, 0x4040, 8), (unique, 0x100001b8, 8), (const, 0x9c8, 8) | inferred |
| 91 | 0x4efc0c | (register, 0x4000, 8) = cast((unique, 0x100001e4, 8)) | (register, 0x4000, 8) | (unique, 0x100001e4, 8) | inferred |
| 92 | 0x4efc10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4efc10 | if ((unique, 0x31600, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x4efc18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 95 | 0x4efc18 | (unique, 0x1000014f, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001c0, 8), (const, 0x9c8, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8), (unique, 0x100001c0, 8), (const, 0x9c8, 8) | inferred |
| 96 | 0x4efc18 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4efc18 | (register, 0x4048, 8) = ptradd((unique, 0x10000157, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000157, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 98 | 0x4efc18 | (unique, 0x100001ec, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ec, 8) | (register, 0x4048, 8) | inferred |
| 99 | 0x4efc1c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x12, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x12, 4) | inferred |
| 100 | 0x4efc1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 101 | 0x4efc1c | (unique, 0x1000017f, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000017f, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x4efc1c | if ((unique, 0x1000017f, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x1000017f, 1) | inferred |
| 103 | 0x4efc1c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 104 | 0x4efc1c | (unique, 0x10000167, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x4efc1c | (unique, 0x1000016f, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000016f, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 106 | 0x4efc1c | (unique, 0x10000177, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000177, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 107 | 0x4efc1c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 108 | 0x4efc20 | (register, 0x4050, 8) = int_and((unique, 0x10000177, 8), (const, 0xfffffffffffbffff, 8)) | (register, 0x4050, 8) | (unique, 0x10000177, 8), (const, 0xfffffffffffbffff, 8) | inferred |
| 109 | 0x4efc24 | *((unique, 0x10000204, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (register, 0x4050, 8) | exact |
| 110 | 0x4efc24 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10b, 4) | inferred |
| 111 | 0x4efc24 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10b, 4) | inferred |
| 112 | 0x4efc24 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10b, 4) | inferred |
| 113 | 0x4efc24 | (unique, 0x10000204, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000016f, 8) | inferred |
| 114 | 0x4efc28 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 115 | 0x4efc28 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 116 | 0x4efc28 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x4efc28 | if ((unique, 0x30c00, 1)) goto (ram, 0x4efc38, 1) |  | (ram, 0x4efc38, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x4efc28 | (register, 0x4040, 4) = subpiece((unique, 0x10000177, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x10000177, 8), (const, 0x0, 4) | inferred |
| 119 | 0x4efc2c | (ram, 0x31b310, 8)((unique, 0x10000167, 8)) |  | (ram, 0x31b310, 8), (unique, 0x10000167, 8) | inferred |
| 120 | 0x4efc2c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x112, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x112, 4) | inferred |
| 121 | 0x4efc2c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x112, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x112, 4) | inferred |
| 122 | 0x4efc2c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x112, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x112, 4) | inferred |
| 123 | 0x4efc38 | *((register, 0x40c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 4) | exact |
| 124 | 0x4efc38 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb9, 4) | inferred |
| 125 | 0x4efc38 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 126 | 0x4efc38 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb9, 4) | inferred |
| 127 | 0x4efc38 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 128 | 0x4efc38 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb9, 4) | inferred |
| 129 | 0x4efc38 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 130 | 0x4efc3c | *((unique, 0x100000ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1) | exact |
| 131 | 0x4efc3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xbd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xbd, 4) | inferred |
| 132 | 0x4efc3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbd, 4) | inferred |
| 133 | 0x4efc3c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xbd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xbd, 4) | inferred |
| 134 | 0x4efc3c | (unique, 0x1000020c, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000020c, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 135 | 0x4efc3c | (unique, 0x100000ae, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4efc3c | (unique, 0xcb00, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020c, 8) | inferred |
| 137 | 0x4efc40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x4efc40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 139 | 0x4efc44 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 140 | 0x4efc48 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 141 | 0x4efc48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | inferred |
| 142 | 0x4efc48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | inferred |
| 143 | 0x4efc48 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc5, 4) | inferred |
| 144 | 0x4efc48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 145 | 0x4efc4c | (unique, 0x22f00, 2) = (register, 0x40b0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40b0, 2), (const, 0x1, 2) | exact |
| 146 | 0x4efc4c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 147 | 0x4efc4c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 148 | 0x4efc4c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 149 | 0x4efc54 | (register, 0x105, 1) = int_less((const, 0x4a, 2), (unique, 0x22f00, 2)) | (register, 0x105, 1) | (const, 0x4a, 2), (unique, 0x22f00, 2) | inferred |
| 150 | 0x4efc58 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 151 | 0x4efc5c | if ((register, 0x105, 1)) goto (ram, 0x4efb48, 1) |  | (ram, 0x4efb48, 1), (register, 0x105, 1) | inferred |
| 152 | 0x4efc78 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x4efc78 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 154 | 0x4efc78 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 155 | 0x4efc78 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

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

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4efaf0\n0x4efb44"]
    BB1["Block 1\n0x4efb48\n0x4efb50"]
    BB2["Block 2\n0x4efb54\n0x4efb5c"]
    BB3["Block 3\n0x4efb60\n0x4efb68"]
    BB4["Block 4\n0x4efbb4\n0x4efbb4"]
    BB5["Block 5\n0x4efbb8\n0x4efbc8"]
    BB6["Block 6\n0x4efbcc\n0x4efbd8"]
    BB7["Block 7\n0x4efbdc\n0x4efbe4"]
    BB8["Block 8\n0x4efb6c\n0x4efb70"]
    BB9["Block 9\n0x4efbec\n0x4efbec"]
    BB10["Block 10\n0x4efbf0\n0x4efc00"]
    BB11["Block 11\n0x4efc04\n0x4efc10"]
    BB12["Block 12\n0x4efc14\n0x4efc1c"]
    BB13["Block 13\n0x4efb74\n0x4efb78"]
    BB14["Block 14\n0x4efb7c\n0x4efb7c"]
    BB15["Block 15\n0x4efb80\n0x4efb90"]
    BB16["Block 16\n0x4efb94\n0x4efba0"]
    BB17["Block 17\n0x4efba4\n0x4efbac"]
    BB18["Block 18\n0x4efc1c\n0x4efc1c"]
    BB19["Block 19\n0x4efc20\n0x4efc28"]
    BB20["Block 20\n0x4efc2c\n0x4efc34"]
    BB21["Block 21\n0x4efc38\n0x4efc48"]
    BB22["Block 22\n0x4efc4c\n0x4efc5c"]
    BB23["Block 23\n0x4efc60\n0x4efc78"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB1
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efaf0 | 0x4efb44 | 0 | 1 |
| 1 | 0x4efb48 | 0x4efb50 | 2 | 2 |
| 2 | 0x4efb54 | 0x4efb5c | 1 | 2 |
| 3 | 0x4efb60 | 0x4efb68 | 1 | 2 |
| 4 | 0x4efbb4 | 0x4efbb4 | 1 | 2 |
| 5 | 0x4efbb8 | 0x4efbc8 | 1 | 2 |
| 6 | 0x4efbcc | 0x4efbd8 | 1 | 2 |
| 7 | 0x4efbdc | 0x4efbe4 | 1 | 1 |
| 8 | 0x4efb6c | 0x4efb70 | 1 | 2 |
| 9 | 0x4efbec | 0x4efbec | 1 | 2 |
| 10 | 0x4efbf0 | 0x4efc00 | 1 | 2 |
| 11 | 0x4efc04 | 0x4efc10 | 1 | 2 |
| 12 | 0x4efc14 | 0x4efc1c | 1 | 1 |
| 13 | 0x4efb74 | 0x4efb78 | 1 | 2 |
| 14 | 0x4efb7c | 0x4efb7c | 1 | 2 |
| 15 | 0x4efb80 | 0x4efb90 | 1 | 2 |
| 16 | 0x4efb94 | 0x4efba0 | 1 | 2 |
| 17 | 0x4efba4 | 0x4efbac | 1 | 1 |
| 18 | 0x4efc1c | 0x4efc1c | 3 | 2 |
| 19 | 0x4efc20 | 0x4efc28 | 1 | 2 |
| 20 | 0x4efc2c | 0x4efc34 | 1 | 1 |
| 21 | 0x4efc38 | 0x4efc48 | 13 | 1 |
| 22 | 0x4efc4c | 0x4efc5c | 3 | 2 |
| 23 | 0x4efc60 | 0x4efc78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4efaf0\n0x4efb47"]
    BB1["Block 1\n0x4efb48\n0x4efb53"]
    BB2["Block 2\n0x4efb54\n0x4efb5f"]
    BB3["Block 3\n0x4efb60\n0x4efb6b"]
    BB4["Block 4\n0x4efb6c\n0x4efb73"]
    BB5["Block 5\n0x4efb74\n0x4efb7b"]
    BB6["Block 6\n0x4efb7c\n0x4efb7f"]
    BB7["Block 7\n0x4efb80\n0x4efb93"]
    BB8["Block 8\n0x4efb94\n0x4efba3"]
    BB9["Block 9\n0x4efba4\n0x4efbaf"]
    BB10["Block 10\n0x4efbb0\n0x4efbb3"]
    BB11["Block 11\n0x4efbb4\n0x4efbb7"]
    BB12["Block 12\n0x4efbb8\n0x4efbcb"]
    BB13["Block 13\n0x4efbcc\n0x4efbdb"]
    BB14["Block 14\n0x4efbdc\n0x4efbe7"]
    BB15["Block 15\n0x4efbe8\n0x4efbeb"]
    BB16["Block 16\n0x4efbec\n0x4efbef"]
    BB17["Block 17\n0x4efbf0\n0x4efc03"]
    BB18["Block 18\n0x4efc04\n0x4efc13"]
    BB19["Block 19\n0x4efc14\n0x4efc1f"]
    BB20["Block 20\n0x4efc20\n0x4efc2b"]
    BB21["Block 21\n0x4efc2c\n0x4efc37"]
    BB22["Block 22\n0x4efc38\n0x4efc4b"]
    BB23["Block 23\n0x4efc4c\n0x4efc5f"]
    BB24["Block 24\n0x4efc60\n0x4efc7b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB1
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4efaf0 | 0x4efb47 | 22 |
| 1 | 0x4efb48 | 0x4efb53 | 3 |
| 2 | 0x4efb54 | 0x4efb5f | 3 |
| 3 | 0x4efb60 | 0x4efb6b | 3 |
| 4 | 0x4efb6c | 0x4efb73 | 2 |
| 5 | 0x4efb74 | 0x4efb7b | 2 |
| 6 | 0x4efb7c | 0x4efb7f | 1 |
| 7 | 0x4efb80 | 0x4efb93 | 5 |
| 8 | 0x4efb94 | 0x4efba3 | 4 |
| 9 | 0x4efba4 | 0x4efbaf | 3 |
| 10 | 0x4efbb0 | 0x4efbb3 | 1 |
| 11 | 0x4efbb4 | 0x4efbb7 | 1 |
| 12 | 0x4efbb8 | 0x4efbcb | 5 |
| 13 | 0x4efbcc | 0x4efbdb | 4 |
| 14 | 0x4efbdc | 0x4efbe7 | 3 |
| 15 | 0x4efbe8 | 0x4efbeb | 1 |
| 16 | 0x4efbec | 0x4efbef | 1 |
| 17 | 0x4efbf0 | 0x4efc03 | 5 |
| 18 | 0x4efc04 | 0x4efc13 | 4 |
| 19 | 0x4efc14 | 0x4efc1f | 3 |
| 20 | 0x4efc20 | 0x4efc2b | 3 |
| 21 | 0x4efc2c | 0x4efc37 | 3 |
| 22 | 0x4efc38 | 0x4efc4b | 5 |
| 23 | 0x4efc4c | 0x4efc5f | 5 |
| 24 | 0x4efc60 | 0x4efc7b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 3 | 18 |
| 18 | 19 |
| 19 | 20 |
| 3 | 21 |
| 1 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMissionCleanup * |
| parameter | Id | typedef Int32 sdword |
| parameter | Type | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000204, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveEntityFromList["RemoveEntityFromList"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> RemoveEntityFromList
    RemoveEntityFromList_caller["RemoveEntityFromList"]
    RemoveEntityFromList_caller --> RemoveEntityFromList
    AddToMovingList_callee["AddToMovingList"]
    RemoveEntityFromList -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x32e990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x4efc2c` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948578` | — | — | DATA | No | Yes |
| `0x32e99c` | CMissionCleanup::RemoveEntityFromList | CMissionCleanup | COMPUTED_CALL | Yes | Yes |
| `0x872890` | — | — | INDIRECTION | No | Yes |
| `0x8b8490` | — | — | DATA | No | Yes |
| `0x4f0630` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMissionCleanup::RemoveEntityFromList | CMissionCleanup | WRITE | Yes | Yes |

## Class Context: `CMissionCleanup`

```mermaid
classDiagram
    class CMissionCleanup {
        cleanup_entity_struct[75] cleanup_entities
        UInt8 Count
        AddEntityToList()
        Process()
        RemoveEntityFromList()
        CMissionCleanup()
        Init()
    }
    note "No inheritance relations found"
```


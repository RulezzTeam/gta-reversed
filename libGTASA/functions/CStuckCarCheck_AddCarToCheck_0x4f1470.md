# Function: `AddCarToCheck`

> **Qualified Name:** `CStuckCarCheck::AddCarToCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1470` |
| **Signature** | `void AddCarToCheck(CStuckCarCheck * this, Int32 NewCarID, float StuckRad, UInt32 CheckEvery, Bool8 bWarpCar, Bool8 bStuckFlag, Bool8 bUpsideDownFlag, Bool8 bInWaterFlag, Int8 NumberOfNodesToCheck)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x4f1470` .. `0x4f164b` |

## Function Metadata

**Comment:**

script.cpp:1948
DWARF DIE: 6037c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddCarToCheck(CStuckCarCheck * this, Int32 NewCarID, float StuckRad, UInt32 CheckEvery, Bool8 bWarpCar, Bool8 bStuckFlag, Bool8 bUpsideDownFlag, Bool8 bInWaterFlag, Int8 NumberOfNodesToCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f1470
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void AddCarToCheck(CStuckCarCheck * this, Int32 NewCarID, float StuckRad, UInt32 CheckEvery, Bool8 bWarpCar, Bool8 bStuckFlag, Bool8 bUpsideDownFlag, Bool8 bInWaterFlag, Int8 NumberOfNodesToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: undefined8 | undefined8
 * TYPE: StorageType * | StorageType
 * TYPE: stuck_car_data * | stuck_car_data
 * TYPE: long | long
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: uint8 * | uint8
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* script.cpp:1948
   DWARF DIE: 6037c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddCarToCheck(CStuckCarCheck * this, Int32 NewCarID, float
   StuckRad, UInt32 CheckEvery, Bool8 bWarpCar, Bool8 bStuckFlag, Bool8 bUpsideDownFlag, Bool8
   bInWaterFlag, Int8 NumberOfNodesToCheck) */

void __thiscall
CStuckCarCheck::AddCarToCheck
          (CStuckCarCheck *this,Int32 NewCarID,float StuckRad,UInt32 CheckEvery,Bool8 bWarpCar,
          Bool8 bStuckFlag,Bool8 bUpsideDownFlag,Bool8 bInWaterFlag,Int8 NumberOfNodesToCheck)

{
  uint8 *puVar1;
  uint uVar2;
  uint32 uVar3;
  undefined8 uVar4;
  StorageType *pauVar5;
  stuck_car_data *psVar6;
  long lVar7;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  if (((-1 < NewCarID) &&
      (uVar2 = (uint)NewCarID >> 8,
      (uint)CPools::ms_pVehiclePool->m_aFlags[uVar2] == (NewCarID & 0xffU))) &&
     (pauVar5 = CPools::ms_pVehiclePool->m_aStorage, pauVar5 + uVar2 != (StorageType *)0x0)) {
    if (this->Cars[0].CarID < 0) {
      lVar7 = 0;
      psVar6 = this->Cars;
    }
    else if (((stuck_car_data *)&this->Cars[1].CarID)->CarID < 0) {
      lVar7 = 1;
      psVar6 = this->Cars + 1;
    }
    else if (((stuck_car_data *)&this->Cars[2].CarID)->CarID < 0) {
      lVar7 = 2;
      psVar6 = this->Cars + 2;
    }
    else if (((stuck_car_data *)&this->Cars[3].CarID)->CarID < 0) {
      lVar7 = 3;
      psVar6 = this->Cars + 3;
    }
    else if (((stuck_car_data *)&this->Cars[4].CarID)->CarID < 0) {
      lVar7 = 4;
      psVar6 = this->Cars + 4;
    }
    else if (((stuck_car_data *)&this->Cars[5].CarID)->CarID < 0) {
      lVar7 = 5;
      psVar6 = this->Cars + 5;
    }
    else if (((stuck_car_data *)&this->Cars[6].CarID)->CarID < 0) {
      lVar7 = 6;
      psVar6 = this->Cars + 6;
    }
    else if (((stuck_car_data *)&this->Cars[7].CarID)->CarID < 0) {
      lVar7 = 7;
      psVar6 = this->Cars + 7;
    }
    else if (this->Cars[8].CarID < 0) {
      lVar7 = 8;
      psVar6 = this->Cars + 8;
    }
    else if (this->Cars[9].CarID < 0) {
      lVar7 = 9;
      psVar6 = this->Cars + 9;
    }
    else if (this->Cars[10].CarID < 0) {
      lVar7 = 10;
      psVar6 = this->Cars + 10;
    }
    else if (this->Cars[0xb].CarID < 0) {
      lVar7 = 0xb;
      psVar6 = this->Cars + 0xb;
    }
    else if (this->Cars[0xc].CarID < 0) {
      lVar7 = 0xc;
      psVar6 = this->Cars + 0xc;
    }
    else if (this->Cars[0xd].CarID < 0) {
      lVar7 = 0xd;
      psVar6 = this->Cars + 0xd;
    }
    else if (this->Cars[0xe].CarID < 0) {
      lVar7 = 0xe;
      psVar6 = this->Cars + 0xe;
    }
    else {
      if (-1 < this->Cars[0xf].CarID) {
        return;
      }
      lVar7 = 0xf;
      psVar6 = this->Cars + 0xf;
    }
    ((stuck_car_data *)&psVar6->CarID)->CarID = NewCarID;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    puVar1 = pauVar5[uVar2] + 8;
    if (*(long *)(pauVar5[uVar2] + 0x18) != 0) {
      puVar1 = (uint8 *)(*(long *)(pauVar5[uVar2] + 0x18) + 0x30);
    }
    this->Cars[lVar7].LastPos.super_RwV3d.z = *(RwReal *)(puVar1 + 8);
    uVar4 = *(undefined8 *)puVar1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->Cars[lVar7].LastPos.super_RwV3d.x = (RwReal)(int)uVar4;
    uVar3 = CTimer::m_snTimeInMilliseconds;
    this->Cars[lVar7].LastPos.super_RwV3d.y = (RwReal)(int)((ulong)uVar4 >> 0x20);
    this->Cars[lVar7].StuckRadius = StuckRad;
    this->Cars[lVar7].CheckTime = CheckEvery;
    this->Cars[lVar7].bStuck = '\0';
    this->Cars[lVar7].bWarpCar = bWarpCar;
    this->Cars[lVar7].bWarpIfStuckFlag = bStuckFlag;
    this->Cars[lVar7].bWarpIfUpsideDownFlag = bUpsideDownFlag;
    this->Cars[lVar7].bWarpIfInWaterFlag = bInWaterFlag;
    this->Cars[lVar7].LastChecked = uVar3;
    this->Cars[lVar7].NumberOfNodesToCheck = NumberOfNodesToCheck;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1470` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x4f1470` | **CBRANCH** | `` | `(ram, 0x4f1648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f1480` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006c0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x4f1480` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4f1480` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4f1480` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4f1480` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4f1480` | **CAST** | `(unique, 0x100006c0, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 8 | `0x4f1484` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4f1484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f1488` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f1488` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x4f148c` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 13 | `0x4f148c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 14 | `0x4f148c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4f1490` | **CBRANCH** | `` | `(ram, 0x4f1648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f1494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 17 | `0x4f1494` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f149c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4f14a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4f14a0` | **CBRANCH** | `` | `(ram, 0x4f1648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f14a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8)` | Load value from memory address |
| 22 | `0x4f14a4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f14a4` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f14a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x4f14a8` | **CBRANCH** | `` | `(ram, 0x4f154c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4f14b0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 27 | `0x4f14b0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f14b0` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f14b0` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f14b0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4f14b0` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x100006cc, 8)` | Type cast without changing bit representation |
| 32 | `0x4f14b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 33 | `0x4f14b4` | **CBRANCH** | `` | `(ram, 0x4f1558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4f14bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8)` | Load value from memory address |
| 35 | `0x4f14bc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f14bc` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f14bc` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f14bc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4f14bc` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 40 | `0x4f14c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x4f14c0` | **CBRANCH** | `` | `(ram, 0x4f1560, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4f14c8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8)` | Load value from memory address |
| 43 | `0x4f14c8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f14c8` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f14c8` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4f14c8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4f14c8` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 48 | `0x4f14cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 49 | `0x4f14cc` | **CBRANCH** | `` | `(ram, 0x4f1568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4f14d4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 51 | `0x4f14d4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4f14d4` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4f14d4` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4f14d4` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000b4, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f14d4` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x100006e4, 8)` | Type cast without changing bit representation |
| 56 | `0x4f14d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 57 | `0x4f14d8` | **CBRANCH** | `` | `(ram, 0x4f1570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4f14e0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000414, 8)` | Load value from memory address |
| 59 | `0x4f14e0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4f14e0` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f14e0` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4f14e0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4f14e0` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 64 | `0x4f14e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x4f14e4` | **CBRANCH** | `` | `(ram, 0x4f1578, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4f14ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000424, 8)` | Load value from memory address |
| 67 | `0x4f14ec` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f14ec` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4f14ec` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4f14ec` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000e4, 8), (const, 0x6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4f14ec` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x100006f4, 8)` | Type cast without changing bit representation |
| 72 | `0x4f14f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 73 | `0x4f14f0` | **CBRANCH** | `` | `(ram, 0x4f1580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4f14f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000434, 8)` | Load value from memory address |
| 75 | `0x4f14f8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f14f8` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f14f8` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4f14f8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4f14f8` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100006fc, 8)` | Type cast without changing bit representation |
| 80 | `0x4f14fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 81 | `0x4f14fc` | **CBRANCH** | `` | `(ram, 0x4f1588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4f1500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 83 | `0x4f1500` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4f1500` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4f1500` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4f1504` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 87 | `0x4f1504` | **CBRANCH** | `` | `(ram, 0x4f1590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4f1508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 89 | `0x4f1508` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f1508` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4f1508` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4f150c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 93 | `0x4f150c` | **CBRANCH** | `` | `(ram, 0x4f159c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4f1510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 95 | `0x4f1510` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4f1510` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f1510` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0xa, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4f1514` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 99 | `0x4f1514` | **CBRANCH** | `` | `(ram, 0x4f15a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4f1518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 101 | `0x4f1518` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f1518` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4f1518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4f151c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 105 | `0x4f151c` | **CBRANCH** | `` | `(ram, 0x4f15b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4f1520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 107 | `0x4f1520` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4f1520` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4f1520` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0xc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4f1524` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 111 | `0x4f1524` | **CBRANCH** | `` | `(ram, 0x4f15c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4f1528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 113 | `0x4f1528` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4f1528` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4f1528` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000018c, 8), (const, 0xd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4f152c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 117 | `0x4f152c` | **CBRANCH** | `` | `(ram, 0x4f15cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4f1530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 119 | `0x4f1530` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4f1530` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4f1530` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0xe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4f1534` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 123 | `0x4f1534` | **CBRANCH** | `` | `(ram, 0x4f15d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4f1538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 125 | `0x4f1538` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4f1538` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4f1538` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8), (const, 0xf, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4f153c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 129 | `0x4f153c` | **CBRANCH** | `` | `(ram, 0x4f1648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4f1540` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4f1540` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d4, 8), (const, 0xf, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4f1544` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 133 | `0x4f1548` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 134 | `0x4f1548` | **COPY** | `(unique, 0x10000640, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x4f154c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x4f1554` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 137 | `0x4f1554` | **COPY** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006c4, 8)` | Direct copy/assignment of a value |
| 138 | `0x4f1554` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x4f1558` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 140 | `0x4f155c` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 141 | `0x4f155c` | **COPY** | `(unique, 0x100006b0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 142 | `0x4f1560` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 143 | `0x4f1564` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 144 | `0x4f1564` | **COPY** | `(unique, 0x100006a8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 145 | `0x4f1568` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 146 | `0x4f156c` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 147 | `0x4f156c` | **COPY** | `(unique, 0x100006a0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 148 | `0x4f1570` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 149 | `0x4f1574` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 150 | `0x4f1574` | **COPY** | `(unique, 0x10000698, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 151 | `0x4f1578` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 152 | `0x4f157c` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 153 | `0x4f157c` | **COPY** | `(unique, 0x10000690, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 154 | `0x4f1580` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 155 | `0x4f1584` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 156 | `0x4f1584` | **COPY** | `(unique, 0x10000688, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 157 | `0x4f1588` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 158 | `0x4f158c` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 159 | `0x4f158c` | **COPY** | `(unique, 0x10000680, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 160 | `0x4f1590` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4f1590` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4f1594` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 163 | `0x4f1598` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 164 | `0x4f1598` | **COPY** | `(unique, 0x10000678, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x4f159c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4f159c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001f4, 8), (const, 0x9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4f15a0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 168 | `0x4f15a4` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 169 | `0x4f15a4` | **COPY** | `(unique, 0x10000670, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 170 | `0x4f15a8` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4f15a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000204, 8), (const, 0xa, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4f15ac` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 173 | `0x4f15b0` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 174 | `0x4f15b0` | **COPY** | `(unique, 0x10000668, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 175 | `0x4f15b4` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4f15b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000214, 8), (const, 0xb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4f15b8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 178 | `0x4f15bc` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 179 | `0x4f15bc` | **COPY** | `(unique, 0x10000660, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x4f15c0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4f15c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000224, 8), (const, 0xc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4f15c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 183 | `0x4f15c8` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 184 | `0x4f15c8` | **COPY** | `(unique, 0x10000658, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 185 | `0x4f15cc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4f15cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000234, 8), (const, 0xd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4f15d0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 188 | `0x4f15d4` | **BRANCH** | `` | `(ram, 0x4f15e0, 1)` | Unconditional jump to target address |
| 189 | `0x4f15d4` | **COPY** | `(unique, 0x10000650, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 190 | `0x4f15d8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4f15d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000244, 8), (const, 0xe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4f15dc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 193 | `0x4f15dc` | **COPY** | `(unique, 0x10000648, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 194 | `0x4f15e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8), (register, 0x4008, 4)` | Store value to memory address |
| 195 | `0x4f15e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000640, 8), (unique, 0x10000648, 8), (unique, 0x10000650...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4f15e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4f15e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4f15e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4f15e0` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4f15e0` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4f15e0` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 202 | `0x4f15ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 203 | `0x4f15ec` | **PTRADD** | `(unique, 0x100004ec, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4f15ec` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4f15ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004f4, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4f15ec` | **CAST** | `(unique, 0x1000070c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 207 | `0x4f15f0` | **PTRADD** | `(unique, 0x10000504, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4f15f0` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4f15f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4f15f4` | **INT_ADD** | `(unique, 0x10000714, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 211 | `0x4f15f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000714, 8)` | Type cast without changing bit representation |
| 212 | `0x4f15f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x4f15fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4f15fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000630, 8), (unique, 0x10000638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4f15fc` | **COPY** | `(unique, 0x10000630, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 216 | `0x4f15fc` | **COPY** | `(unique, 0x10000638, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 217 | `0x4f1600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 218 | `0x4f1600` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4f1600` | **CAST** | `(unique, 0x1000071c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 220 | `0x4f160c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 221 | `0x4f160c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4f160c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4f160c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4f160c` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000314, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4f160c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4f160c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4f160c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4f1610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 229 | `0x4f1610` | **CAST** | `(unique, 0x10000724, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 230 | `0x4f161c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000604, 8), (unique, 0x10000734, 4)` | Store value to memory address |
| 231 | `0x4f161c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4f161c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4f161c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4f161c` | **PTRADD** | `(unique, 0x10000534, 8)` | `(unique, 0x10000324, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4f161c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x4f161c` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000624, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x4f161c` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x10000534, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4f161c` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4f161c` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4f161c` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000534, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4f161c` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4f161c` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4f161c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8), (unique, 0x10000738, 4)` | Store value to memory address |
| 244 | `0x4f161c` | **INT_RIGHT** | `(unique, 0x10000624, 8)` | `(unique, 0x1000072c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x4f161c` | **COPY** | `(unique, 0x1000062c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 246 | `0x4f161c` | **CAST** | `(unique, 0x1000072c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 247 | `0x4f161c` | **CAST** | `(unique, 0x10000734, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 248 | `0x4f161c` | **CAST** | `(unique, 0x10000738, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 249 | `0x4f1624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 250 | `0x4f1624` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4f1624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4f1624` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4f1624` | **PTRADD** | `(unique, 0x10000544, 8)` | `(unique, 0x10000334, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x4f1624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000544, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4f1628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 256 | `0x4f1628` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4f1628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4f1628` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4f1628` | **PTRADD** | `(unique, 0x10000554, 8)` | `(unique, 0x10000344, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4f1628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000554, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4f162c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 262 | `0x4f162c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4f162c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f162c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4f162c` | **PTRADD** | `(unique, 0x10000564, 8)` | `(unique, 0x10000354, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4f162c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000564, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4f1630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 268 | `0x4f1630` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4f1630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4f1630` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4f1630` | **PTRADD** | `(unique, 0x10000574, 8)` | `(unique, 0x10000364, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4f1630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000574, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4f1634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 274 | `0x4f1634` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4f1634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4f1634` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4f1634` | **PTRADD** | `(unique, 0x10000584, 8)` | `(unique, 0x10000374, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4f1634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000584, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4f1638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 280 | `0x4f1638` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4f1638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4f1638` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4f1638` | **PTRADD** | `(unique, 0x10000594, 8)` | `(unique, 0x10000384, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4f1638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000594, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4f163c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 286 | `0x4f163c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4f163c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4f163c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4f163c` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(unique, 0x10000394, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4f163c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4f1640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000062c, 4)` | Store value to memory address |
| 292 | `0x4f1640` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4f1640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4f1640` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4f1640` | **PTRADD** | `(unique, 0x100005b4, 8)` | `(unique, 0x100003a4, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x4f1640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4f1644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 298 | `0x4f1644` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4f1644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4f1644` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4f1644` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(unique, 0x100003b4, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4f1644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c4, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4f1648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 304 | `0x4f1648` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 305 | `0x4f1648` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4f1648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 307 | `0x4f1648` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4f1648` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 309 | `0x4f1648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 310 | `0x4f1648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StuckRad | (register, 0x5000, 4) | ? | — | 243 | 243 | 0 |
| NewCarID | (register, 0x4008, 4) | ? | — | 2 | 778 | 776 |
| bWarpCar | (register, 0x4018, 1) | ? | — | 252 | 252 | 0 |
| CheckEvery | (register, 0x4010, 4) | ? | — | 245 | 245 | 0 |
| bUpsideDownFlag | (register, 0x4028, 1) | ? | — | 258 | 258 | 0 |
| bStuckFlag | (register, 0x4020, 1) | ? | — | 255 | 255 | 0 |
| NumberOfNodesToCheck | (register, 0x4038, 1) | ? | — | 266 | 266 | 0 |
| bInWaterFlag | (register, 0x4030, 1) | ? | — | 261 | 261 | 0 |
| uVar4 | (register, 0x4040, 8) | ? | — | 232 | 792 | 560 |
| pauVar5 | (register, 0x4048, 8) | ? | — | 36 | 715 | 679 |
| psVar6 | (unique, 0x10000640, 8) | ? | — | 463 | 762 | 299 |
| psVar6 | (unique, 0x10000648, 8) | ? | — | 463 | 763 | 300 |
| psVar6 | (unique, 0x10000650, 8) | ? | — | 463 | 764 | 301 |
| psVar6 | (unique, 0x10000658, 8) | ? | — | 463 | 765 | 302 |
| psVar6 | (unique, 0x10000660, 8) | ? | — | 463 | 766 | 303 |
| psVar6 | (unique, 0x10000668, 8) | ? | — | 463 | 767 | 304 |
| psVar6 | (unique, 0x10000670, 8) | ? | — | 463 | 768 | 305 |
| psVar6 | (unique, 0x10000678, 8) | ? | — | 463 | 769 | 306 |
| psVar6 | (unique, 0x10000680, 8) | ? | — | 463 | 770 | 307 |
| psVar6 | (unique, 0x10000688, 8) | ? | — | 463 | 771 | 308 |
| psVar6 | (unique, 0x10000690, 8) | ? | — | 463 | 772 | 309 |
| psVar6 | (unique, 0x10000698, 8) | ? | — | 463 | 773 | 310 |
| psVar6 | (unique, 0x100006a0, 8) | ? | — | 463 | 774 | 311 |
| psVar6 | (unique, 0x100006a8, 8) | ? | — | 463 | 775 | 312 |
| psVar6 | (unique, 0x100006b0, 8) | ? | — | 463 | 776 | 313 |
| psVar6 | (unique, 0x100006b8, 8) | ? | — | 463 | 777 | 314 |
| psVar6 | (register, 0x4050, 8) | ? | — | 463 | 629 | 166 |
| lVar7 | (register, 0x4058, 8) | ? | — | 472 | 739 | 267 |
| lVar7 | (register, 0x4058, 8) | ? | — | 186 | 472 | 286 |
| lVar7 | (register, 0x4058, 8) | ? | — | 278 | 472 | 194 |
| lVar7 | (register, 0x4058, 8) | ? | — | 286 | 472 | 186 |
| lVar7 | (register, 0x4058, 8) | ? | — | 297 | 472 | 175 |
| lVar7 | (register, 0x4058, 8) | ? | — | 306 | 472 | 166 |
| lVar7 | (register, 0x4058, 8) | ? | — | 315 | 472 | 157 |
| lVar7 | (register, 0x4058, 8) | ? | — | 324 | 472 | 148 |
| lVar7 | (register, 0x4058, 8) | ? | — | 333 | 472 | 139 |
| lVar7 | (register, 0x4058, 8) | ? | — | 337 | 472 | 135 |
| lVar7 | (register, 0x4058, 8) | ? | — | 341 | 472 | 131 |
| lVar7 | (register, 0x4058, 8) | ? | — | 343 | 472 | 129 |
| lVar7 | (register, 0x4058, 8) | ? | — | 345 | 472 | 127 |
| lVar7 | (register, 0x4058, 8) | ? | — | 349 | 472 | 123 |
| lVar7 | (register, 0x4058, 8) | ? | — | 351 | 472 | 121 |
| lVar7 | (register, 0x4058, 8) | ? | — | 353 | 472 | 119 |
| lVar7 | (register, 0x4058, 8) | ? | — | 355 | 472 | 117 |
| this | (register, 0x4000, 8) | ? | — | 567 | 779 | 212 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 397 | 791 | 394 |
| puVar1 | (unique, 0x10000630, 8) | ? | — | 397 | 760 | 363 |
| puVar1 | (unique, 0x10000638, 8) | ? | — | 397 | 761 | 364 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 10 | 748 | 738 |
| uVar3 | (unique, 0x1000062c, 4) | ? | — | 263 | 759 | 496 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StuckRad | float | 1 |
| NewCarID | typedef Int32 sdword | 1 |
| bWarpCar | typedef Bool8 uchar | 1 |
| CheckEvery | typedef UInt32 dword | 1 |
| bUpsideDownFlag | typedef Bool8 uchar | 1 |
| bStuckFlag | typedef Bool8 uchar | 1 |
| NumberOfNodesToCheck | typedef Int8 char | 1 |
| bInWaterFlag | typedef Bool8 uchar | 1 |
| this | CStuckCarCheck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| psVar6 | (register, 0x4050, 8) | 0x4f15e0 | PTRSUB@0x4f15e0 |
| lVar7 | (register, 0x4058, 8) | 0x4f15e0 | PTRADD@0x4f160c, PTRADD@0x4f161c, PTRADD@0x4f1624, PTRADD@0x4f1628, PTRADD@0x4f162c, PT... |
| puVar1 | (unique, 0x3b500, 8) | 0x4f15fc | PTRADD@0x4f1600, CAST@0x4f1610 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 146

## Decompiler AST

Nodes: 663 | Edges: 662

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f1470 | — |
| block_1 | BlockNode | B1 | 0x4f1474 | — |
| block_2 | BlockNode | B2 | 0x4f1494 | — |
| block_3 | BlockNode | B3 | 0x4f14a4 | — |
| block_4 | BlockNode | B4 | 0x4f154c | — |
| block_5 | BlockNode | B5 | 0x4f14ac | — |
| block_6 | BlockNode | B6 | 0x4f1558 | — |
| block_7 | BlockNode | B7 | 0x4f14b8 | — |
| block_8 | BlockNode | B8 | 0x4f1560 | — |
| block_9 | BlockNode | B9 | 0x4f14c4 | — |
| block_10 | BlockNode | B10 | 0x4f1568 | — |
| block_11 | BlockNode | B11 | 0x4f14d0 | — |
| block_12 | BlockNode | B12 | 0x4f1570 | — |
| block_13 | BlockNode | B13 | 0x4f14dc | — |
| block_14 | BlockNode | B14 | 0x4f1578 | — |
| block_15 | BlockNode | B15 | 0x4f14e8 | — |
| block_16 | BlockNode | B16 | 0x4f1580 | — |
| block_17 | BlockNode | B17 | 0x4f14f4 | — |
| block_18 | BlockNode | B18 | 0x4f1588 | — |
| block_19 | BlockNode | B19 | 0x4f1500 | — |
| block_20 | BlockNode | B20 | 0x4f1590 | — |
| block_21 | BlockNode | B21 | 0x4f1508 | — |
| block_22 | BlockNode | B22 | 0x4f159c | — |
| block_23 | BlockNode | B23 | 0x4f1510 | — |
| block_24 | BlockNode | B24 | 0x4f15a8 | — |
| block_25 | BlockNode | B25 | 0x4f1518 | — |
| block_26 | BlockNode | B26 | 0x4f15b4 | — |
| block_27 | BlockNode | B27 | 0x4f1520 | — |
| block_28 | BlockNode | B28 | 0x4f15c0 | — |
| block_29 | BlockNode | B29 | 0x4f1528 | — |
| block_30 | BlockNode | B30 | 0x4f15cc | — |
| block_31 | BlockNode | B31 | 0x4f1530 | — |
| block_32 | BlockNode | B32 | 0x4f15d8 | — |
| block_33 | BlockNode | B33 | 0x4f1538 | — |
| block_34 | BlockNode | B34 | 0x4f1648 | — |
| block_35 | BlockNode | B35 | 0x4f1540 | — |
| block_36 | BlockNode | B36 | 0x4f15e0 | — |
| block_37 | BlockNode | B37 | 0x4f15fc | — |
| block_38 | BlockNode | B38 | 0x4f15fc | — |
| block_39 | BlockNode | B39 | 0x4f1648 | — |
| stmt_0 | StmtNode | assignment | 0x4f1470 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4f1470 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f1648, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f1480 | 2 |
| expr_5 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100006c0, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f1480 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f1480 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f1480 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1480 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1480 | 7 |
| expr_15 | ExprNode | (unique, 0x100006c0, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4f1484 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f1484 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f1488 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x4f1488 | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f148c | 12 |
| expr_25 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f148c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f148c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4f1490 | 15 |
| expr_31 | ExprNode | None (ram, 0x4f1648, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4f1494 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f1494 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f149c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x4f14a0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4f14a0 | 20 |
| expr_41 | ExprNode | None (ram, 0x4f1648, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4f14a4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003cc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f14a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f14a4 | 23 |
| expr_47 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f14a8 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4f14a8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4f154c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4f14b0 | 26 |
| expr_53 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100003d4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f14b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f14b0 | 28 |
| expr_57 | ExprNode | (unique, 0x100006cc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f14b0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f14b0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f14b0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x100006cc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f14b4 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4f14b4 | 33 |
| expr_67 | ExprNode | None (ram, 0x4f1558, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4f14bc | 34 |
| expr_69 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100003e4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f14bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f14bc | 36 |
| expr_73 | ExprNode | (unique, 0x100006d4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f14bc | 37 |
| expr_75 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f14bc | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f14bc | 39 |
| expr_79 | ExprNode | (unique, 0x10000094, 8) (unique, 0x100006d4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f14c0 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4f14c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x4f1560, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4f14c8 | 42 |
| expr_85 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100003f4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f14c8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f14c8 | 44 |
| expr_89 | ExprNode | (unique, 0x100006dc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f14c8 | 45 |
| expr_91 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f14c8 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x24, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f14c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100006dc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f14cc | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4f14cc | 49 |
| expr_99 | ExprNode | None (ram, 0x4f1568, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4f14d4 | 50 |
| expr_101 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f14d4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f14d4 | 52 |
| expr_105 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f14d4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f14d4 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (unique, 0x100000b4, 8), (const, 0x4, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f14d4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100006e4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f14d8 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4f14d8 | 57 |
| expr_115 | ExprNode | None (ram, 0x4f1570, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4f14e0 | 58 |
| expr_117 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000414, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f14e0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f14e0 | 60 |
| expr_121 | ExprNode | (unique, 0x100006ec, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f14e0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000414, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f14e0 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f14e0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100006ec, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f14e4 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4f14e4 | 65 |
| expr_131 | ExprNode | None (ram, 0x4f1578, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4f14ec | 66 |
| expr_133 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000424, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f14ec | 67 |
| expr_135 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f14ec | 68 |
| expr_137 | ExprNode | (unique, 0x100006f4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f14ec | 69 |
| expr_139 | ExprNode | (unique, 0x10000424, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f14ec | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (unique, 0x100000e4, 8), (const, 0x6, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f14ec | 71 |
| expr_143 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100006f4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f14f0 | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4f14f0 | 73 |
| expr_147 | ExprNode | None (ram, 0x4f1580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x4f14f8 | 74 |
| expr_149 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000434, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f14f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f14f8 | 76 |
| expr_153 | ExprNode | (unique, 0x100006fc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f14f8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f14f8 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f14f8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100006fc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f14fc | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4f14fc | 81 |
| expr_163 | ExprNode | None (ram, 0x4f1588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4f1500 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f1500 | 83 |
| expr_167 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f1500 | 84 |
| expr_169 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f1500 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f1504 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4f1504 | 87 |
| expr_175 | ExprNode | None (ram, 0x4f1590, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4f1508 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f1508 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f1508 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f1508 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x9, 8), (const, 0x24, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f150c | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4f150c | 93 |
| expr_187 | ExprNode | None (ram, 0x4f159c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4f1510 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f1510 | 95 |
| expr_191 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f1510 | 96 |
| expr_193 | ExprNode | (unique, 0x10000154, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f1510 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0xa, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f1514 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4f1514 | 99 |
| expr_199 | ExprNode | None (ram, 0x4f15a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4f1518 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f1518 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f1518 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f1518 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x24, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f151c | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4f151c | 105 |
| expr_211 | ExprNode | None (ram, 0x4f15b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | load | 0x4f1520 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f1520 | 107 |
| expr_215 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f1520 | 108 |
| expr_217 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f1520 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0xc, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f1524 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4f1524 | 111 |
| expr_223 | ExprNode | None (ram, 0x4f15c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4f1528 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f1528 | 113 |
| expr_227 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f1528 | 114 |
| expr_229 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f1528 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018c, 8), (const, 0xd, 8), (const, 0x24, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f152c | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4f152c | 117 |
| expr_235 | ExprNode | None (ram, 0x4f15cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | load | 0x4f1530 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f1530 | 119 |
| expr_239 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f1530 | 120 |
| expr_241 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f1530 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0xe, 8), (const, 0x24, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f1534 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4f1534 | 123 |
| expr_247 | ExprNode | None (ram, 0x4f15d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x4f1538 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f1538 | 125 |
| expr_251 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f1538 | 126 |
| expr_253 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f1538 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8), (const, 0xf, 8), (const, 0x24, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f153c | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4f153c | 129 |
| expr_259 | ExprNode | None (ram, 0x4f1648, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f1540 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f1540 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d4, 8), (const, 0xf, 8), (const, 0x24, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f1544 | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (const, 0xf, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x4f1548 | 133 |
| expr_267 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f1548 | 134 |
| expr_269 | ExprNode | (unique, 0x10000640, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f154c | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x4f1554 | 136 |
| expr_273 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f1554 | 137 |
| expr_275 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100006c4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f1554 | 138 |
| expr_277 | ExprNode | (unique, 0x100006c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f1558 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4f155c | 140 |
| expr_281 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f155c | 141 |
| expr_283 | ExprNode | (unique, 0x100006b0, 8) (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f1560 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x4f1564 | 143 |
| expr_287 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f1564 | 144 |
| expr_289 | ExprNode | (unique, 0x100006a8, 8) (register, 0x4050, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f1568 | 145 |
| expr_291 | ExprNode | (register, 0x4058, 8) (const, 0x3, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x4f156c | 146 |
| expr_293 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f156c | 147 |
| expr_295 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4050, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f1570 | 148 |
| expr_297 | ExprNode | (register, 0x4058, 8) (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x4f1574 | 149 |
| expr_299 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f1574 | 150 |
| expr_301 | ExprNode | (unique, 0x10000698, 8) (register, 0x4050, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f1578 | 151 |
| expr_303 | ExprNode | (register, 0x4058, 8) (const, 0x5, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x4f157c | 152 |
| expr_305 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f157c | 153 |
| expr_307 | ExprNode | (unique, 0x10000690, 8) (register, 0x4050, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f1580 | 154 |
| expr_309 | ExprNode | (register, 0x4058, 8) (const, 0x6, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x4f1584 | 155 |
| expr_311 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f1584 | 156 |
| expr_313 | ExprNode | (unique, 0x10000688, 8) (register, 0x4050, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f1588 | 157 |
| expr_315 | ExprNode | (register, 0x4058, 8) (const, 0x7, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x4f158c | 158 |
| expr_317 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f158c | 159 |
| expr_319 | ExprNode | (unique, 0x10000680, 8) (register, 0x4050, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f1590 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f1590 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e4, 8), (const, 0x8, 8), (const, 0x24, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f1594 | 162 |
| expr_325 | ExprNode | (register, 0x4058, 8) (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x4f1598 | 163 |
| expr_327 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f1598 | 164 |
| expr_329 | ExprNode | (unique, 0x10000678, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f159c | 165 |
| expr_331 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f159c | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f4, 8), (const, 0x9, 8), (const, 0x24, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f15a0 | 167 |
| expr_335 | ExprNode | (register, 0x4058, 8) (const, 0x9, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x4f15a4 | 168 |
| expr_337 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f15a4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000670, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f15a8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f15a8 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000204, 8), (const, 0xa, 8), (const, 0x24, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f15ac | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (const, 0xa, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x4f15b0 | 173 |
| expr_347 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f15b0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000668, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f15b4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f15b4 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000214, 8), (const, 0xb, 8), (const, 0x24, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f15b8 | 177 |
| expr_355 | ExprNode | (register, 0x4058, 8) (const, 0xb, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x4f15bc | 178 |
| expr_357 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f15bc | 179 |
| expr_359 | ExprNode | (unique, 0x10000660, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f15c0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f15c0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000224, 8), (const, 0xc, 8), (const, 0x24, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f15c4 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 8) (const, 0xc, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x4f15c8 | 183 |
| expr_367 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f15c8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000658, 8) (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f15cc | 185 |
| expr_371 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f15cc | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000234, 8), (const, 0xd, 8), (const, 0x24, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f15d0 | 187 |
| expr_375 | ExprNode | (register, 0x4058, 8) (const, 0xd, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x4f15d4 | 188 |
| expr_377 | ExprNode | None (ram, 0x4f15e0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4f15d4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000650, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4f15d8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f15d8 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000244, 8), (const, 0xe, 8), (const, 0x24, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4f15dc | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (const, 0xe, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4f15dc | 193 |
| expr_387 | ExprNode | (unique, 0x10000648, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | store | 0x4f15e0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c4, 8), (register, 0x4008, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f15e0 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (unique, 0x10000640, 8), (unique, 0x10000648, 8), (uniq... | — | — |
| stmt_392 | StmtNode | assignment | 0x4f15e0 | 196 |
| expr_393 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_394 | StmtNode | assignment | 0x4f15e0 | 197 |
| expr_395 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xbd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f15e0 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4f15e0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000704, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f15e0 | 200 |
| expr_401 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4f15e0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000704, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4f15ec | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000070c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4f15ec | 203 |
| expr_407 | ExprNode | (unique, 0x100004ec, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_408 | StmtNode | assignment | 0x4f15ec | 204 |
| expr_409 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100004ec, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4f15ec | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f4, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4f15ec | 206 |
| expr_413 | ExprNode | (unique, 0x1000070c, 8) (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4f15f0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000504, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_416 | StmtNode | assignment | 0x4f15f0 | 208 |
| expr_417 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000504, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4f15f0 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050c, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4f15f4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000714, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4f15f4 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000714, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4f15f8 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x4f15fc | 213 |
| expr_427 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4f15fc | 214 |
| expr_429 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000630, 8), (unique, 0x10000638, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4f15fc | 215 |
| expr_431 | ExprNode | (unique, 0x10000630, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4f15fc | 216 |
| expr_433 | ExprNode | (unique, 0x10000638, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | load | 0x4f1600 | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000071c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4f1600 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4f1600 | 219 |
| expr_439 | ExprNode | (unique, 0x1000071c, 8) (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | store | 0x4f160c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4f160c | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4f160c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4f160c | 223 |
| expr_447 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4f160c | 224 |
| expr_449 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x10000314, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_450 | StmtNode | assignment | 0x4f160c | 225 |
| expr_451 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4f160c | 226 |
| expr_453 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x10000524, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4f160c | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d4, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x4f1610 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4f1610 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f1470 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x4f1470 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1648, 1) |  | (ram, 0x4f1648, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x4f1480 | (unique, 0x50c00, 4) = int_right((unique, 0x100006c0, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100006c0, 4), (const, 0x8, 4) | inferred |
| 3 | 0x4f1480 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 4 | 0x4f1480 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 5 | 0x4f1480 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 6 | 0x4f1480 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 7 | 0x4f1480 | (unique, 0x100006c0, 4) = cast((register, 0x4008, 4)) | (unique, 0x100006c0, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x4f1484 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4f1484 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4f1488 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4f1488 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x4f148c | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 13 | 0x4f148c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9400, 4) | inferred |
| 14 | 0x4f148c | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 15 | 0x4f1490 | if ((register, 0x108, 1)) goto (ram, 0x4f1648, 1) |  | (ram, 0x4f1648, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4f1494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 17 | 0x4f1494 | (unique, 0x1000005c, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f149c | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 19 | 0x4f14a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4f14a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4f1648, 1) |  | (ram, 0x4f1648, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4f14a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003cc, 8) | exact |
| 22 | 0x4f14a4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4f14a4 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4f14a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4f14a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f154c, 1) |  | (ram, 0x4f154c, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x4f14b0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 27 | 0x4f14b0 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f14b0 | (unique, 0x100006cc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4f14b0 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4f14b0 | (register, 0x4050, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 31 | 0x4f14b0 | (unique, 0x1000007c, 8) = cast((unique, 0x100006cc, 8)) | (unique, 0x1000007c, 8) | (unique, 0x100006cc, 8) | inferred |
| 32 | 0x4f14b4 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4f14b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1558, 1) |  | (ram, 0x4f1558, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x4f14bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100003e4, 8) | exact |
| 35 | 0x4f14bc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4f14bc | (unique, 0x100006d4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4f14bc | (unique, 0x100003e4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4f14bc | (register, 0x4050, 8) = ptradd((unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 39 | 0x4f14bc | (unique, 0x10000094, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x10000094, 8) | (unique, 0x100006d4, 8) | inferred |
| 40 | 0x4f14c0 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 41 | 0x4f14c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1560, 1) |  | (ram, 0x4f1560, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x4f14c8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100003f4, 8) | exact |
| 43 | 0x4f14c8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4f14c8 | (unique, 0x100006dc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4f14c8 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4f14c8 | (register, 0x4050, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x1000009c, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 47 | 0x4f14c8 | (unique, 0x100000ac, 8) = cast((unique, 0x100006dc, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100006dc, 8) | inferred |
| 48 | 0x4f14cc | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4f14cc | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1568, 1) |  | (ram, 0x4f1568, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x4f14d4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 51 | 0x4f14d4 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4f14d4 | (unique, 0x100006e4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4f14d4 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4f14d4 | (register, 0x4050, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x4, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100000b4, 8), (const, 0x4, 8), (const, 0x24, 8) | inferred |
| 55 | 0x4f14d4 | (unique, 0x100000c4, 8) = cast((unique, 0x100006e4, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100006e4, 8) | inferred |
| 56 | 0x4f14d8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 57 | 0x4f14d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1570, 1) |  | (ram, 0x4f1570, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x4f14e0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000414, 8) | exact |
| 59 | 0x4f14e0 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4f14e0 | (unique, 0x100006ec, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4f14e0 | (unique, 0x10000414, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4f14e0 | (register, 0x4050, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100000cc, 8), (const, 0x5, 8), (const, 0x24, 8) | inferred |
| 63 | 0x4f14e0 | (unique, 0x100000dc, 8) = cast((unique, 0x100006ec, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100006ec, 8) | inferred |
| 64 | 0x4f14e4 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4f14e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1578, 1) |  | (ram, 0x4f1578, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x4f14ec | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000424, 8) | exact |
| 67 | 0x4f14ec | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4f14ec | (unique, 0x100006f4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4f14ec | (unique, 0x10000424, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4f14ec | (register, 0x4050, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x6, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100000e4, 8), (const, 0x6, 8), (const, 0x24, 8) | inferred |
| 71 | 0x4f14ec | (unique, 0x100000f4, 8) = cast((unique, 0x100006f4, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100006f4, 8) | inferred |
| 72 | 0x4f14f0 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 73 | 0x4f14f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1580, 1) |  | (ram, 0x4f1580, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x4f14f8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000434, 8) | exact |
| 75 | 0x4f14f8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4f14f8 | (unique, 0x100006fc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4f14f8 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4f14f8 | (register, 0x4050, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x24, 8) | inferred |
| 79 | 0x4f14f8 | (unique, 0x1000010c, 8) = cast((unique, 0x100006fc, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100006fc, 8) | inferred |
| 80 | 0x4f14fc | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 81 | 0x4f14fc | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1588, 1) |  | (ram, 0x4f1588, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x4f1500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 83 | 0x4f1500 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4f1500 | (unique, 0x10000124, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4f1500 | (unique, 0xc000, 8) = ptradd((unique, 0x10000114, 8), (const, 0x8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8), (const, 0x24, 8) | inferred |
| 86 | 0x4f1504 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x4f1504 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1590, 1) |  | (ram, 0x4f1590, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x4f1508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 89 | 0x4f1508 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4f1508 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4f1508 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x9, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x9, 8), (const, 0x24, 8) | inferred |
| 92 | 0x4f150c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x4f150c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f159c, 1) |  | (ram, 0x4f159c, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x4f1510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 95 | 0x4f1510 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4f1510 | (unique, 0x10000154, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4f1510 | (unique, 0xc000, 8) = ptradd((unique, 0x10000144, 8), (const, 0xa, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0xa, 8), (const, 0x24, 8) | inferred |
| 98 | 0x4f1514 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x4f1514 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f15a8, 1) |  | (ram, 0x4f15a8, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x4f1518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 101 | 0x4f1518 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4f1518 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4f1518 | (unique, 0xc000, 8) = ptradd((unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x24, 8) | inferred |
| 104 | 0x4f151c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x4f151c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f15b4, 1) |  | (ram, 0x4f15b4, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x4f1520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 107 | 0x4f1520 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4f1520 | (unique, 0x10000184, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4f1520 | (unique, 0xc000, 8) = ptradd((unique, 0x10000174, 8), (const, 0xc, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0xc, 8), (const, 0x24, 8) | inferred |
| 110 | 0x4f1524 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x4f1524 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f15c0, 1) |  | (ram, 0x4f15c0, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x4f1528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 113 | 0x4f1528 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4f1528 | (unique, 0x1000019c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4f1528 | (unique, 0xc000, 8) = ptradd((unique, 0x1000018c, 8), (const, 0xd, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018c, 8), (const, 0xd, 8), (const, 0x24, 8) | inferred |
| 116 | 0x4f152c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x4f152c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f15cc, 1) |  | (ram, 0x4f15cc, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x4f1530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 119 | 0x4f1530 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4f1530 | (unique, 0x100001b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4f1530 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a4, 8), (const, 0xe, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0xe, 8), (const, 0x24, 8) | inferred |
| 122 | 0x4f1534 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x4f1534 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f15d8, 1) |  | (ram, 0x4f15d8, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x4f1538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 125 | 0x4f1538 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4f1538 | (unique, 0x100001cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4f1538 | (unique, 0xc000, 8) = ptradd((unique, 0x100001bc, 8), (const, 0xf, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8), (const, 0xf, 8), (const, 0x24, 8) | inferred |
| 128 | 0x4f153c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 129 | 0x4f153c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f1648, 1) |  | (ram, 0x4f1648, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x4f1540 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4f1540 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d4, 8), (const, 0xf, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d4, 8), (const, 0xf, 8), (const, 0x24, 8) | inferred |
| 132 | 0x4f1544 | (register, 0x4058, 8) = copy((const, 0xf, 8)) | (register, 0x4058, 8) | (const, 0xf, 8) | inferred |
| 133 | 0x4f1548 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 134 | 0x4f1548 | (unique, 0x10000640, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000640, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x4f154c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x4f1554 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 137 | 0x4f1554 | (unique, 0x100006b8, 8) = copy((unique, 0x100006c4, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006c4, 8) | inferred |
| 138 | 0x4f1554 | (unique, 0x100006c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 139 | 0x4f1558 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 140 | 0x4f155c | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 141 | 0x4f155c | (unique, 0x100006b0, 8) = copy((register, 0x4050, 8)) | (unique, 0x100006b0, 8) | (register, 0x4050, 8) | inferred |
| 142 | 0x4f1560 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 143 | 0x4f1564 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 144 | 0x4f1564 | (unique, 0x100006a8, 8) = copy((register, 0x4050, 8)) | (unique, 0x100006a8, 8) | (register, 0x4050, 8) | inferred |
| 145 | 0x4f1568 | (register, 0x4058, 8) = copy((const, 0x3, 8)) | (register, 0x4058, 8) | (const, 0x3, 8) | inferred |
| 146 | 0x4f156c | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 147 | 0x4f156c | (unique, 0x100006a0, 8) = copy((register, 0x4050, 8)) | (unique, 0x100006a0, 8) | (register, 0x4050, 8) | inferred |
| 148 | 0x4f1570 | (register, 0x4058, 8) = copy((const, 0x4, 8)) | (register, 0x4058, 8) | (const, 0x4, 8) | inferred |
| 149 | 0x4f1574 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 150 | 0x4f1574 | (unique, 0x10000698, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000698, 8) | (register, 0x4050, 8) | inferred |
| 151 | 0x4f1578 | (register, 0x4058, 8) = copy((const, 0x5, 8)) | (register, 0x4058, 8) | (const, 0x5, 8) | inferred |
| 152 | 0x4f157c | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 153 | 0x4f157c | (unique, 0x10000690, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000690, 8) | (register, 0x4050, 8) | inferred |
| 154 | 0x4f1580 | (register, 0x4058, 8) = copy((const, 0x6, 8)) | (register, 0x4058, 8) | (const, 0x6, 8) | inferred |
| 155 | 0x4f1584 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 156 | 0x4f1584 | (unique, 0x10000688, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000688, 8) | (register, 0x4050, 8) | inferred |
| 157 | 0x4f1588 | (register, 0x4058, 8) = copy((const, 0x7, 8)) | (register, 0x4058, 8) | (const, 0x7, 8) | inferred |
| 158 | 0x4f158c | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 159 | 0x4f158c | (unique, 0x10000680, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000680, 8) | (register, 0x4050, 8) | inferred |
| 160 | 0x4f1590 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4f1590 | (unique, 0x23700, 8) = ptradd((unique, 0x100001e4, 8), (const, 0x8, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8), (const, 0x24, 8) | inferred |
| 162 | 0x4f1594 | (register, 0x4058, 8) = copy((const, 0x8, 8)) | (register, 0x4058, 8) | (const, 0x8, 8) | inferred |
| 163 | 0x4f1598 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 164 | 0x4f1598 | (unique, 0x10000678, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000678, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x4f159c | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4f159c | (unique, 0x23700, 8) = ptradd((unique, 0x100001f4, 8), (const, 0x9, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f4, 8), (const, 0x9, 8), (const, 0x24, 8) | inferred |
| 167 | 0x4f15a0 | (register, 0x4058, 8) = copy((const, 0x9, 8)) | (register, 0x4058, 8) | (const, 0x9, 8) | inferred |
| 168 | 0x4f15a4 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 169 | 0x4f15a4 | (unique, 0x10000670, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000670, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x4f15a8 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4f15a8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000204, 8), (const, 0xa, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x10000204, 8), (const, 0xa, 8), (const, 0x24, 8) | inferred |
| 172 | 0x4f15ac | (register, 0x4058, 8) = copy((const, 0xa, 8)) | (register, 0x4058, 8) | (const, 0xa, 8) | inferred |
| 173 | 0x4f15b0 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 174 | 0x4f15b0 | (unique, 0x10000668, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000668, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x4f15b4 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4f15b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000214, 8), (const, 0xb, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x10000214, 8), (const, 0xb, 8), (const, 0x24, 8) | inferred |
| 177 | 0x4f15b8 | (register, 0x4058, 8) = copy((const, 0xb, 8)) | (register, 0x4058, 8) | (const, 0xb, 8) | inferred |
| 178 | 0x4f15bc | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 179 | 0x4f15bc | (unique, 0x10000660, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000660, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x4f15c0 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4f15c0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000224, 8), (const, 0xc, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x10000224, 8), (const, 0xc, 8), (const, 0x24, 8) | inferred |
| 182 | 0x4f15c4 | (register, 0x4058, 8) = copy((const, 0xc, 8)) | (register, 0x4058, 8) | (const, 0xc, 8) | inferred |
| 183 | 0x4f15c8 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 184 | 0x4f15c8 | (unique, 0x10000658, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000658, 8) | (unique, 0x23700, 8) | inferred |
| 185 | 0x4f15cc | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4f15cc | (unique, 0x23700, 8) = ptradd((unique, 0x10000234, 8), (const, 0xd, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x10000234, 8), (const, 0xd, 8), (const, 0x24, 8) | inferred |
| 187 | 0x4f15d0 | (register, 0x4058, 8) = copy((const, 0xd, 8)) | (register, 0x4058, 8) | (const, 0xd, 8) | inferred |
| 188 | 0x4f15d4 | branch((ram, 0x4f15e0, 1)) |  | (ram, 0x4f15e0, 1) | inferred |
| 189 | 0x4f15d4 | (unique, 0x10000650, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000650, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x4f15d8 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4f15d8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000244, 8), (const, 0xe, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x10000244, 8), (const, 0xe, 8), (const, 0x24, 8) | inferred |
| 192 | 0x4f15dc | (register, 0x4058, 8) = copy((const, 0xe, 8)) | (register, 0x4058, 8) | (const, 0xe, 8) | inferred |
| 193 | 0x4f15dc | (unique, 0x10000648, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000648, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x4f15e0 | *((unique, 0x100004c4, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c4, 8), (register, 0x4008, 4) | exact |
| 195 | 0x4f15e0 | (register, 0x4050, 8) = phi((unique, 0x10000640, 8), (unique, 0x10000648, 8), (unique, 0x10000650, 8), (unique, 0x10000658, 8), (unique, 0x10000660, 8), (unique, 0x10000668, 8), (unique, 0x10000670, 8), (unique, 0x10000678, 8), (unique, 0x10000680, 8), (unique, 0x10000688, 8), (unique, 0x10000690, 8), (unique, 0x10000698, 8), (unique, 0x100006a0, 8), (unique, 0x100006a8, 8), (unique, 0x100006b0, 8), (unique, 0x100006b8, 8)) | (register, 0x4050, 8) | (unique, 0x10000640, 8), (unique, 0x10000648, 8), (unique, 0x100006... | inferred |
| 196 | 0x4f15e0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 197 | 0x4f15e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbd, 4) | inferred |
| 198 | 0x4f15e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 199 | 0x4f15e0 | (unique, 0x10000704, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4f15e0 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4f15e0 | (unique, 0x10000254, 8) = cast((unique, 0x10000704, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000704, 8) | inferred |
| 202 | 0x4f15ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000070c, 8) | exact |
| 203 | 0x4f15ec | (unique, 0x100004ec, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x100004ec, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 204 | 0x4f15ec | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4f15ec | (unique, 0xc200, 8) = ptradd((unique, 0x100004f4, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f4, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 206 | 0x4f15ec | (unique, 0x1000070c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000070c, 8) | (unique, 0xc200, 8) | inferred |
| 207 | 0x4f15f0 | (unique, 0x10000504, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x10000504, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 208 | 0x4f15f0 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4f15f0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000050c, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050c, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 210 | 0x4f15f4 | (unique, 0x10000714, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000714, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 211 | 0x4f15f4 | (unique, 0x23700, 8) = cast((unique, 0x10000714, 8)) | (unique, 0x23700, 8) | (unique, 0x10000714, 8) | inferred |
| 212 | 0x4f15f8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4f15fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 214 | 0x4f15fc | (unique, 0x3b500, 8) = phi((unique, 0x10000630, 8), (unique, 0x10000638, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000630, 8), (unique, 0x10000638, 8) | inferred |
| 215 | 0x4f15fc | (unique, 0x10000630, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000630, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x4f15fc | (unique, 0x10000638, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000638, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x4f1600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000071c, 8) | exact |
| 218 | 0x4f1600 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 219 | 0x4f1600 | (unique, 0x1000071c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000071c, 8) | (unique, 0xc000, 8) | inferred |
| 220 | 0x4f160c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 221 | 0x4f160c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe6, 4) | inferred |
| 222 | 0x4f160c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 223 | 0x4f160c | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4f160c | (unique, 0x1000051c, 8) = ptradd((unique, 0x10000314, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000314, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 225 | 0x4f160c | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x4, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x4, 8) | inferred |
| 226 | 0x4f160c | (unique, 0x100005d4, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4f160c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d4, 8), (const, 0x8, 8) | inferred |
| 228 | 0x4f1610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 229 | 0x4f1610 | (unique, 0x10000724, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000724, 8) | (unique, 0x3b500, 8) | inferred |
| 230 | 0x4f161c | *((unique, 0x10000604, 8)) = (unique, 0x10000734, 4) |  | (const, 0x1b1, 4), (unique, 0x10000604, 8), (unique, 0x10000734, 4) | exact |
| 231 | 0x4f161c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xee, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xee, 4) | inferred |
| 232 | 0x4f161c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 233 | 0x4f161c | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4f161c | (unique, 0x10000534, 8) = ptradd((unique, 0x10000324, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000534, 8) | (unique, 0x10000324, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 235 | 0x4f161c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 236 | 0x4f161c | (register, 0x4044, 4) = subpiece((unique, 0x10000624, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000624, 8), (const, 0x0, 4) | inferred |
| 237 | 0x4f161c | (unique, 0x100005f4, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x4, 8)) | (unique, 0x100005f4, 8) | (unique, 0x10000534, 8), (const, 0x4, 8) | inferred |
| 238 | 0x4f161c | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4f161c | (unique, 0x10000604, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4f161c | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x4, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000534, 8), (const, 0x4, 8) | inferred |
| 241 | 0x4f161c | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4f161c | (unique, 0x1000061c, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x4, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (const, 0x4, 8) | inferred |
| 243 | 0x4f161c | *((unique, 0x1000061c, 8)) = (unique, 0x10000738, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061c, 8), (unique, 0x10000738, 4) | exact |
| 244 | 0x4f161c | (unique, 0x10000624, 8) = int_right((unique, 0x1000072c, 8), (const, 0x20, 4)) | (unique, 0x10000624, 8) | (unique, 0x1000072c, 8), (const, 0x20, 4) | inferred |
| 245 | 0x4f161c | (unique, 0x1000062c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000062c, 4) | (ram, 0xcdc558, 4) | inferred |
| 246 | 0x4f161c | (unique, 0x1000072c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000072c, 8) | (register, 0x4040, 8) | inferred |
| 247 | 0x4f161c | (unique, 0x10000734, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000734, 4) | (register, 0x4040, 4) | inferred |
| 248 | 0x4f161c | (unique, 0x10000738, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000738, 4) | (register, 0x4044, 4) | inferred |
| 249 | 0x4f1624 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 250 | 0x4f1624 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf3, 4) | inferred |
| 251 | 0x4f1624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 252 | 0x4f1624 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4f1624 | (unique, 0x10000544, 8) = ptradd((unique, 0x10000334, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000334, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 254 | 0x4f1624 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000544, 8), (const, 0x14, 8) | inferred |
| 255 | 0x4f1628 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 256 | 0x4f1628 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf5, 4) | inferred |
| 257 | 0x4f1628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 258 | 0x4f1628 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4f1628 | (unique, 0x10000554, 8) = ptradd((unique, 0x10000344, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000344, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 260 | 0x4f1628 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000554, 8), (const, 0x18, 8) | inferred |
| 261 | 0x4f162c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 262 | 0x4f162c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf9, 4) | inferred |
| 263 | 0x4f162c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 264 | 0x4f162c | (unique, 0x10000354, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4f162c | (unique, 0x10000564, 8) = ptradd((unique, 0x10000354, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000354, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 266 | 0x4f162c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000564, 8), (const, 0x1c, 8) | inferred |
| 267 | 0x4f1630 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 268 | 0x4f1630 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xfc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xfc, 4) | inferred |
| 269 | 0x4f1630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 270 | 0x4f1630 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4f1630 | (unique, 0x10000574, 8) = ptradd((unique, 0x10000364, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000364, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 272 | 0x4f1630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000574, 8), (const, 0x1d, 8) | inferred |
| 273 | 0x4f1634 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 274 | 0x4f1634 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xff, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xff, 4) | inferred |
| 275 | 0x4f1634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 276 | 0x4f1634 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x4f1634 | (unique, 0x10000584, 8) = ptradd((unique, 0x10000374, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000374, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 278 | 0x4f1634 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000584, 8), (const, 0x1e, 8) | inferred |
| 279 | 0x4f1638 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 280 | 0x4f1638 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x102, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x102, 4) | inferred |
| 281 | 0x4f1638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 282 | 0x4f1638 | (unique, 0x10000384, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4f1638 | (unique, 0x10000594, 8) = ptradd((unique, 0x10000384, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000594, 8) | (unique, 0x10000384, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 284 | 0x4f1638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000594, 8), (const, 0x1f, 8) | inferred |
| 285 | 0x4f163c | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 286 | 0x4f163c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x105, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x105, 4) | inferred |
| 287 | 0x4f163c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 288 | 0x4f163c | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4f163c | (unique, 0x100005a4, 8) = ptradd((unique, 0x10000394, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x100005a4, 8) | (unique, 0x10000394, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 290 | 0x4f163c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a4, 8), (const, 0x20, 8) | inferred |
| 291 | 0x4f1640 | *((unique, 0xc000, 8)) = (unique, 0x1000062c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000062c, 4) | exact |
| 292 | 0x4f1640 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x107, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x107, 4) | inferred |
| 293 | 0x4f1640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 294 | 0x4f1640 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4f1640 | (unique, 0x100005b4, 8) = ptradd((unique, 0x100003a4, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100003a4, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 296 | 0x4f1640 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b4, 8), (const, 0x10, 8) | inferred |
| 297 | 0x4f1644 | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 298 | 0x4f1644 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | inferred |
| 299 | 0x4f1644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 300 | 0x4f1644 | (unique, 0x100003b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4f1644 | (unique, 0x100005c4, 8) = ptradd((unique, 0x100003b4, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100003b4, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 302 | 0x4f1644 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c4, 8), (const, 0x21, 8) | inferred |
| 303 | 0x4f1648 | return  |  | (const, 0x0, 8) | inferred |
| 304 | 0x4f1648 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 305 | 0x4f1648 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 306 | 0x4f1648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 307 | 0x4f1648 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 308 | 0x4f1648 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 309 | 0x4f1648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 310 | 0x4f1648 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1470\n0x4f1470"]
    BB1["Block 1\n0x4f1474\n0x4f1490"]
    BB2["Block 2\n0x4f1494\n0x4f14a0"]
    BB3["Block 3\n0x4f14a4\n0x4f14a8"]
    BB4["Block 4\n0x4f154c\n0x4f1554"]
    BB5["Block 5\n0x4f14ac\n0x4f14b4"]
    BB6["Block 6\n0x4f1558\n0x4f155c"]
    BB7["Block 7\n0x4f14b8\n0x4f14c0"]
    BB8["Block 8\n0x4f1560\n0x4f1564"]
    BB9["Block 9\n0x4f14c4\n0x4f14cc"]
    BB10["Block 10\n0x4f1568\n0x4f156c"]
    BB11["Block 11\n0x4f14d0\n0x4f14d8"]
    BB12["Block 12\n0x4f1570\n0x4f1574"]
    BB13["Block 13\n0x4f14dc\n0x4f14e4"]
    BB14["Block 14\n0x4f1578\n0x4f157c"]
    BB15["Block 15\n0x4f14e8\n0x4f14f0"]
    BB16["Block 16\n0x4f1580\n0x4f1584"]
    BB17["Block 17\n0x4f14f4\n0x4f14fc"]
    BB18["Block 18\n0x4f1588\n0x4f158c"]
    BB19["Block 19\n0x4f1500\n0x4f1504"]
    BB20["Block 20\n0x4f1590\n0x4f1598"]
    BB21["Block 21\n0x4f1508\n0x4f150c"]
    BB22["Block 22\n0x4f159c\n0x4f15a4"]
    BB23["Block 23\n0x4f1510\n0x4f1514"]
    BB24["Block 24\n0x4f15a8\n0x4f15b0"]
    BB25["Block 25\n0x4f1518\n0x4f151c"]
    BB26["Block 26\n0x4f15b4\n0x4f15bc"]
    BB27["Block 27\n0x4f1520\n0x4f1524"]
    BB28["Block 28\n0x4f15c0\n0x4f15c8"]
    BB29["Block 29\n0x4f1528\n0x4f152c"]
    BB30["Block 30\n0x4f15cc\n0x4f15d4"]
    BB31["Block 31\n0x4f1530\n0x4f1534"]
    BB32["Block 32\n0x4f15d8\n0x4f15dc"]
    BB33["Block 33\n0x4f1538\n0x4f153c"]
    BB34["Block 34\n0x4f1648\n0x4f1648"]
    BB35["Block 35\n0x4f1540\n0x4f1548"]
    BB36["Block 36\n0x4f15e0\n0x4f15fc"]
    BB37["Block 37\n0x4f15fc\n0x4f15fc"]
    BB38["Block 38\n0x4f15fc\n0x4f1644"]
    BB39["Block 39\n0x4f1648\n0x4f1648"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB36
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB36
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB36
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB36
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB36
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB36
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB36
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB36
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB36
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB36
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB39
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1470 | 0x4f1470 | 0 | 2 |
| 1 | 0x4f1474 | 0x4f1490 | 1 | 2 |
| 2 | 0x4f1494 | 0x4f14a0 | 1 | 2 |
| 3 | 0x4f14a4 | 0x4f14a8 | 1 | 2 |
| 4 | 0x4f154c | 0x4f1554 | 1 | 1 |
| 5 | 0x4f14ac | 0x4f14b4 | 1 | 2 |
| 6 | 0x4f1558 | 0x4f155c | 1 | 1 |
| 7 | 0x4f14b8 | 0x4f14c0 | 1 | 2 |
| 8 | 0x4f1560 | 0x4f1564 | 1 | 1 |
| 9 | 0x4f14c4 | 0x4f14cc | 1 | 2 |
| 10 | 0x4f1568 | 0x4f156c | 1 | 1 |
| 11 | 0x4f14d0 | 0x4f14d8 | 1 | 2 |
| 12 | 0x4f1570 | 0x4f1574 | 1 | 1 |
| 13 | 0x4f14dc | 0x4f14e4 | 1 | 2 |
| 14 | 0x4f1578 | 0x4f157c | 1 | 1 |
| 15 | 0x4f14e8 | 0x4f14f0 | 1 | 2 |
| 16 | 0x4f1580 | 0x4f1584 | 1 | 1 |
| 17 | 0x4f14f4 | 0x4f14fc | 1 | 2 |
| 18 | 0x4f1588 | 0x4f158c | 1 | 1 |
| 19 | 0x4f1500 | 0x4f1504 | 1 | 2 |
| 20 | 0x4f1590 | 0x4f1598 | 1 | 1 |
| 21 | 0x4f1508 | 0x4f150c | 1 | 2 |
| 22 | 0x4f159c | 0x4f15a4 | 1 | 1 |
| 23 | 0x4f1510 | 0x4f1514 | 1 | 2 |
| 24 | 0x4f15a8 | 0x4f15b0 | 1 | 1 |
| 25 | 0x4f1518 | 0x4f151c | 1 | 2 |
| 26 | 0x4f15b4 | 0x4f15bc | 1 | 1 |
| 27 | 0x4f1520 | 0x4f1524 | 1 | 2 |
| 28 | 0x4f15c0 | 0x4f15c8 | 1 | 1 |
| 29 | 0x4f1528 | 0x4f152c | 1 | 2 |
| 30 | 0x4f15cc | 0x4f15d4 | 1 | 1 |
| 31 | 0x4f1530 | 0x4f1534 | 1 | 2 |
| 32 | 0x4f15d8 | 0x4f15dc | 1 | 1 |
| 33 | 0x4f1538 | 0x4f153c | 1 | 2 |
| 34 | 0x4f1648 | 0x4f1648 | 1 | 0 |
| 35 | 0x4f1540 | 0x4f1548 | 1 | 1 |
| 36 | 0x4f15e0 | 0x4f15fc | 16 | 2 |
| 37 | 0x4f15fc | 0x4f15fc | 1 | 1 |
| 38 | 0x4f15fc | 0x4f1644 | 2 | 1 |
| 39 | 0x4f1648 | 0x4f1648 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1470\n0x4f1473"]
    BB1["Block 1\n0x4f1474\n0x4f1493"]
    BB2["Block 2\n0x4f1494\n0x4f14a3"]
    BB3["Block 3\n0x4f14a4\n0x4f14ab"]
    BB4["Block 4\n0x4f14ac\n0x4f14b7"]
    BB5["Block 5\n0x4f14b8\n0x4f14c3"]
    BB6["Block 6\n0x4f14c4\n0x4f14cf"]
    BB7["Block 7\n0x4f14d0\n0x4f14db"]
    BB8["Block 8\n0x4f14dc\n0x4f14e7"]
    BB9["Block 9\n0x4f14e8\n0x4f14f3"]
    BB10["Block 10\n0x4f14f4\n0x4f14ff"]
    BB11["Block 11\n0x4f1500\n0x4f1507"]
    BB12["Block 12\n0x4f1508\n0x4f150f"]
    BB13["Block 13\n0x4f1510\n0x4f1517"]
    BB14["Block 14\n0x4f1518\n0x4f151f"]
    BB15["Block 15\n0x4f1520\n0x4f1527"]
    BB16["Block 16\n0x4f1528\n0x4f152f"]
    BB17["Block 17\n0x4f1530\n0x4f1537"]
    BB18["Block 18\n0x4f1538\n0x4f153f"]
    BB19["Block 19\n0x4f1540\n0x4f154b"]
    BB20["Block 20\n0x4f154c\n0x4f1557"]
    BB21["Block 21\n0x4f1558\n0x4f155f"]
    BB22["Block 22\n0x4f1560\n0x4f1567"]
    BB23["Block 23\n0x4f1568\n0x4f156f"]
    BB24["Block 24\n0x4f1570\n0x4f1577"]
    BB25["Block 25\n0x4f1578\n0x4f157f"]
    BB26["Block 26\n0x4f1580\n0x4f1587"]
    BB27["Block 27\n0x4f1588\n0x4f158f"]
    BB28["Block 28\n0x4f1590\n0x4f159b"]
    BB29["Block 29\n0x4f159c\n0x4f15a7"]
    BB30["Block 30\n0x4f15a8\n0x4f15b3"]
    BB31["Block 31\n0x4f15b4\n0x4f15bf"]
    BB32["Block 32\n0x4f15c0\n0x4f15cb"]
    BB33["Block 33\n0x4f15cc\n0x4f15d7"]
    BB34["Block 34\n0x4f15d8\n0x4f15df"]
    BB35["Block 35\n0x4f15e0\n0x4f1647"]
    BB36["Block 36\n0x4f1648\n0x4f164b"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB36
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB36
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB35
    BB20 -->|"UNCONDITIONAL JUMP"| BB35
    BB21 -->|"UNCONDITIONAL JUMP"| BB35
    BB22 -->|"UNCONDITIONAL JUMP"| BB35
    BB23 -->|"UNCONDITIONAL JUMP"| BB35
    BB24 -->|"UNCONDITIONAL JUMP"| BB35
    BB25 -->|"UNCONDITIONAL JUMP"| BB35
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"UNCONDITIONAL JUMP"| BB35
    BB28 -->|"UNCONDITIONAL JUMP"| BB35
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f1470 | 0x4f1473 | 1 |
| 1 | 0x4f1474 | 0x4f1493 | 8 |
| 2 | 0x4f1494 | 0x4f14a3 | 4 |
| 3 | 0x4f14a4 | 0x4f14ab | 2 |
| 4 | 0x4f14ac | 0x4f14b7 | 3 |
| 5 | 0x4f14b8 | 0x4f14c3 | 3 |
| 6 | 0x4f14c4 | 0x4f14cf | 3 |
| 7 | 0x4f14d0 | 0x4f14db | 3 |
| 8 | 0x4f14dc | 0x4f14e7 | 3 |
| 9 | 0x4f14e8 | 0x4f14f3 | 3 |
| 10 | 0x4f14f4 | 0x4f14ff | 3 |
| 11 | 0x4f1500 | 0x4f1507 | 2 |
| 12 | 0x4f1508 | 0x4f150f | 2 |
| 13 | 0x4f1510 | 0x4f1517 | 2 |
| 14 | 0x4f1518 | 0x4f151f | 2 |
| 15 | 0x4f1520 | 0x4f1527 | 2 |
| 16 | 0x4f1528 | 0x4f152f | 2 |
| 17 | 0x4f1530 | 0x4f1537 | 2 |
| 18 | 0x4f1538 | 0x4f153f | 2 |
| 19 | 0x4f1540 | 0x4f154b | 3 |
| 20 | 0x4f154c | 0x4f1557 | 3 |
| 21 | 0x4f1558 | 0x4f155f | 2 |
| 22 | 0x4f1560 | 0x4f1567 | 2 |
| 23 | 0x4f1568 | 0x4f156f | 2 |
| 24 | 0x4f1570 | 0x4f1577 | 2 |
| 25 | 0x4f1578 | 0x4f157f | 2 |
| 26 | 0x4f1580 | 0x4f1587 | 2 |
| 27 | 0x4f1588 | 0x4f158f | 2 |
| 28 | 0x4f1590 | 0x4f159b | 3 |
| 29 | 0x4f159c | 0x4f15a7 | 3 |
| 30 | 0x4f15a8 | 0x4f15b3 | 3 |
| 31 | 0x4f15b4 | 0x4f15bf | 3 |
| 32 | 0x4f15c0 | 0x4f15cb | 3 |
| 33 | 0x4f15cc | 0x4f15d7 | 3 |
| 34 | 0x4f15d8 | 0x4f15df | 2 |
| 35 | 0x4f15e0 | 0x4f1647 | 26 |
| 36 | 0x4f1648 | 0x4f164b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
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
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 35 |
| 3 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StuckRad | float |
| parameter | NewCarID | typedef Int32 sdword |
| parameter | bWarpCar | typedef Bool8 uchar |
| parameter | CheckEvery | typedef UInt32 dword |
| parameter | bUpsideDownFlag | typedef Bool8 uchar |
| parameter | bStuckFlag | typedef Bool8 uchar |
| parameter | NumberOfNodesToCheck | typedef Int8 char |
| parameter | bInWaterFlag | typedef Bool8 uchar |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100004c4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000604, 8) |
| global_write | addr: (unique, 0x1000061c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCarToCheck["AddCarToCheck"]
    AddCarToCheck_caller["AddCarToCheck"]
    AddCarToCheck_caller --> AddCarToCheck
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddCarToCheck` | `CStuckCarCheck` | `0x3277b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c88` | — | — | DATA | No | Yes |
| `0x3277bc` | CStuckCarCheck::AddCarToCheck | CStuckCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x872910` | — | — | INDIRECTION | No | Yes |
| `0x8b86a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4f1648` | CStuckCarCheck::AddCarToCheck | CStuckCarCheck::AddCarToCheck | CStuckCarCheck | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```


# Function: `CloseAllDoors`

> **Qualified Name:** `CAutomobile::CloseAllDoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77fd80` |
| **Signature** | `void CloseAllDoors(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x77fd80` .. `0x77feb7` |

## Function Metadata

**Comment:**

Automobile.cpp:11129
DWARF DIE: 10dc2cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CloseAllDoors(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77fd80
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CloseAllDoors(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11129
   DWARF DIE: 10dc2cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CloseAllDoors(CAutomobile * this) */

void __thiscall CAutomobile::CloseAllDoors(CAutomobile *this)

{
  uint uVar1;
  CBaseModelInfo *pCVar2;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
            [0x22])(this,2);
  if ((uVar1 & 1) == 0) {
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c])
              (0,this,0,10,2,1);
  }
  if ('\x01' < *(char *)((long)&pCVar2[1].m_pColModel + 4)) {
    uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x22])(this,3);
    if ((uVar1 & 1) == 0) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c]
      )(0,this,0,8,3,1);
    }
    if ('\x02' < *(char *)((long)&pCVar2[1].m_pColModel + 4)) {
      uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x22])(this,4);
      if ((uVar1 & 1) == 0) {
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x1c])(0,this,0,0xb,4,1);
      }
      uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x22])(this,5);
      if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0077feb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x1c])(0,this,0,9,5,1);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77fd94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x77fd94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x77fd94` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77fd94` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77fd94` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77fd94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77fd98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 7 | `0x77fd98` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77fd98` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77fd98` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77fd98` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77fd98` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77fda4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x77fda4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77fda4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x77fda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x77fda8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x77fdac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x77fdb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x77fdb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x77fdb0` | **CBRANCH** | `` | `(ram, 0x77fdd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x77fdb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 22 | `0x77fdb4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x77fdb4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77fdb4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x77fdb4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x77fdb4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77fdc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x77fdc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x77fdd4` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 30 | `0x77fdd8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x77fdd8` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x77fdd8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77fdd8` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x77fdd8` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 35 | `0x77fdd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 36 | `0x77fde0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 37 | `0x77fde0` | **CBRANCH** | `` | `(ram, 0x77fe80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x77fde4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 39 | `0x77fde4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x77fde4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77fde4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77fde4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77fde4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77fdf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x77fdf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x77fdf4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x77fdf8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 48 | `0x77fdf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x77fdf8` | **CBRANCH** | `` | `(ram, 0x77fe20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x77fdfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 51 | `0x77fdfc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77fdfc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77fdfc` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x77fdfc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77fdfc` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77fe0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x77fe0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x77fe1c` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 59 | `0x77fe20` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x77fe20` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x77fe20` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77fe20` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x77fe20` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 64 | `0x77fe20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 65 | `0x77fe28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 66 | `0x77fe28` | **CBRANCH** | `` | `(ram, 0x77fe80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x77fe2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 68 | `0x77fe2c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77fe2c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x77fe2c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x77fe2c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x77fe2c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x77fe38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x77fe38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x77fe3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x77fe40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x77fe40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x77fe40` | **CBRANCH** | `` | `(ram, 0x77fe68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x77fe44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 80 | `0x77fe44` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x77fe44` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x77fe44` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77fe44` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77fe44` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77fe54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x77fe54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x77fe64` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 88 | `0x77fe68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 89 | `0x77fe68` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x77fe68` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x77fe68` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x77fe68` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x77fe68` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x77fe74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x77fe74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x77fe78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x5, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x77fe7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 98 | `0x77fe7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x77fe7c` | **CBRANCH** | `` | `(ram, 0x77fe8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x77fe88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x77fe8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 102 | `0x77fe8c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x77fe8c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x77fe8c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x77fe8c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77fe8c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77fe9c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x77fe9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x77feb4` | **CALLIND** | `` | `(register, 0x4028, 8), (const, 0x0, 4), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 110 | `0x77feb4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 38 | 40 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 87 | 89 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 136 | 138 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 168 | 170 | 2 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 33 | 670 | 637 |
| this | (register, 0x4000, 8) | ? | — | 38 | 662 | 624 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77fd80 | — |
| block_1 | BlockNode | B1 | 0x77fdb4 | — |
| block_2 | BlockNode | B2 | 0x77fdd8 | — |
| block_3 | BlockNode | B3 | 0x77fde4 | — |
| block_4 | BlockNode | B4 | 0x77fdfc | — |
| block_5 | BlockNode | B5 | 0x77fe20 | — |
| block_6 | BlockNode | B6 | 0x77fe2c | — |
| block_7 | BlockNode | B7 | 0x77fe44 | — |
| block_8 | BlockNode | B8 | 0x77fe68 | — |
| block_9 | BlockNode | B9 | 0x77fe8c | — |
| block_10 | BlockNode | B10 | 0x77fe80 | — |
| stmt_0 | StmtNode | load | 0x77fd94 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77fd94 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x77fd94 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77fd94 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77fd94 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77fd94 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007d, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x77fd98 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77fd98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77fd98 | 8 |
| expr_17 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77fd98 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77fd98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77fd98 | 11 |
| expr_23 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x77fda4 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77fda4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77fda4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x77fda8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77fda8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x77fdac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x77fdb0 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77fdb0 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x77fdb0 | 20 |
| expr_41 | ExprNode | None (ram, 0x77fdd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x77fdb4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77fdb4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77fdb4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77fdb4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77fdb4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77fdb4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x77fdc4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77fdc4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x77fdd4 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x77fdd8 | 30 |
| expr_61 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77fdd8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77fdd8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77fdd8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77fdd8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77fdd8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000255, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77fde0 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x77fde0 | 37 |
| expr_75 | ExprNode | None (ram, 0x77fe80, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | load | 0x77fde4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77fde4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77fde4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x77fde4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77fde4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77fde4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x77fdf0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77fdf0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x77fdf4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x77fdf8 | 47 |
| expr_95 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77fdf8 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x77fdf8 | 49 |
| expr_99 | ExprNode | None (ram, 0x77fe20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x77fdfc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77fdfc | 51 |
| expr_103 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77fdfc | 52 |
| expr_105 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77fdfc | 53 |
| expr_107 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x77fdfc | 54 |
| expr_109 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77fdfc | 55 |
| expr_111 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x77fe0c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77fe0c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x77fe1c | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x77fe20 | 59 |
| expr_119 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77fe20 | 60 |
| expr_121 | ExprNode | (unique, 0x10000115, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77fe20 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77fe20 | 62 |
| expr_125 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77fe20 | 63 |
| expr_127 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77fe20 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000265, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77fe28 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x77fe28 | 66 |
| expr_133 | ExprNode | None (ram, 0x77fe80, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | load | 0x77fe2c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x77fe2c | 68 |
| expr_137 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77fe2c | 69 |
| expr_139 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77fe2c | 70 |
| expr_141 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x77fe2c | 71 |
| expr_143 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x77fe2c | 72 |
| expr_145 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x77fe38 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77fe38 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x77fe3c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x77fe40 | 76 |
| expr_153 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77fe40 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x77fe40 | 78 |
| expr_157 | ExprNode | None (ram, 0x77fe68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | load | 0x77fe44 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77fe44 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x77fe44 | 81 |
| expr_163 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77fe44 | 82 |
| expr_165 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77fe44 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77fe44 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x77fe54 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77fe54 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x77fe64 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x77fe68 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x77fe68 | 89 |
| expr_179 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x77fe68 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x77fe68 | 91 |
| expr_183 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77fe68 | 92 |
| expr_185 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77fe68 | 93 |
| expr_187 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x77fe74 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77fe74 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x77fe78 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x77fe7c | 97 |
| expr_195 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x77fe7c | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x77fe7c | 99 |
| expr_199 | ExprNode | None (ram, 0x77fe8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | return | 0x77fe88 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x77fe8c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x77fe8c | 102 |
| expr_205 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x77fe8c | 103 |
| expr_207 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x77fe8c | 104 |
| expr_209 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77fe8c | 105 |
| expr_211 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77fe8c | 106 |
| expr_213 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x77fe9c | 107 |
| expr_215 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77fe9c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x77feb4 | 109 |
| expr_219 | ExprNode | None (register, 0x4028, 8), (const, 0x0, 4), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | return | 0x77feb4 | 110 |
| expr_221 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77fd94 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x77fd94 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x77fd94 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77fd94 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77fd94 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77fd94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007d, 8), (const, 0x32, 8) | inferred |
| 6 | 0x77fd98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 7 | 0x77fd98 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x77fd98 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 9 | 0x77fd98 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77fd98 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x77fd98 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77fda4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x77fda4 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 14 | 0x77fda4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x77fda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x77fda8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 17 | 0x77fdac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 18 | 0x77fdb0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x77fdb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x77fdb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x77fdd8, 1) |  | (ram, 0x77fdd8, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x77fdb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 22 | 0x77fdb4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x77fdb4 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x77fdb4 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x77fdb4 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 26 | 0x77fdb4 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 27 | 0x77fdc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x77fdc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 29 | 0x77fdd4 | (register, 0x4040, 8)((const, 0x0, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0xa, 8), (const, 0x2, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (con... | inferred |
| 30 | 0x77fdd8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x77fdd8 | (unique, 0x100000ed, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000ed, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 32 | 0x77fdd8 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x30, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x30, 8) | inferred |
| 33 | 0x77fdd8 | (unique, 0x10000255, 8) = (unique, 0x1000024d, 8) + (const, 0x4, 8) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x4, 8) | exact |
| 34 | 0x77fdd8 | (unique, 0x1000024d, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100000f5, 8) | inferred |
| 35 | 0x77fdd8 | (unique, 0xbc00, 8) = cast((unique, 0x10000255, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000255, 8) | inferred |
| 36 | 0x77fde0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x1, 1), (unique, 0x4ab00, 1) | inferred |
| 37 | 0x77fde0 | if ((unique, 0x2400, 1)) goto (ram, 0x77fe80, 1) |  | (ram, 0x77fe80, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x77fde4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 39 | 0x77fde4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x77fde4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 41 | 0x77fde4 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 42 | 0x77fde4 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77fde4 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77fdf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x77fdf0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 46 | 0x77fdf4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 47 | 0x77fdf8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 48 | 0x77fdf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x77fdf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x77fe20, 1) |  | (ram, 0x77fe20, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x77fdfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 51 | 0x77fdfc | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x77fdfc | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x77fdfc | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x77fdfc | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 55 | 0x77fdfc | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 56 | 0x77fe0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x77fe0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 58 | 0x77fe1c | (register, 0x4040, 8)((const, 0x0, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x8, 8), (const, 0x3, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (con... | inferred |
| 59 | 0x77fe20 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x77fe20 | (unique, 0x10000115, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000115, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 61 | 0x77fe20 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x30, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x30, 8) | inferred |
| 62 | 0x77fe20 | (unique, 0x10000265, 8) = (unique, 0x1000025d, 8) + (const, 0x4, 8) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | exact |
| 63 | 0x77fe20 | (unique, 0x1000025d, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000011d, 8) | inferred |
| 64 | 0x77fe20 | (unique, 0xbc00, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000265, 8) | inferred |
| 65 | 0x77fe28 | (unique, 0x2400, 1) = int_sless((const, 0x2, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x2, 1), (unique, 0x4ab00, 1) | inferred |
| 66 | 0x77fe28 | if ((unique, 0x2400, 1)) goto (ram, 0x77fe80, 1) |  | (ram, 0x77fe80, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x77fe2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 68 | 0x77fe2c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x77fe2c | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 70 | 0x77fe2c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x77fe2c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 72 | 0x77fe2c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 73 | 0x77fe38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x77fe38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 75 | 0x77fe3c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 76 | 0x77fe40 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 77 | 0x77fe40 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x77fe40 | if ((unique, 0x30c00, 1)) goto (ram, 0x77fe68, 1) |  | (ram, 0x77fe68, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x77fe44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 80 | 0x77fe44 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x77fe44 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 82 | 0x77fe44 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 83 | 0x77fe44 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 84 | 0x77fe44 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 85 | 0x77fe54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x77fe54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 87 | 0x77fe64 | (register, 0x4040, 8)((const, 0x0, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0xb, 8), (const, 0x4, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (con... | inferred |
| 88 | 0x77fe68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 89 | 0x77fe68 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x77fe68 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 91 | 0x77fe68 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 92 | 0x77fe68 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x77fe68 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 94 | 0x77fe74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x77fe74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 96 | 0x77fe78 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 97 | 0x77fe7c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 98 | 0x77fe7c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x77fe7c | if ((unique, 0x30c00, 1)) goto (ram, 0x77fe8c, 1) |  | (ram, 0x77fe8c, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x77fe88 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x77fe8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 102 | 0x77fe8c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x77fe8c | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 104 | 0x77fe8c | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 105 | 0x77fe8c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 106 | 0x77fe8c | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 107 | 0x77fe9c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x77fe9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 109 | 0x77feb4 | (register, 0x4028, 8)((const, 0x0, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x9, 8), (const, 0x5, 8), (const, 0x1, 8)) |  | (register, 0x4028, 8), (const, 0x0, 4), (register, 0x4000, 8), (con... | inferred |
| 110 | 0x77feb4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x77fd80\n0x77fdb0"]
    BB1["Block 1\n0x77fdb4\n0x77fdd4"]
    BB2["Block 2\n0x77fdd8\n0x77fde0"]
    BB3["Block 3\n0x77fde4\n0x77fdf8"]
    BB4["Block 4\n0x77fdfc\n0x77fe1c"]
    BB5["Block 5\n0x77fe20\n0x77fe28"]
    BB6["Block 6\n0x77fe2c\n0x77fe40"]
    BB7["Block 7\n0x77fe44\n0x77fe64"]
    BB8["Block 8\n0x77fe68\n0x77fe7c"]
    BB9["Block 9\n0x77fe8c\n0x77feb4"]
    BB10["Block 10\n0x77fe80\n0x77fe88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77fd80 | 0x77fdb0 | 0 | 2 |
| 1 | 0x77fdb4 | 0x77fdd4 | 1 | 1 |
| 2 | 0x77fdd8 | 0x77fde0 | 2 | 2 |
| 3 | 0x77fde4 | 0x77fdf8 | 1 | 2 |
| 4 | 0x77fdfc | 0x77fe1c | 1 | 1 |
| 5 | 0x77fe20 | 0x77fe28 | 2 | 2 |
| 6 | 0x77fe2c | 0x77fe40 | 1 | 2 |
| 7 | 0x77fe44 | 0x77fe64 | 1 | 1 |
| 8 | 0x77fe68 | 0x77fe7c | 2 | 2 |
| 9 | 0x77fe8c | 0x77feb4 | 1 | 0 |
| 10 | 0x77fe80 | 0x77fe88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x77fd80\n0x77fdb3"]
    BB1["Block 1\n0x77fdb4\n0x77fdd7"]
    BB2["Block 2\n0x77fdd8\n0x77fde3"]
    BB3["Block 3\n0x77fde4\n0x77fdfb"]
    BB4["Block 4\n0x77fdfc\n0x77fe1f"]
    BB5["Block 5\n0x77fe20\n0x77fe2b"]
    BB6["Block 6\n0x77fe2c\n0x77fe43"]
    BB7["Block 7\n0x77fe44\n0x77fe67"]
    BB8["Block 8\n0x77fe68\n0x77fe7f"]
    BB9["Block 9\n0x77fe80\n0x77fe8b"]
    BB10["Block 10\n0x77fe8c\n0x77feb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77fd80 | 0x77fdb3 | 13 |
| 1 | 0x77fdb4 | 0x77fdd7 | 9 |
| 2 | 0x77fdd8 | 0x77fde3 | 3 |
| 3 | 0x77fde4 | 0x77fdfb | 6 |
| 4 | 0x77fdfc | 0x77fe1f | 9 |
| 5 | 0x77fe20 | 0x77fe2b | 3 |
| 6 | 0x77fe2c | 0x77fe43 | 6 |
| 7 | 0x77fe44 | 0x77fe67 | 9 |
| 8 | 0x77fe68 | 0x77fe7f | 6 |
| 9 | 0x77fe80 | 0x77fe8b | 3 |
| 10 | 0x77fe8c | 0x77feb7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CloseAllDoors["CloseAllDoors"]
    CloseAllDoors_caller["CloseAllDoors"]
    CloseAllDoors_caller --> CloseAllDoors
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
    None_callee[""]
    CloseAllDoors --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseAllDoors` | `CAutomobile` | `0x32c0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77fdac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77fdd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77fdf4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77fe1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77fe3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77fe64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77fe78` | Yes | No |  |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x77feb4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947108` | — | — | DATA | No | Yes |
| `0x32c0bc` | CAutomobile::CloseAllDoors | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884b80` | — | — | INDIRECTION | No | Yes |
| `0x9034d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::CloseAllDoors | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`

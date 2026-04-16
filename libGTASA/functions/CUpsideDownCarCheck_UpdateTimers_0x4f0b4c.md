# Function: `UpdateTimers`

> **Qualified Name:** `CUpsideDownCarCheck::UpdateTimers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0b4c` |
| **Signature** | `void UpdateTimers(CUpsideDownCarCheck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x4f0b4c` .. `0x4f0c9f` |

## Function Metadata

**Comment:**

script.cpp:1584
DWARF DIE: 60253e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateTimers(CUpsideDownCarCheck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0b4c
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: void UpdateTimers(CUpsideDownCarCheck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: uint | uint
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 */

/* script.cpp:1584
   DWARF DIE: 60253e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateTimers(CUpsideDownCarCheck * this) */

void __thiscall CUpsideDownCarCheck::UpdateTimers(CUpsideDownCarCheck *this)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  StorageType *pauVar4;
  StorageType *pauVar5;
  byte bVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt32 TimeStep@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  fVar8 = CTimer::ms_fTimeStep / 50.0;
  lVar7 = 0;
  do {
    uVar1 = *(uint *)((long)&this->Cars[0].CarID + lVar7);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((uVar1 == 0xffffffff) || ((int)uVar1 < 0)) ||
       (uVar2 = uVar1 >> 8, (uint)CPools::ms_pVehiclePool->m_aFlags[uVar2] != (uVar1 & 0xff))) {
LAB_004f0c78:
      *(undefined8 *)((long)&this->Cars[0].CarID + lVar7) = 0xffffffff;
    }
    else {
      pauVar5 = CPools::ms_pVehiclePool->m_aStorage;
      pauVar4 = pauVar5 + uVar2;
      if (pauVar4 == (StorageType *)0x0) goto LAB_004f0c78;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      if (*(int *)(pauVar5[uVar2] + 0x734) == 9) {
                    /* Begin: inline Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, Int32
                       CarToCheckID)
                       Begin: inline Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle *
                       pVehicleToCheck)
                       Unresolved local var: uint32 nNumWheelsOnGround@[???] */
        bVar6 = pauVar5[uVar2][0xa08];
      }
      else if (*(int *)(pauVar5[uVar2] + 0x734) == 0) {
        bVar6 = pauVar5[uVar2][0xb94];
      }
      else {
        bVar6 = 0;
      }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      fVar9 = *(float *)(*(long *)(pauVar5[uVar2] + 0x18) + 0x28);
      if (((0.0 <= fVar9) && (3 < bVar6 || 0.3 <= fVar9)) ||
         (uVar3 = (**(code **)(*(long *)*pauVar4 + 0x1d0))(pauVar4,0), (uVar3 & 1) == 0)) {
        *(undefined4 *)((long)&this->Cars[0].UpsideDownTimer + lVar7) = 0;
      }
      else {
        *(int *)((long)&this->Cars[0].UpsideDownTimer + lVar7) =
             *(int *)((long)&this->Cars[0].UpsideDownTimer + lVar7) + (int)(fVar8 * 1000.0);
      }
    }
    lVar7 = lVar7 + 8;
    if (lVar7 == 0x30) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0b90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1 | `0x4f0b94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2 | `0x4f0b9c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4f0ba4` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4 | `0x4f0bac` | **BRANCH** | `` | `(ram, 0x4f0c20, 1)` | Unconditional jump to target address |
| 5 | `0x4f0bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4f0bb4` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f0bb4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f0bb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8), (const, 0xa08, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4f0bb8` | **BRANCH** | `` | `(ram, 0x4f0bc0, 1)` | Unconditional jump to target address |
| 10 | `0x4f0bbc` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x4f0bc0` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4f0bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 13 | `0x4f0bc4` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4f0bc4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f0bc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f0bc4` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 17 | `0x4f0bc8` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 18 | `0x4f0bc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4f0bc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 20 | `0x4f0bcc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x4f0bd4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (register, 0x4050, 1)` | Unsigned integer less-than (<) |
| 22 | `0x4f0bdc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x4f0be0` | **CBRANCH** | `` | `(ram, 0x4f0bec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f0be8` | **CBRANCH** | `` | `(ram, 0x4f0c14, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4f0be8` | **BOOL_OR** | `(unique, 0x1000002a, 1)` | `(register, 0x105, 1), (register, 0x100, 1)` | Boolean OR |
| 26 | `0x4f0bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 27 | `0x4f0bec` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f0bec` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 29 | `0x4f0bf4` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0x1d0, 8)` | Integer addition |
| 30 | `0x4f0bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4f0bf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 32 | `0x4f0bf8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x4f0bf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f0bf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4f0bfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x4f0bfc` | **CBRANCH** | `` | `(ram, 0x4f0c14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4f0bfc` | **INT_AND** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 38 | `0x4f0c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x4f0c04` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f0c04` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000047, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f0c04` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (register, 0x40a0, 8)` | Integer addition |
| 42 | `0x4f0c04` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 43 | `0x4f0c04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 44 | `0x4f0c08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer addition |
| 45 | `0x4f0c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 46 | `0x4f0c0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f0c0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4f0c0c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f0c0c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f0c0c` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (register, 0x40a0, 8)` | Integer addition |
| 51 | `0x4f0c0c` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 52 | `0x4f0c0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 53 | `0x4f0c10` | **BRANCH** | `` | `(ram, 0x4f0c7c, 1)` | Unconditional jump to target address |
| 54 | `0x4f0c14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4f0c14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4f0c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x4f0c18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f0c18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f0c18` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4f0c18` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000006f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f0c18` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (register, 0x40a0, 8)` | Integer addition |
| 62 | `0x4f0c18` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 63 | `0x4f0c18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 64 | `0x4f0c1c` | **BRANCH** | `` | `(ram, 0x4f0c7c, 1)` | Unconditional jump to target address |
| 65 | `0x4f0c20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x4f0c20` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4f0c20` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4f0c20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4f0c20` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4f0c20` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4f0c20` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (register, 0x40a0, 8)` | Integer addition |
| 72 | `0x4f0c20` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 73 | `0x4f0c20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 74 | `0x4f0c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 75 | `0x4f0c28` | **CBRANCH** | `` | `(ram, 0x4f0c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4f0c2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 77 | `0x4f0c2c` | **CBRANCH** | `` | `(ram, 0x4f0c78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4f0c2c` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 79 | `0x4f0c34` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49a00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x4f0c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x4f0c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x4f0c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4f0c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4f0c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x4f0c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4f0c38` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4f0c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4f0c3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4f0c3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x4f0c40` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x49a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 91 | `0x4f0c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 92 | `0x4f0c40` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4f0c44` | **CBRANCH** | `` | `(ram, 0x4f0c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4f0c48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 95 | `0x4f0c48` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4f0c50` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4f0c54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x4f0c54` | **CBRANCH** | `` | `(ram, 0x4f0c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4f0c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 100 | `0x4f0c5c` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4f0c5c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f0c5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4f0c5c` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x4f0c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 105 | `0x4f0c64` | **CBRANCH** | `` | `(ram, 0x4f0bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4f0c68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x4f0c68` | **CBRANCH** | `` | `(ram, 0x4f0bbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4f0c70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x4f0c70` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4f0c70` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4f0c70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000187, 8), (const, 0xb94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4f0c74` | **BRANCH** | `` | `(ram, 0x4f0bc0, 1)` | Unconditional jump to target address |
| 113 | `0x4f0c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 114 | `0x4f0c78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f0c78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4f0c78` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4f0c78` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4f0c78` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (register, 0x40a0, 8)` | Integer addition |
| 119 | `0x4f0c78` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 120 | `0x4f0c78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 121 | `0x4f0c7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 122 | `0x4f0c7c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4f0c7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4f0c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer equality comparison (==) |
| 125 | `0x4f0c84` | **CBRANCH** | `` | `(ram, 0x4f0c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4f0c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x4f0c9c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 128 | `0x4f0c9c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | ? | — | 167 | 662 | 495 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 254 | 560 | 306 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 254 | 788 | 534 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 77 | 560 | 483 |
| this | (register, 0x4000, 8) | ? | — | 745 | 756 | 11 |
| fVar8 | (register, 0x5000, 4) | ? | — | 66 | 71 | 5 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 87 | 797 | 710 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 107 | 794 | 687 |
| pauVar5 | (register, 0x4048, 8) | ? | — | 133 | 784 | 651 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 159 | 740 | 581 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 318 | 740 | 422 |
| bVar6 | (register, 0x4050, 1) | ? | — | 187 | 740 | 553 |
| bVar6 | (register, 0x4050, 1) | ? | — | 740 | 741 | 1 |
| uVar3 | (register, 0x4000, 8) | ? | — | 225 | 666 | 441 |
| pauVar4 | (register, 0x4000, 8) | ? | — | 136 | 778 | 642 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40a0, 8) | 0x4f0c20 | INT_ADD@0x4f0c20, INT_ADD@0x4f0c78, INT_ADD@0x4f0c18, INT_ADD@0x4f0c04, INT_ADD@0x4f0c0... |
| bVar6 | (register, 0x4050, 1) | 0x4f0bc0 | INT_LESS@0x4f0bd4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 54

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0b4c | — |
| block_1 | BlockNode | B1 | 0x4f0c20 | — |
| block_2 | BlockNode | B2 | 0x4f0c2c | — |
| block_3 | BlockNode | B3 | 0x4f0c30 | — |
| block_4 | BlockNode | B4 | 0x4f0c48 | — |
| block_5 | BlockNode | B5 | 0x4f0c78 | — |
| block_6 | BlockNode | B6 | 0x4f0c58 | — |
| block_7 | BlockNode | B7 | 0x4f0bb0 | — |
| block_8 | BlockNode | B8 | 0x4f0c68 | — |
| block_9 | BlockNode | B9 | 0x4f0bbc | — |
| block_10 | BlockNode | B10 | 0x4f0c6c | — |
| block_11 | BlockNode | B11 | 0x4f0bc0 | — |
| block_12 | BlockNode | B12 | 0x4f0be4 | — |
| block_13 | BlockNode | B13 | 0x4f0bec | — |
| block_14 | BlockNode | B14 | 0x4f0c14 | — |
| block_15 | BlockNode | B15 | 0x4f0c00 | — |
| block_16 | BlockNode | B16 | 0x4f0c7c | — |
| block_17 | BlockNode | B17 | 0x4f0c88 | — |
| stmt_0 | StmtNode | assignment | 0x4f0b90 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0b94 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0b9c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f0ba4 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f0bac | 4 |
| expr_9 | ExprNode | None (ram, 0x4f0c20, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4f0bb4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f0bb4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0bb4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0bb4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8), (const, 0xa08, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4f0bb8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f0bc0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0bbc | 10 |
| expr_21 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0bc0 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 1) (unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0... | — | — |
| stmt_24 | StmtNode | load | 0x4f0bc4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0bc4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x4f0bc4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0bc4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0bc4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0bc8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001db, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4f0bc8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0bc8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0bcc | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f0bd4 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (const, 0x3, 1), (register, 0x4050, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f0bdc | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4f0be0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f0bec, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4f0be8 | 24 |
| expr_49 | ExprNode | None (ram, 0x4f0c14, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0be8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002a, 1) (register, 0x105, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4f0bec | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f0bec | 27 |
| expr_55 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f0bec | 28 |
| expr_57 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f0bf4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0x1d0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4f0bf4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f0bf4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4f0bf8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x4f0bf8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0bf8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f0bfc | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4f0bfc | 36 |
| expr_73 | ExprNode | None (ram, 0x4f0c14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f0bfc | 37 |
| expr_75 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4f0c04 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f0c04 | 39 |
| expr_79 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f0c04 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000047, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f0c04 | 41 |
| expr_83 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0c04 | 42 |
| expr_85 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f0c04 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f0c08 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_90 | StmtNode | store | 0x4f0c0c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f0c0c | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xf9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f0c0c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f0c0c | 48 |
| expr_97 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f0c0c | 49 |
| expr_99 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0c0c | 50 |
| expr_101 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f0c0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000117, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f0c0c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4f0c10 | 53 |
| expr_107 | ExprNode | None (ram, 0x4f0c7c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f0c14 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f0c14 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_112 | StmtNode | store | 0x4f0c18 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f0c18 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x137, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f0c18 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x137, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f0c18 | 59 |
| expr_119 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f0c18 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000006f, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f0c18 | 61 |
| expr_123 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (register, 0x40a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f0c18 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f0c18 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4f0c1c | 64 |
| expr_129 | ExprNode | None (ram, 0x4f0c7c, 1) | — | — |
| stmt_130 | StmtNode | load | 0x4f0c20 | 65 |
| expr_131 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f0c20 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f0c20 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f0c20 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f0c20 | 69 |
| expr_139 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f0c20 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f0c20 | 71 |
| expr_143 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f0c20 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f0c20 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001af, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f0c24 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4f0c28 | 75 |
| expr_151 | ExprNode | None (ram, 0x4f0c78, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f0c2c | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b7, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4f0c2c | 77 |
| expr_155 | ExprNode | None (ram, 0x4f0c78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f0c2c | 78 |
| expr_157 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x49a00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f0c34 | 79 |
| expr_159 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49a00, 4), (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f0c34 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f0c34 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f0c34 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f0c34 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f0c34 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f0c34 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4f0c38 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f0c38 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f0c3c | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | load | 0x4f0c3c | 89 |
| expr_179 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f0c40 | 90 |
| expr_181 | ExprNode | (unique, 0x9400, 4) (unique, 0x49a00, 4), (const, 0xff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f0c40 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f0c40 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x4f0c44 | 93 |
| expr_187 | ExprNode | None (ram, 0x4f0c78, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4f0c48 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f0c48 | 95 |
| expr_191 | ExprNode | (unique, 0x10000097, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f0c50 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x4f0c54 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x4f0c54 | 98 |
| expr_197 | ExprNode | None (ram, 0x4f0c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x4f0c5c | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f0c5c | 100 |
| expr_201 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x4f0c5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f0c5c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f0c5c | 103 |
| expr_207 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f0c60 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4f0c64 | 105 |
| expr_211 | ExprNode | None (ram, 0x4f0bb0, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f0c68 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4f0c68 | 107 |
| expr_215 | ExprNode | None (ram, 0x4f0bbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | load | 0x4f0c70 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f0c70 | 109 |
| expr_219 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_220 | StmtNode | assignment | 0x4f0c70 | 110 |
| expr_221 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f0c70 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000187, 8), (const, 0xb94, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x4f0c74 | 112 |
| expr_225 | ExprNode | None (ram, 0x4f0bc0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x4f0c78 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f0c78 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x146, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f0c78 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x146, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f0c78 | 116 |
| expr_233 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f0c78 | 117 |
| expr_235 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f0c78 | 118 |
| expr_237 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (register, 0x40a0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f0c78 | 119 |
| expr_239 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000197, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f0c78 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f0c7c | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f0c7c | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f0c7c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f0c80 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x4f0c84 | 125 |
| expr_251 | ExprNode | None (ram, 0x4f0c20, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | return | 0x4f0c9c | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f0c9c | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f0c9c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0b90 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 1 | 0x4f0b94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 2 | 0x4f0b9c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4f0ba4 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x4f0bac | branch((ram, 0x4f0c20, 1)) |  | (ram, 0x4f0c20, 1) | inferred |
| 5 | 0x4f0bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4f0bb4 | (unique, 0x100000b7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x100000b7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 7 | 0x4f0bb4 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4f0bb4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000bf, 8), (const, 0xa08, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8), (const, 0xa08, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4f0bb8 | branch((ram, 0x4f0bc0, 1)) |  | (ram, 0x4f0bc0, 1) | inferred |
| 10 | 0x4f0bbc | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x4f0bc0 | (register, 0x4050, 1) = phi((unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0x4a100, 1) | inferred |
| 12 | 0x4f0bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 13 | 0x4f0bc4 | (unique, 0x100000d7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x100000d7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 14 | 0x4f0bc4 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4f0bc4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000df, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4f0bc4 | (unique, 0x100001d3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc200, 8) | inferred |
| 17 | 0x4f0bc8 | (unique, 0x100001db, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100001db, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 18 | 0x4f0bc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4f0bc8 | (unique, 0xc000, 8) = cast((unique, 0x100001db, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8) | inferred |
| 20 | 0x4f0bcc | (register, 0x100, 1) = float_lessequal((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x4f0bd4 | (register, 0x105, 1) = int_less((const, 0x3, 1), (register, 0x4050, 1)) | (register, 0x105, 1) | (const, 0x3, 1), (register, 0x4050, 1) | inferred |
| 22 | 0x4f0bdc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x4f0be0 | if ((register, 0x100, 1)) goto (ram, 0x4f0bec, 1) |  | (ram, 0x4f0bec, 1), (register, 0x100, 1) | inferred |
| 24 | 0x4f0be8 | if ((unique, 0x1000002a, 1)) goto (ram, 0x4f0c14, 1) |  | (ram, 0x4f0c14, 1), (unique, 0x1000002a, 1) | inferred |
| 25 | 0x4f0be8 | (unique, 0x1000002a, 1) = bool_or((register, 0x105, 1), (register, 0x100, 1)) | (unique, 0x1000002a, 1) | (register, 0x105, 1), (register, 0x100, 1) | inferred |
| 26 | 0x4f0bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 27 | 0x4f0bec | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f0bec | (unique, 0x100001e3, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100000ef, 8) | inferred |
| 29 | 0x4f0bf4 | (unique, 0x100001eb, 8) = (register, 0x4040, 8) + (const, 0x1d0, 8) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0x1d0, 8) | exact |
| 30 | 0x4f0bf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4f0bf4 | (unique, 0xc200, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8) | inferred |
| 32 | 0x4f0bf8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4f0bf8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe1, 4) | inferred |
| 34 | 0x4f0bf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 35 | 0x4f0bfc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000f, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000000f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4f0bfc | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0c14, 1) |  | (ram, 0x4f0c14, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x4f0bfc | (unique, 0x1000000f, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4f0c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x4f0c04 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4f0c04 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x4, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000047, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4f0c04 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (register, 0x40a0, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (register, 0x40a0, 8) | exact |
| 42 | 0x4f0c04 | (unique, 0x10000203, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x10000203, 8) | (unique, 0x100000ff, 8) | inferred |
| 43 | 0x4f0c04 | (unique, 0xc000, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8) | inferred |
| 44 | 0x4f0c08 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | exact |
| 45 | 0x4f0c0c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 46 | 0x4f0c0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf9, 4) | inferred |
| 47 | 0x4f0c0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf9, 4) | inferred |
| 48 | 0x4f0c0c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f0c0c | (unique, 0x10000117, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4f0c0c | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (register, 0x40a0, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (register, 0x40a0, 8) | exact |
| 51 | 0x4f0c0c | (unique, 0x10000213, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000117, 8) | inferred |
| 52 | 0x4f0c0c | (unique, 0xc000, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8) | inferred |
| 53 | 0x4f0c10 | branch((ram, 0x4f0c7c, 1)) |  | (ram, 0x4f0c7c, 1) | inferred |
| 54 | 0x4f0c14 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 55 | 0x4f0c14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 56 | 0x4f0c18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 57 | 0x4f0c18 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x137, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x137, 4) | inferred |
| 58 | 0x4f0c18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x137, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x137, 4) | inferred |
| 59 | 0x4f0c18 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4f0c18 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x4, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000006f, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4f0c18 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (register, 0x40a0, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (register, 0x40a0, 8) | exact |
| 62 | 0x4f0c18 | (unique, 0x100001f3, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000012f, 8) | inferred |
| 63 | 0x4f0c18 | (unique, 0xc000, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8) | inferred |
| 64 | 0x4f0c1c | branch((ram, 0x4f0c7c, 1)) |  | (ram, 0x4f0c7c, 1) | inferred |
| 65 | 0x4f0c20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x4f0c20 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x4f0c20 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 68 | 0x4f0c20 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 69 | 0x4f0c20 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4f0c20 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4f0c20 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (register, 0x40a0, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (register, 0x40a0, 8) | exact |
| 72 | 0x4f0c20 | (unique, 0x100001a7, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000013f, 8) | inferred |
| 73 | 0x4f0c20 | (unique, 0xe300, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xe300, 8) | (unique, 0x100001af, 8) | inferred |
| 74 | 0x4f0c24 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 75 | 0x4f0c28 | if ((register, 0x108, 1)) goto (ram, 0x4f0c78, 1) |  | (ram, 0x4f0c78, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4f0c2c | (unique, 0x30c00, 1) = int_sless((unique, 0x100001b7, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001b7, 4), (const, 0x0, 4) | inferred |
| 77 | 0x4f0c2c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0c78, 1) |  | (ram, 0x4f0c78, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x4f0c2c | (unique, 0x100001b7, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100001b7, 4) | (unique, 0x49a00, 4) | inferred |
| 79 | 0x4f0c34 | (unique, 0x50c00, 4) = int_right((unique, 0x49a00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x49a00, 4), (const, 0x8, 4) | inferred |
| 80 | 0x4f0c34 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 81 | 0x4f0c34 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 82 | 0x4f0c34 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 83 | 0x4f0c34 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 84 | 0x4f0c34 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 85 | 0x4f0c34 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 86 | 0x4f0c38 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4f0c38 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4f0c3c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4f0c3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x4f0c40 | (unique, 0x9400, 4) = int_and((unique, 0x49a00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x49a00, 4), (const, 0xff, 4) | inferred |
| 91 | 0x4f0c40 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 92 | 0x4f0c40 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 93 | 0x4f0c44 | if ((register, 0x108, 1)) goto (ram, 0x4f0c78, 1) |  | (ram, 0x4f0c78, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4f0c48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 95 | 0x4f0c48 | (unique, 0x10000097, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4f0c50 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 97 | 0x4f0c54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4f0c54 | if ((unique, 0x31600, 1)) goto (ram, 0x4f0c78, 1) |  | (ram, 0x4f0c78, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x4f0c5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 100 | 0x4f0c5c | (unique, 0x1000015f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x1000015f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 101 | 0x4f0c5c | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4f0c5c | (unique, 0xc000, 8) = ptradd((unique, 0x10000167, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 103 | 0x4f0c5c | (unique, 0x100001cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001cb, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x4f0c60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 105 | 0x4f0c64 | if ((register, 0x108, 1)) goto (ram, 0x4f0bb0, 1) |  | (ram, 0x4f0bb0, 1), (register, 0x108, 1) | inferred |
| 106 | 0x4f0c68 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x4f0c68 | if ((unique, 0x31300, 1)) goto (ram, 0x4f0bbc, 1) |  | (ram, 0x4f0bbc, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x4f0c70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x4f0c70 | (unique, 0x1000017f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x1000017f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 110 | 0x4f0c70 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4f0c70 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000187, 8), (const, 0xb94, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000187, 8), (const, 0xb94, 8), (const, 0x1, 8) | inferred |
| 112 | 0x4f0c74 | branch((ram, 0x4f0bc0, 1)) |  | (ram, 0x4f0bc0, 1) | inferred |
| 113 | 0x4f0c78 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 8) | exact |
| 114 | 0x4f0c78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x146, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x146, 4) | inferred |
| 115 | 0x4f0c78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 116 | 0x4f0c78 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4f0c78 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4f0c78 | (unique, 0x100001c3, 8) = (unique, 0x100001bb, 8) + (register, 0x40a0, 8) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (register, 0x40a0, 8) | exact |
| 119 | 0x4f0c78 | (unique, 0x100001bb, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000197, 8) | inferred |
| 120 | 0x4f0c78 | (unique, 0xe300, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c3, 8) | inferred |
| 121 | 0x4f0c7c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 122 | 0x4f0c7c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 123 | 0x4f0c7c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 124 | 0x4f0c80 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x30, 8) | inferred |
| 125 | 0x4f0c84 | if ((register, 0x108, 1)) goto (ram, 0x4f0c20, 1) |  | (ram, 0x4f0c20, 1), (register, 0x108, 1) | inferred |
| 126 | 0x4f0c9c | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x4f0c9c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 128 | 0x4f0c9c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0b4c\n0x4f0bac"]
    BB1["Block 1\n0x4f0c20\n0x4f0c28"]
    BB2["Block 2\n0x4f0c2c\n0x4f0c2c"]
    BB3["Block 3\n0x4f0c30\n0x4f0c44"]
    BB4["Block 4\n0x4f0c48\n0x4f0c54"]
    BB5["Block 5\n0x4f0c78\n0x4f0c78"]
    BB6["Block 6\n0x4f0c58\n0x4f0c64"]
    BB7["Block 7\n0x4f0bb0\n0x4f0bb8"]
    BB8["Block 8\n0x4f0c68\n0x4f0c68"]
    BB9["Block 9\n0x4f0bbc\n0x4f0bbc"]
    BB10["Block 10\n0x4f0c6c\n0x4f0c74"]
    BB11["Block 11\n0x4f0bc0\n0x4f0be0"]
    BB12["Block 12\n0x4f0be4\n0x4f0be8"]
    BB13["Block 13\n0x4f0bec\n0x4f0bfc"]
    BB14["Block 14\n0x4f0c14\n0x4f0c1c"]
    BB15["Block 15\n0x4f0c00\n0x4f0c10"]
    BB16["Block 16\n0x4f0c7c\n0x4f0c84"]
    BB17["Block 17\n0x4f0c88\n0x4f0c9c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0b4c | 0x4f0bac | 0 | 1 |
| 1 | 0x4f0c20 | 0x4f0c28 | 2 | 2 |
| 2 | 0x4f0c2c | 0x4f0c2c | 1 | 2 |
| 3 | 0x4f0c30 | 0x4f0c44 | 1 | 2 |
| 4 | 0x4f0c48 | 0x4f0c54 | 1 | 2 |
| 5 | 0x4f0c78 | 0x4f0c78 | 4 | 1 |
| 6 | 0x4f0c58 | 0x4f0c64 | 1 | 2 |
| 7 | 0x4f0bb0 | 0x4f0bb8 | 1 | 1 |
| 8 | 0x4f0c68 | 0x4f0c68 | 1 | 2 |
| 9 | 0x4f0bbc | 0x4f0bbc | 1 | 1 |
| 10 | 0x4f0c6c | 0x4f0c74 | 1 | 1 |
| 11 | 0x4f0bc0 | 0x4f0be0 | 3 | 2 |
| 12 | 0x4f0be4 | 0x4f0be8 | 1 | 2 |
| 13 | 0x4f0bec | 0x4f0bfc | 2 | 2 |
| 14 | 0x4f0c14 | 0x4f0c1c | 2 | 1 |
| 15 | 0x4f0c00 | 0x4f0c10 | 1 | 1 |
| 16 | 0x4f0c7c | 0x4f0c84 | 3 | 2 |
| 17 | 0x4f0c88 | 0x4f0c9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0b4c\n0x4f0baf"]
    BB1["Block 1\n0x4f0bb0\n0x4f0bbb"]
    BB2["Block 2\n0x4f0bbc\n0x4f0bbf"]
    BB3["Block 3\n0x4f0bc0\n0x4f0be3"]
    BB4["Block 4\n0x4f0be4\n0x4f0beb"]
    BB5["Block 5\n0x4f0bec\n0x4f0bff"]
    BB6["Block 6\n0x4f0c00\n0x4f0c13"]
    BB7["Block 7\n0x4f0c14\n0x4f0c1f"]
    BB8["Block 8\n0x4f0c20\n0x4f0c2b"]
    BB9["Block 9\n0x4f0c2c\n0x4f0c2f"]
    BB10["Block 10\n0x4f0c30\n0x4f0c47"]
    BB11["Block 11\n0x4f0c48\n0x4f0c57"]
    BB12["Block 12\n0x4f0c58\n0x4f0c67"]
    BB13["Block 13\n0x4f0c68\n0x4f0c6b"]
    BB14["Block 14\n0x4f0c6c\n0x4f0c77"]
    BB15["Block 15\n0x4f0c78\n0x4f0c7b"]
    BB16["Block 16\n0x4f0c7c\n0x4f0c87"]
    BB17["Block 17\n0x4f0c88\n0x4f0c9f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB8
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0b4c | 0x4f0baf | 25 |
| 1 | 0x4f0bb0 | 0x4f0bbb | 3 |
| 2 | 0x4f0bbc | 0x4f0bbf | 1 |
| 3 | 0x4f0bc0 | 0x4f0be3 | 9 |
| 4 | 0x4f0be4 | 0x4f0beb | 2 |
| 5 | 0x4f0bec | 0x4f0bff | 5 |
| 6 | 0x4f0c00 | 0x4f0c13 | 5 |
| 7 | 0x4f0c14 | 0x4f0c1f | 3 |
| 8 | 0x4f0c20 | 0x4f0c2b | 3 |
| 9 | 0x4f0c2c | 0x4f0c2f | 1 |
| 10 | 0x4f0c30 | 0x4f0c47 | 6 |
| 11 | 0x4f0c48 | 0x4f0c57 | 4 |
| 12 | 0x4f0c58 | 0x4f0c67 | 4 |
| 13 | 0x4f0c68 | 0x4f0c6b | 1 |
| 14 | 0x4f0c6c | 0x4f0c77 | 3 |
| 15 | 0x4f0c78 | 0x4f0c7b | 1 |
| 16 | 0x4f0c7c | 0x4f0c87 | 3 |
| 17 | 0x4f0c88 | 0x4f0c9f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 13 | 15 |
| 1 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CUpsideDownCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTimers["UpdateTimers"]
    Process_caller["Process"]
    Process_caller --> UpdateTimers
    None_callee[""]
    UpdateTimers --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x4f3ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4f0bf8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8728d0` | — | — | INDIRECTION | No | Yes |
| `0x8b85a0` | — | — | DATA | No | Yes |
| `0x4f3b28` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CUpsideDownCarCheck::UpdateTimers | CUpsideDownCarCheck | WRITE | Yes | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```


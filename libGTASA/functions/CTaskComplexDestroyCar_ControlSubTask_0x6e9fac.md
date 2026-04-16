# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexDestroyCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9fac` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexDestroyCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCar` |
| **Class** | `CTaskComplexDestroyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x6e9fac` .. `0x6ea1c7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8944
DWARF DIE: eb7130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexDestroyCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9fac
 * Qualified namespace: CTaskComplexDestroyCar
 * Class / struct (namespace): CTaskComplexDestroyCar
 * Signature: CTask * ControlSubTask(CTaskComplexDestroyCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CreateSubTask @ 0x6e9d54 | CTaskComplexDestroyCar
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8944
   DWARF DIE: eb7130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexDestroyCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexDestroyCar::ControlSubTask(CTaskComplexDestroyCar *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: eTaskType newTaskType@[???]
                       Unresolved local var: CTask * pNewSubTask@[???] */
  if ((this->m_pTargetVehicle == (CVehicle *)0x0) || (this->m_pTargetVehicle->m_nHealth <= 0.0)) {
    return (CTask *)0x0;
  }
  if (this->m_bNewTarget != false) {
                    /* WARNING: Could not recover jumptable at 0x006e9ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
    return (CTask *)(ulong)uVar2;
  }
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 == 0x3ed) {
                    /* Begin: inline int32 GetWeaponAmmoTotal(CWeapon * this) */
    if ((pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_nAmmoTotal != 0) ||
       (bVar1 = CPed::IsPlayer(pPed), bVar1)) goto LAB_006ea1ac;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int i@[???] */
    if (pPed->m_WeaponSlots[0].m_nAmmoTotal < 1) {
      if (pPed->m_WeaponSlots[1].m_nAmmoTotal < 1) {
        if (pPed->m_WeaponSlots[2].m_nAmmoTotal < 1) {
          if (pPed->m_WeaponSlots[3].m_nAmmoTotal < 1) {
            if (pPed->m_WeaponSlots[4].m_nAmmoTotal < 1) {
              if (pPed->m_WeaponSlots[5].m_nAmmoTotal < 1) {
                if (pPed->m_WeaponSlots[6].m_nAmmoTotal < 1) {
                  if (pPed->m_WeaponSlots[7].m_nAmmoTotal < 1) {
                    if (pPed->m_WeaponSlots[8].m_nAmmoTotal < 1) {
                      if (pPed->m_WeaponSlots[9].m_nAmmoTotal < 1) {
                        if (pPed->m_WeaponSlots[10].m_nAmmoTotal < 1) {
                          if (pPed->m_WeaponSlots[0xb].m_nAmmoTotal < 1) {
                            if (pPed->m_WeaponSlots[0xc].m_nAmmoTotal < 1) {
                              CPed::SetCurrentWeapon(pPed,0);
                              iVar3 = 0x3ec;
                              goto LAB_006ea04c;
                            }
                            iVar3 = 0xc;
                          }
                          else {
                            iVar3 = 0xb;
                          }
                        }
                        else {
                          iVar3 = 10;
                        }
                      }
                      else {
                        iVar3 = 9;
                      }
                    }
                    else {
                      iVar3 = 8;
                    }
                  }
                  else {
                    iVar3 = 7;
                  }
                }
                else {
                  iVar3 = 6;
                }
              }
              else {
                iVar3 = 5;
              }
            }
            else {
              iVar3 = 4;
            }
          }
          else {
            iVar3 = 3;
          }
        }
        else {
          iVar3 = 2;
        }
      }
      else {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
    CPed::SetCurrentWeapon(pPed,iVar3);
  }
  else {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    if ((iVar3 != 0x3ec) ||
       (bVar1 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon), bVar1))
    goto LAB_006ea1ac;
    iVar3 = 0x3ed;
LAB_006ea04c:
    pCVar4 = (this->super_CTaskComplex).m_pSubTask;
    uVar2 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,0);
    if ((uVar2 & 1) != 0) {
      pCVar4 = CreateSubTask(this,iVar3,pPed);
      return pCVar4;
    }
  }
LAB_006ea1ac:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e9fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e9fc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6e9fc8` | **CBRANCH** | `` | `(ram, 0x6ea000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e9fcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6e9fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e9fd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 7 | `0x6e9fd4` | **CBRANCH** | `` | `(ram, 0x6ea000, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e9fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6e9fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e9fdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6e9fdc` | **CBRANCH** | `` | `(ram, 0x6ea014, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e9fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 13 | `0x6e9fe0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e9fe0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e9fe0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e9ff0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6e9ff0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6e9ffc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x6e9ffc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x6e9ffc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x6e9ffc` | **INT_ZEXT** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x6e9ffc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 23 | `0x6ea004` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x6ea004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6ea010` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x6ea010` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x6ea014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6ea014` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ea014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ea018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 31 | `0x6ea018` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ea01c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6ea01c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ea020` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x6ea024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ed, 4)` | Integer equality comparison (==) |
| 36 | `0x6ea028` | **CBRANCH** | `` | `(ram, 0x6ea088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6ea02c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ec, 4)` | Integer inequality comparison (!=) |
| 38 | `0x6ea030` | **CBRANCH** | `` | `(ram, 0x6ea1ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ea034` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6ea034` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 41 | `0x6ea034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ea03c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ea03c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ea040` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x6ea044` | **CBRANCH** | `` | `(ram, 0x6ea1ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ea048` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3ed, 4)` | Direct copy/assignment of a value |
| 47 | `0x6ea04c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6ea04c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6ea04c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ea04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ea05c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 52 | `0x6ea05c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ea060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6ea060` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6ea064` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 56 | `0x6ea068` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x6ea068` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x6ea068` | **CBRANCH** | `` | `(ram, 0x6ea1ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6ea084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e9d54, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 60 | `0x6ea084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x6ea088` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x6ea088` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 63 | `0x6ea088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ea090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x6ea090` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ea090` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6ea090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ea094` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x6ea094` | **CBRANCH** | `` | `(ram, 0x6ea1ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6ea09c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 71 | `0x6ea0a0` | **CBRANCH** | `` | `(ram, 0x6ea1ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6ea0a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6ea0a4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ea0a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ea0ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 76 | `0x6ea0ac` | **CBRANCH** | `` | `(ram, 0x6ea0b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6ea0b0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x6ea0b4` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 79 | `0x6ea0b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6ea0b8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ea0b8` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6ea0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ea0c0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 84 | `0x6ea0c0` | **CBRANCH** | `` | `(ram, 0x6ea0cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6ea0c4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 86 | `0x6ea0c8` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 87 | `0x6ea0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x6ea0cc` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ea0cc` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6ea0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ea0d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 92 | `0x6ea0d4` | **CBRANCH** | `` | `(ram, 0x6ea0e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6ea0d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 94 | `0x6ea0dc` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 95 | `0x6ea0e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x6ea0e0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ea0e0` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000163, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6ea0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ea0e8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 100 | `0x6ea0e8` | **CBRANCH** | `` | `(ram, 0x6ea0f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6ea0ec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 102 | `0x6ea0f0` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 103 | `0x6ea0f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x6ea0f4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ea0f4` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6ea0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ea0fc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 108 | `0x6ea0fc` | **CBRANCH** | `` | `(ram, 0x6ea108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6ea100` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 110 | `0x6ea104` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 111 | `0x6ea108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6ea108` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ea108` | **PTRADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000183, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6ea108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ea110` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 116 | `0x6ea110` | **CBRANCH** | `` | `(ram, 0x6ea11c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6ea114` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 118 | `0x6ea118` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 119 | `0x6ea11c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x6ea11c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6ea11c` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000193, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6ea11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ab, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6ea124` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 124 | `0x6ea124` | **CBRANCH** | `` | `(ram, 0x6ea130, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6ea128` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 126 | `0x6ea12c` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 127 | `0x6ea130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6ea130` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ea130` | **PTRADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x100001a3, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6ea130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ea138` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 132 | `0x6ea138` | **CBRANCH** | `` | `(ram, 0x6ea144, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6ea13c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 134 | `0x6ea140` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 135 | `0x6ea144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6ea144` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ea144` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6ea144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ea14c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 140 | `0x6ea14c` | **CBRANCH** | `` | `(ram, 0x6ea158, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6ea150` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 142 | `0x6ea154` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 143 | `0x6ea158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x6ea158` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6ea158` | **PTRADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100001c3, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6ea158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ea160` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 148 | `0x6ea160` | **CBRANCH** | `` | `(ram, 0x6ea16c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6ea164` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 150 | `0x6ea168` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 151 | `0x6ea16c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x6ea16c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ea16c` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001d3, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6ea16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ea174` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 156 | `0x6ea174` | **CBRANCH** | `` | `(ram, 0x6ea180, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6ea178` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 158 | `0x6ea17c` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 159 | `0x6ea180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x6ea180` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6ea180` | **PTRADD** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001e3, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6ea180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ea188` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 164 | `0x6ea188` | **CBRANCH** | `` | `(ram, 0x6ea194, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6ea18c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 166 | `0x6ea190` | **BRANCH** | `` | `(ram, 0x6ea1a4, 1)` | Unconditional jump to target address |
| 167 | `0x6ea194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x6ea194` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6ea194` | **PTRADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001f3, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6ea194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6ea19c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 172 | `0x6ea19c` | **CBRANCH** | `` | `(ram, 0x6ea1b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6ea1a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 174 | `0x6ea1a4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6ea1a8` | **CALL** | `` | `(ram, 0x32ea80, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 176 | `0x6ea1ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6ea1ac` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6ea1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6ea1bc` | **CALL** | `` | `(ram, 0x32ea80, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 180 | `0x6ea1c0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3ec, 4)` | Direct copy/assignment of a value |
| 181 | `0x6ea1c4` | **BRANCH** | `` | `(ram, 0x6ea04c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 137 | 1028 | 891 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 171 | 172 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 86 | 103 | 17 |
| iVar3 | (register, 0x4008, 4) | ? | — | 237 | 912 | 675 |
| iVar3 | (register, 0x4008, 4) | ? | — | 911 | 912 | 1 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 924 | 12 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 923 | 11 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 922 | 10 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 921 | 9 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 920 | 8 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 919 | 7 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 918 | 6 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 917 | 5 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 916 | 4 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 915 | 3 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 914 | 2 |
| iVar3 | (register, 0x4008, 4) | ? | — | 912 | 913 | 1 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 171 | 904 | 733 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 904 | 907 | 3 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 904 | 906 | 2 |
| this | (register, 0x4000, 8) | ? | — | 77 | 1060 | 983 |
| uVar2 | (register, 0x4000, 4) | ? | — | 77 | 718 | 641 |
| uVar2 | (register, 0x4000, 4) | ? | — | 147 | 149 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 77 | 1058 | 981 |
| bVar1 | (register, 0x4000, 1) | ? | — | 211 | 216 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 129 | 134 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDestroyCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4008, 4) | 0x6ea1a4 | CALL@0x6ea1a8 |
| iVar3 | (register, 0x40a8, 4) | 0x6ea04c | CALL@0x6ea084 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 81

## Decompiler AST

Nodes: 407 | Edges: 406

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9fac | — |
| block_1 | BlockNode | B1 | 0x6e9fcc | — |
| block_2 | BlockNode | B2 | 0x6ea000 | — |
| block_3 | BlockNode | B3 | 0x6e9fd8 | — |
| block_4 | BlockNode | B4 | 0x6e9fe0 | — |
| block_5 | BlockNode | B5 | 0x6ea014 | — |
| block_6 | BlockNode | B6 | 0x6ea088 | — |
| block_7 | BlockNode | B7 | 0x6ea098 | — |
| block_8 | BlockNode | B8 | 0x6ea0a4 | — |
| block_9 | BlockNode | B9 | 0x6ea0b8 | — |
| block_10 | BlockNode | B10 | 0x6ea0cc | — |
| block_11 | BlockNode | B11 | 0x6ea0e0 | — |
| block_12 | BlockNode | B12 | 0x6ea0f4 | — |
| block_13 | BlockNode | B13 | 0x6ea108 | — |
| block_14 | BlockNode | B14 | 0x6ea11c | — |
| block_15 | BlockNode | B15 | 0x6ea130 | — |
| block_16 | BlockNode | B16 | 0x6ea144 | — |
| block_17 | BlockNode | B17 | 0x6ea158 | — |
| block_18 | BlockNode | B18 | 0x6ea16c | — |
| block_19 | BlockNode | B19 | 0x6ea180 | — |
| block_20 | BlockNode | B20 | 0x6ea194 | — |
| block_21 | BlockNode | B21 | 0x6ea1b4 | — |
| block_22 | BlockNode | B22 | 0x6ea1a0 | — |
| block_23 | BlockNode | B23 | 0x6ea18c | — |
| block_24 | BlockNode | B24 | 0x6ea178 | — |
| block_25 | BlockNode | B25 | 0x6ea164 | — |
| block_26 | BlockNode | B26 | 0x6ea150 | — |
| block_27 | BlockNode | B27 | 0x6ea13c | — |
| block_28 | BlockNode | B28 | 0x6ea128 | — |
| block_29 | BlockNode | B29 | 0x6ea114 | — |
| block_30 | BlockNode | B30 | 0x6ea100 | — |
| block_31 | BlockNode | B31 | 0x6ea0ec | — |
| block_32 | BlockNode | B32 | 0x6ea0d8 | — |
| block_33 | BlockNode | B33 | 0x6ea0c4 | — |
| block_34 | BlockNode | B34 | 0x6ea0b0 | — |
| block_35 | BlockNode | B35 | 0x6ea1a4 | — |
| block_36 | BlockNode | B36 | 0x6ea02c | — |
| block_37 | BlockNode | B37 | 0x6ea034 | — |
| block_38 | BlockNode | B38 | 0x6ea048 | — |
| block_39 | BlockNode | B39 | 0x6ea04c | — |
| block_40 | BlockNode | B40 | 0x6ea06c | — |
| block_41 | BlockNode | B41 | 0x6ea004 | — |
| stmt_0 | StmtNode | load | 0x6e9fc0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e9fc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e9fc8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6e9fc8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ea000, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e9fcc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e9fcc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x634, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e9fd4 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6e9fd4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ea000, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6e9fd8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e9fd8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e9fdc | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6e9fdc | 11 |
| expr_23 | ExprNode | None (ram, 0x6ea014, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e9fe0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e9fe0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e9fe0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e9fe0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e9ff0 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e9ff0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6e9ffc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | return | 0x6e9ffc | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e9ffc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e9ffc | 21 |
| expr_43 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e9ffc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x10000339, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ea004 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ea004 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6ea010 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6ea010 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6ea014 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ea014 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ea014 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6ea018 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ea018 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6ea01c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ea01c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6ea020 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ea024 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3ed, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6ea028 | 36 |
| expr_73 | ExprNode | None (ram, 0x6ea088, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ea02c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3ec, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6ea030 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ea1ac, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6ea034 | 39 |
| expr_79 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ea034 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ea034 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ea03c | 42 |
| expr_85 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ea03c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_88 | StmtNode | call | 0x6ea040 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6ea044 | 45 |
| expr_91 | ExprNode | None (ram, 0x6ea1ac, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ea048 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (const, 0x3ed, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6ea04c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ea04c | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ea04c | 49 |
| expr_99 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ea04c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6ea05c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ea05c | 52 |
| expr_105 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6ea060 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ea060 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6ea064 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x6ea068 | 56 |
| expr_113 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ea068 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6ea068 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ea1ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6ea084 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x6e9d54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_120 | StmtNode | return | 0x6ea084 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6ea088 | 61 |
| expr_123 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ea088 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ea088 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6ea090 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ea090 | 65 |
| expr_131 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ea090 | 66 |
| expr_133 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000123, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x6ea090 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ea094 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6ea094 | 69 |
| expr_139 | ExprNode | None (ram, 0x6ea1ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6ea09c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6ea0a0 | 71 |
| expr_143 | ExprNode | None (ram, 0x6ea1ac, 1), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6ea0a4 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ea0a4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ea0a4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ea0ac | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6ea0ac | 76 |
| expr_153 | ExprNode | None (ram, 0x6ea0b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ea0b0 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6ea0b4 | 78 |
| expr_157 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6ea0b8 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ea0b8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ea0b8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_164 | StmtNode | assignment | 0x6ea0b8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025b, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ea0c0 | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6ea0c0 | 84 |
| expr_169 | ExprNode | None (ram, 0x6ea0cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ea0c4 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6ea0c8 | 86 |
| expr_173 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6ea0cc | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ea0cc | 88 |
| expr_177 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ea0cc | 89 |
| expr_179 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_180 | StmtNode | assignment | 0x6ea0cc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ea0d4 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6ea0d4 | 92 |
| expr_185 | ExprNode | None (ram, 0x6ea0e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ea0d8 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6ea0dc | 94 |
| expr_189 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_190 | StmtNode | load | 0x6ea0e0 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ea0e0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ea0e0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000163, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_196 | StmtNode | assignment | 0x6ea0e0 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ea0e8 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6ea0e8 | 100 |
| expr_201 | ExprNode | None (ram, 0x6ea0f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ea0ec | 101 |
| expr_203 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6ea0f0 | 102 |
| expr_205 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6ea0f4 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ea0f4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ea0f4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_212 | StmtNode | assignment | 0x6ea0f4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028b, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ea0fc | 107 |
| expr_215 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6ea0fc | 108 |
| expr_217 | ExprNode | None (ram, 0x6ea108, 1), (unique, 0x2b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ea100 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x6ea104 | 110 |
| expr_221 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6ea108 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ea108 | 112 |
| expr_225 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ea108 | 113 |
| expr_227 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000183, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_228 | StmtNode | assignment | 0x6ea108 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ea110 | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6ea110 | 116 |
| expr_233 | ExprNode | None (ram, 0x6ea11c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ea114 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 4) (const, 0x5, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6ea118 | 118 |
| expr_237 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6ea11c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ea11c | 120 |
| expr_241 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ea11c | 121 |
| expr_243 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000193, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_244 | StmtNode | assignment | 0x6ea11c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ab, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ea124 | 123 |
| expr_247 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6ea124 | 124 |
| expr_249 | ExprNode | None (ram, 0x6ea130, 1), (unique, 0x2b00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ea128 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x6ea12c | 126 |
| expr_253 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6ea130 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ea130 | 128 |
| expr_257 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ea130 | 129 |
| expr_259 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100001a3, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_260 | StmtNode | assignment | 0x6ea130 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bb, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ea138 | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6ea138 | 132 |
| expr_265 | ExprNode | None (ram, 0x6ea144, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ea13c | 133 |
| expr_267 | ExprNode | (register, 0x4008, 4) (const, 0x7, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6ea140 | 134 |
| expr_269 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6ea144 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ea144 | 136 |
| expr_273 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ea144 | 137 |
| expr_275 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100001b3, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_276 | StmtNode | assignment | 0x6ea144 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cb, 8), (const, 0xc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ea14c | 139 |
| expr_279 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6ea14c | 140 |
| expr_281 | ExprNode | None (ram, 0x6ea158, 1), (unique, 0x2b00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ea150 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 4) (const, 0x8, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6ea154 | 142 |
| expr_285 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_286 | StmtNode | load | 0x6ea158 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ea158 | 144 |
| expr_289 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ea158 | 145 |
| expr_291 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001c3, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_292 | StmtNode | assignment | 0x6ea158 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002db, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ea160 | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6ea160 | 148 |
| expr_297 | ExprNode | None (ram, 0x6ea16c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ea164 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 4) (const, 0x9, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6ea168 | 150 |
| expr_301 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6ea16c | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ea16c | 152 |
| expr_305 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ea16c | 153 |
| expr_307 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100001d3, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_308 | StmtNode | assignment | 0x6ea16c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002eb, 8), (const, 0xc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ea174 | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6ea174 | 156 |
| expr_313 | ExprNode | None (ram, 0x6ea180, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ea178 | 157 |
| expr_315 | ExprNode | (register, 0x4008, 4) (const, 0xa, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6ea17c | 158 |
| expr_317 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6ea180 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ea180 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ea180 | 161 |
| expr_323 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001e3, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_324 | StmtNode | assignment | 0x6ea180 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ea188 | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6ea188 | 164 |
| expr_329 | ExprNode | None (ram, 0x6ea194, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ea18c | 165 |
| expr_331 | ExprNode | (register, 0x4008, 4) (const, 0xb, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x6ea190 | 166 |
| expr_333 | ExprNode | None (ram, 0x6ea1a4, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6ea194 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ea194 | 168 |
| expr_337 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ea194 | 169 |
| expr_339 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001f3, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_340 | StmtNode | assignment | 0x6ea194 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030b, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ea19c | 171 |
| expr_343 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6ea19c | 172 |
| expr_345 | ExprNode | None (ram, 0x6ea1b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ea1a0 | 173 |
| expr_347 | ExprNode | (register, 0x4008, 4) (const, 0xc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ea1a4 | 174 |
| expr_349 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_350 | StmtNode | call | 0x6ea1a8 | 175 |
| expr_351 | ExprNode | None (ram, 0x32ea80, 8), (register, 0x4008, 8), (register, 0x4008, 4) | — | — |
| stmt_352 | StmtNode | load | 0x6ea1ac | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ea1ac | 177 |
| expr_355 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ea1ac | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6ea1bc | 179 |
| expr_359 | ExprNode | None (ram, 0x32ea80, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ea1c0 | 180 |
| expr_361 | ExprNode | (register, 0x40a8, 4) (const, 0x3ec, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x6ea1c4 | 181 |
| expr_363 | ExprNode | None (ram, 0x6ea04c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e9fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6e9fc8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e9fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ea000, 1) |  | (ram, 0x6ea000, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6e9fcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6e9fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 6 | 0x6e9fd4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6e9fd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea000, 1) |  | (ram, 0x6ea000, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x6e9fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6e9fd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6e9fdc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6e9fdc | if ((unique, 0x31500, 1)) goto (ram, 0x6ea014, 1) |  | (ram, 0x6ea014, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6e9fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 13 | 0x6e9fe0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e9fe0 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6e9fe0 | (unique, 0x10000325, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e9ff0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6e9ff0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6e9ffc | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6e9ffc | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 20 | 0x6e9ffc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x6e9ffc | (unique, 0x10000339, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000339, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x6e9ffc | (register, 0x4000, 8) = cast((unique, 0x10000339, 8)) | (register, 0x4000, 8) | (unique, 0x10000339, 8) | inferred |
| 23 | 0x6ea004 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x6ea004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x6ea010 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6ea010 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6ea014 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6ea014 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ea014 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6ea018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 31 | 0x6ea018 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ea01c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6ea01c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ea020 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 35 | 0x6ea024 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3ed, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ed, 4) | inferred |
| 36 | 0x6ea028 | if ((register, 0x108, 1)) goto (ram, 0x6ea088, 1) |  | (ram, 0x6ea088, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6ea02c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3ec, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ec, 4) | inferred |
| 38 | 0x6ea030 | if ((register, 0x108, 1)) goto (ram, 0x6ea1ac, 1) |  | (ram, 0x6ea1ac, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6ea034 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6ea034 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 41 | 0x6ea034 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 42 | 0x6ea03c | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 43 | 0x6ea03c | (unique, 0x23700, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 44 | 0x6ea040 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6ea044 | if ((register, 0x4000, 1)) goto (ram, 0x6ea1ac, 1) |  | (ram, 0x6ea1ac, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x6ea048 | (register, 0x40a8, 4) = copy((const, 0x3ed, 4)) | (register, 0x40a8, 4) | (const, 0x3ed, 4) | inferred |
| 47 | 0x6ea04c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6ea04c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 49 | 0x6ea04c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ea04c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6ea05c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 52 | 0x6ea05c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ea060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6ea060 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6ea064 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 56 | 0x6ea068 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 57 | 0x6ea068 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x6ea068 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ea1ac, 1) |  | (ram, 0x6ea1ac, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x6ea084 | (register, 0x4000, 8) = (ram, 0x6e9d54, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6e9d54, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 60 | 0x6ea084 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x6ea088 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x6ea088 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 63 | 0x6ea088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 64 | 0x6ea090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x6ea090 | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 66 | 0x6ea090 | (unique, 0x10000243, 8) = ptradd((unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 67 | 0x6ea090 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0xc, 8) | inferred |
| 68 | 0x6ea094 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x6ea094 | if ((unique, 0x31300, 1)) goto (ram, 0x6ea1ac, 1) |  | (ram, 0x6ea1ac, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x6ea09c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x6ea0a0 | if ((register, 0x4000, 1)) goto (ram, 0x6ea1ac, 1) |  | (ram, 0x6ea1ac, 1), (register, 0x4000, 1) | inferred |
| 72 | 0x6ea0a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6ea0a4 | (unique, 0x10000133, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 74 | 0x6ea0a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0xc, 8) | inferred |
| 75 | 0x6ea0ac | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 76 | 0x6ea0ac | if ((unique, 0x2400, 1)) goto (ram, 0x6ea0b8, 1) |  | (ram, 0x6ea0b8, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x6ea0b0 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x6ea0b4 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 79 | 0x6ea0b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6ea0b8 | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 81 | 0x6ea0b8 | (unique, 0x1000025b, 8) = ptradd((unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 82 | 0x6ea0b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8), (const, 0xc, 8) | inferred |
| 83 | 0x6ea0c0 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 84 | 0x6ea0c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea0cc, 1) |  | (ram, 0x6ea0cc, 1), (unique, 0x2b00, 1) | inferred |
| 85 | 0x6ea0c4 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 86 | 0x6ea0c8 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 87 | 0x6ea0cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x6ea0cc | (unique, 0x10000153, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 89 | 0x6ea0cc | (unique, 0x1000026b, 8) = ptradd((unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 90 | 0x6ea0cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0xc, 8) | inferred |
| 91 | 0x6ea0d4 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 92 | 0x6ea0d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea0e0, 1) |  | (ram, 0x6ea0e0, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x6ea0d8 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 94 | 0x6ea0dc | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 95 | 0x6ea0e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x6ea0e0 | (unique, 0x10000163, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 97 | 0x6ea0e0 | (unique, 0x1000027b, 8) = ptradd((unique, 0x10000163, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000163, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 98 | 0x6ea0e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0xc, 8) | inferred |
| 99 | 0x6ea0e8 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 100 | 0x6ea0e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea0f4, 1) |  | (ram, 0x6ea0f4, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x6ea0ec | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 102 | 0x6ea0f0 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 103 | 0x6ea0f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x6ea0f4 | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 105 | 0x6ea0f4 | (unique, 0x1000028b, 8) = ptradd((unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000173, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 106 | 0x6ea0f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8), (const, 0xc, 8) | inferred |
| 107 | 0x6ea0fc | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 108 | 0x6ea0fc | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea108, 1) |  | (ram, 0x6ea108, 1), (unique, 0x2b00, 1) | inferred |
| 109 | 0x6ea100 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 110 | 0x6ea104 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 111 | 0x6ea108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6ea108 | (unique, 0x10000183, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 113 | 0x6ea108 | (unique, 0x1000029b, 8) = ptradd((unique, 0x10000183, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000183, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 114 | 0x6ea108 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0xc, 8) | inferred |
| 115 | 0x6ea110 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 116 | 0x6ea110 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea11c, 1) |  | (ram, 0x6ea11c, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x6ea114 | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 118 | 0x6ea118 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 119 | 0x6ea11c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x6ea11c | (unique, 0x10000193, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 121 | 0x6ea11c | (unique, 0x100002ab, 8) = ptradd((unique, 0x10000193, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000193, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 122 | 0x6ea11c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ab, 8), (const, 0xc, 8) | inferred |
| 123 | 0x6ea124 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 124 | 0x6ea124 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea130, 1) |  | (ram, 0x6ea130, 1), (unique, 0x2b00, 1) | inferred |
| 125 | 0x6ea128 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 126 | 0x6ea12c | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 127 | 0x6ea130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6ea130 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001a3, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 129 | 0x6ea130 | (unique, 0x100002bb, 8) = ptradd((unique, 0x100001a3, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100001a3, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 130 | 0x6ea130 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bb, 8), (const, 0xc, 8) | inferred |
| 131 | 0x6ea138 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 132 | 0x6ea138 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea144, 1) |  | (ram, 0x6ea144, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x6ea13c | (register, 0x4008, 4) = copy((const, 0x7, 4)) | (register, 0x4008, 4) | (const, 0x7, 4) | inferred |
| 134 | 0x6ea140 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 135 | 0x6ea144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6ea144 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001b3, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 137 | 0x6ea144 | (unique, 0x100002cb, 8) = ptradd((unique, 0x100001b3, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 138 | 0x6ea144 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8), (const, 0xc, 8) | inferred |
| 139 | 0x6ea14c | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 140 | 0x6ea14c | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea158, 1) |  | (ram, 0x6ea158, 1), (unique, 0x2b00, 1) | inferred |
| 141 | 0x6ea150 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 142 | 0x6ea154 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 143 | 0x6ea158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x6ea158 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 145 | 0x6ea158 | (unique, 0x100002db, 8) = ptradd((unique, 0x100001c3, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001c3, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 146 | 0x6ea158 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002db, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002db, 8), (const, 0xc, 8) | inferred |
| 147 | 0x6ea160 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 148 | 0x6ea160 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea16c, 1) |  | (ram, 0x6ea16c, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x6ea164 | (register, 0x4008, 4) = copy((const, 0x9, 4)) | (register, 0x4008, 4) | (const, 0x9, 4) | inferred |
| 150 | 0x6ea168 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 151 | 0x6ea16c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x6ea16c | (unique, 0x100001d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001d3, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 153 | 0x6ea16c | (unique, 0x100002eb, 8) = ptradd((unique, 0x100001d3, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100001d3, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 154 | 0x6ea16c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002eb, 8), (const, 0xc, 8) | inferred |
| 155 | 0x6ea174 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 156 | 0x6ea174 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea180, 1) |  | (ram, 0x6ea180, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x6ea178 | (register, 0x4008, 4) = copy((const, 0xa, 4)) | (register, 0x4008, 4) | (const, 0xa, 4) | inferred |
| 158 | 0x6ea17c | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 159 | 0x6ea180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x6ea180 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 161 | 0x6ea180 | (unique, 0x100002fb, 8) = ptradd((unique, 0x100001e3, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001e3, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 162 | 0x6ea180 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0xc, 8) | inferred |
| 163 | 0x6ea188 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 164 | 0x6ea188 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea194, 1) |  | (ram, 0x6ea194, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x6ea18c | (register, 0x4008, 4) = copy((const, 0xb, 4)) | (register, 0x4008, 4) | (const, 0xb, 4) | inferred |
| 166 | 0x6ea190 | branch((ram, 0x6ea1a4, 1)) |  | (ram, 0x6ea1a4, 1) | inferred |
| 167 | 0x6ea194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x6ea194 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 169 | 0x6ea194 | (unique, 0x1000030b, 8) = ptradd((unique, 0x100001f3, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001f3, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 170 | 0x6ea194 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0xc, 8) | inferred |
| 171 | 0x6ea19c | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 172 | 0x6ea19c | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea1b4, 1) |  | (ram, 0x6ea1b4, 1), (unique, 0x2b00, 1) | inferred |
| 173 | 0x6ea1a0 | (register, 0x4008, 4) = copy((const, 0xc, 4)) | (register, 0x4008, 4) | (const, 0xc, 4) | inferred |
| 174 | 0x6ea1a4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 175 | 0x6ea1a8 | (ram, 0x32ea80, 8)((register, 0x4008, 8), (register, 0x4008, 4)) |  | (ram, 0x32ea80, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 176 | 0x6ea1ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6ea1ac | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6ea1ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x10, 8) | inferred |
| 179 | 0x6ea1bc | (ram, 0x32ea80, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x32ea80, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 180 | 0x6ea1c0 | (register, 0x40a8, 4) = copy((const, 0x3ec, 4)) | (register, 0x40a8, 4) | (const, 0x3ec, 4) | inferred |
| 181 | 0x6ea1c4 | branch((ram, 0x6ea04c, 1)) |  | (ram, 0x6ea04c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9fac\n0x6e9fc8"]
    BB1["Block 1\n0x6e9fcc\n0x6e9fd4"]
    BB2["Block 2\n0x6ea000\n0x6ea010"]
    BB3["Block 3\n0x6e9fd8\n0x6e9fdc"]
    BB4["Block 4\n0x6e9fe0\n0x6e9ffc"]
    BB5["Block 5\n0x6ea014\n0x6ea028"]
    BB6["Block 6\n0x6ea088\n0x6ea094"]
    BB7["Block 7\n0x6ea098\n0x6ea0a0"]
    BB8["Block 8\n0x6ea0a4\n0x6ea0ac"]
    BB9["Block 9\n0x6ea0b8\n0x6ea0c0"]
    BB10["Block 10\n0x6ea0cc\n0x6ea0d4"]
    BB11["Block 11\n0x6ea0e0\n0x6ea0e8"]
    BB12["Block 12\n0x6ea0f4\n0x6ea0fc"]
    BB13["Block 13\n0x6ea108\n0x6ea110"]
    BB14["Block 14\n0x6ea11c\n0x6ea124"]
    BB15["Block 15\n0x6ea130\n0x6ea138"]
    BB16["Block 16\n0x6ea144\n0x6ea14c"]
    BB17["Block 17\n0x6ea158\n0x6ea160"]
    BB18["Block 18\n0x6ea16c\n0x6ea174"]
    BB19["Block 19\n0x6ea180\n0x6ea188"]
    BB20["Block 20\n0x6ea194\n0x6ea19c"]
    BB21["Block 21\n0x6ea1b4\n0x6ea1c4"]
    BB22["Block 22\n0x6ea1a0\n0x6ea1a0"]
    BB23["Block 23\n0x6ea18c\n0x6ea190"]
    BB24["Block 24\n0x6ea178\n0x6ea17c"]
    BB25["Block 25\n0x6ea164\n0x6ea168"]
    BB26["Block 26\n0x6ea150\n0x6ea154"]
    BB27["Block 27\n0x6ea13c\n0x6ea140"]
    BB28["Block 28\n0x6ea128\n0x6ea12c"]
    BB29["Block 29\n0x6ea114\n0x6ea118"]
    BB30["Block 30\n0x6ea100\n0x6ea104"]
    BB31["Block 31\n0x6ea0ec\n0x6ea0f0"]
    BB32["Block 32\n0x6ea0d8\n0x6ea0dc"]
    BB33["Block 33\n0x6ea0c4\n0x6ea0c8"]
    BB34["Block 34\n0x6ea0b0\n0x6ea0b4"]
    BB35["Block 35\n0x6ea1a4\n0x6ea1a8"]
    BB36["Block 36\n0x6ea02c\n0x6ea030"]
    BB37["Block 37\n0x6ea034\n0x6ea044"]
    BB38["Block 38\n0x6ea048\n0x6ea048"]
    BB39["Block 39\n0x6ea04c\n0x6ea068"]
    BB40["Block 40\n0x6ea06c\n0x6ea084"]
    BB41["Block 41\n0x6ea004\n0x6ea1b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB41
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB41
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB39
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"fallthrough"| BB35
    BB24 -->|"fallthrough"| BB35
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB41
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9fac | 0x6e9fc8 | 0 | 2 |
| 1 | 0x6e9fcc | 0x6e9fd4 | 1 | 2 |
| 2 | 0x6ea000 | 0x6ea010 | 2 | 0 |
| 3 | 0x6e9fd8 | 0x6e9fdc | 1 | 2 |
| 4 | 0x6e9fe0 | 0x6e9ffc | 1 | 0 |
| 5 | 0x6ea014 | 0x6ea028 | 1 | 2 |
| 6 | 0x6ea088 | 0x6ea094 | 1 | 2 |
| 7 | 0x6ea098 | 0x6ea0a0 | 1 | 2 |
| 8 | 0x6ea0a4 | 0x6ea0ac | 1 | 2 |
| 9 | 0x6ea0b8 | 0x6ea0c0 | 1 | 2 |
| 10 | 0x6ea0cc | 0x6ea0d4 | 1 | 2 |
| 11 | 0x6ea0e0 | 0x6ea0e8 | 1 | 2 |
| 12 | 0x6ea0f4 | 0x6ea0fc | 1 | 2 |
| 13 | 0x6ea108 | 0x6ea110 | 1 | 2 |
| 14 | 0x6ea11c | 0x6ea124 | 1 | 2 |
| 15 | 0x6ea130 | 0x6ea138 | 1 | 2 |
| 16 | 0x6ea144 | 0x6ea14c | 1 | 2 |
| 17 | 0x6ea158 | 0x6ea160 | 1 | 2 |
| 18 | 0x6ea16c | 0x6ea174 | 1 | 2 |
| 19 | 0x6ea180 | 0x6ea188 | 1 | 2 |
| 20 | 0x6ea194 | 0x6ea19c | 1 | 2 |
| 21 | 0x6ea1b4 | 0x6ea1c4 | 1 | 1 |
| 22 | 0x6ea1a0 | 0x6ea1a0 | 1 | 1 |
| 23 | 0x6ea18c | 0x6ea190 | 1 | 1 |
| 24 | 0x6ea178 | 0x6ea17c | 1 | 1 |
| 25 | 0x6ea164 | 0x6ea168 | 1 | 1 |
| 26 | 0x6ea150 | 0x6ea154 | 1 | 1 |
| 27 | 0x6ea13c | 0x6ea140 | 1 | 1 |
| 28 | 0x6ea128 | 0x6ea12c | 1 | 1 |
| 29 | 0x6ea114 | 0x6ea118 | 1 | 1 |
| 30 | 0x6ea100 | 0x6ea104 | 1 | 1 |
| 31 | 0x6ea0ec | 0x6ea0f0 | 1 | 1 |
| 32 | 0x6ea0d8 | 0x6ea0dc | 1 | 1 |
| 33 | 0x6ea0c4 | 0x6ea0c8 | 1 | 1 |
| 34 | 0x6ea0b0 | 0x6ea0b4 | 1 | 1 |
| 35 | 0x6ea1a4 | 0x6ea1a8 | 13 | 1 |
| 36 | 0x6ea02c | 0x6ea030 | 1 | 2 |
| 37 | 0x6ea034 | 0x6ea044 | 1 | 2 |
| 38 | 0x6ea048 | 0x6ea048 | 1 | 1 |
| 39 | 0x6ea04c | 0x6ea068 | 2 | 2 |
| 40 | 0x6ea06c | 0x6ea084 | 1 | 0 |
| 41 | 0x6ea004 | 0x6ea1b0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9fac\n0x6e9fcb"]
    BB1["Block 1\n0x6e9fcc\n0x6e9fd7"]
    BB2["Block 2\n0x6e9fd8\n0x6e9fdf"]
    BB3["Block 3\n0x6e9fe0\n0x6e9fff"]
    BB4["Block 4\n0x6ea000\n0x6ea003"]
    BB5["Block 5\n0x6ea004\n0x6ea013"]
    BB6["Block 6\n0x6ea014\n0x6ea02b"]
    BB7["Block 7\n0x6ea02c\n0x6ea033"]
    BB8["Block 8\n0x6ea034\n0x6ea047"]
    BB9["Block 9\n0x6ea048\n0x6ea04b"]
    BB10["Block 10\n0x6ea04c\n0x6ea06b"]
    BB11["Block 11\n0x6ea06c\n0x6ea087"]
    BB12["Block 12\n0x6ea088\n0x6ea097"]
    BB13["Block 13\n0x6ea098\n0x6ea0a3"]
    BB14["Block 14\n0x6ea0a4\n0x6ea0af"]
    BB15["Block 15\n0x6ea0b0\n0x6ea0b7"]
    BB16["Block 16\n0x6ea0b8\n0x6ea0c3"]
    BB17["Block 17\n0x6ea0c4\n0x6ea0cb"]
    BB18["Block 18\n0x6ea0cc\n0x6ea0d7"]
    BB19["Block 19\n0x6ea0d8\n0x6ea0df"]
    BB20["Block 20\n0x6ea0e0\n0x6ea0eb"]
    BB21["Block 21\n0x6ea0ec\n0x6ea0f3"]
    BB22["Block 22\n0x6ea0f4\n0x6ea0ff"]
    BB23["Block 23\n0x6ea100\n0x6ea107"]
    BB24["Block 24\n0x6ea108\n0x6ea113"]
    BB25["Block 25\n0x6ea114\n0x6ea11b"]
    BB26["Block 26\n0x6ea11c\n0x6ea127"]
    BB27["Block 27\n0x6ea128\n0x6ea12f"]
    BB28["Block 28\n0x6ea130\n0x6ea13b"]
    BB29["Block 29\n0x6ea13c\n0x6ea143"]
    BB30["Block 30\n0x6ea144\n0x6ea14f"]
    BB31["Block 31\n0x6ea150\n0x6ea157"]
    BB32["Block 32\n0x6ea158\n0x6ea163"]
    BB33["Block 33\n0x6ea164\n0x6ea16b"]
    BB34["Block 34\n0x6ea16c\n0x6ea177"]
    BB35["Block 35\n0x6ea178\n0x6ea17f"]
    BB36["Block 36\n0x6ea180\n0x6ea18b"]
    BB37["Block 37\n0x6ea18c\n0x6ea193"]
    BB38["Block 38\n0x6ea194\n0x6ea19f"]
    BB39["Block 39\n0x6ea1a0\n0x6ea1a3"]
    BB40["Block 40\n0x6ea1a4\n0x6ea1ab"]
    BB41["Block 41\n0x6ea1ac\n0x6ea1b3"]
    BB42["Block 42\n0x6ea1b4\n0x6ea1c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB41
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB41
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB41
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB41
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB40
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB40
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB40
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB40
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB40
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB40
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB40
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB40
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB40
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB5
    BB42 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9fac | 0x6e9fcb | 8 |
| 1 | 0x6e9fcc | 0x6e9fd7 | 3 |
| 2 | 0x6e9fd8 | 0x6e9fdf | 2 |
| 3 | 0x6e9fe0 | 0x6e9fff | 8 |
| 4 | 0x6ea000 | 0x6ea003 | 1 |
| 5 | 0x6ea004 | 0x6ea013 | 4 |
| 6 | 0x6ea014 | 0x6ea02b | 6 |
| 7 | 0x6ea02c | 0x6ea033 | 2 |
| 8 | 0x6ea034 | 0x6ea047 | 5 |
| 9 | 0x6ea048 | 0x6ea04b | 1 |
| 10 | 0x6ea04c | 0x6ea06b | 8 |
| 11 | 0x6ea06c | 0x6ea087 | 7 |
| 12 | 0x6ea088 | 0x6ea097 | 4 |
| 13 | 0x6ea098 | 0x6ea0a3 | 3 |
| 14 | 0x6ea0a4 | 0x6ea0af | 3 |
| 15 | 0x6ea0b0 | 0x6ea0b7 | 2 |
| 16 | 0x6ea0b8 | 0x6ea0c3 | 3 |
| 17 | 0x6ea0c4 | 0x6ea0cb | 2 |
| 18 | 0x6ea0cc | 0x6ea0d7 | 3 |
| 19 | 0x6ea0d8 | 0x6ea0df | 2 |
| 20 | 0x6ea0e0 | 0x6ea0eb | 3 |
| 21 | 0x6ea0ec | 0x6ea0f3 | 2 |
| 22 | 0x6ea0f4 | 0x6ea0ff | 3 |
| 23 | 0x6ea100 | 0x6ea107 | 2 |
| 24 | 0x6ea108 | 0x6ea113 | 3 |
| 25 | 0x6ea114 | 0x6ea11b | 2 |
| 26 | 0x6ea11c | 0x6ea127 | 3 |
| 27 | 0x6ea128 | 0x6ea12f | 2 |
| 28 | 0x6ea130 | 0x6ea13b | 3 |
| 29 | 0x6ea13c | 0x6ea143 | 2 |
| 30 | 0x6ea144 | 0x6ea14f | 3 |
| 31 | 0x6ea150 | 0x6ea157 | 2 |
| 32 | 0x6ea158 | 0x6ea163 | 3 |
| 33 | 0x6ea164 | 0x6ea16b | 2 |
| 34 | 0x6ea16c | 0x6ea177 | 3 |
| 35 | 0x6ea178 | 0x6ea17f | 2 |
| 36 | 0x6ea180 | 0x6ea18b | 3 |
| 37 | 0x6ea18c | 0x6ea193 | 2 |
| 38 | 0x6ea194 | 0x6ea19f | 3 |
| 39 | 0x6ea1a0 | 0x6ea1a3 | 1 |
| 40 | 0x6ea1a4 | 0x6ea1ab | 2 |
| 41 | 0x6ea1ac | 0x6ea1b3 | 2 |
| 42 | 0x6ea1b4 | 0x6ea1c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 18 | 24 |
| 17 | 25 |
| 16 | 26 |
| 15 | 27 |
| 14 | 28 |
| 13 | 29 |
| 12 | 30 |
| 11 | 31 |
| 10 | 32 |
| 9 | 33 |
| 8 | 34 |
| 8 | 35 |
| 5 | 36 |
| 36 | 37 |
| 37 | 38 |
| 5 | 39 |
| 39 | 40 |
| 5 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6e9d54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32ea80, 8) |
| call_arg | callee: (ram, 0x32ea80, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ControlSubTask -->|"call"| IsTypeMelee_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ControlSubTask -->|"call"| SetCurrentWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ControlSubTask -->|"call"| SetCurrentWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6e9ffc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ea020` | Yes | No |  |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6ea040` | No | Yes | IsTypeMelee |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ea064` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexDestroyCar` | `0x6e9d54` | `0x6ea084` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ea09c` | No | Yes | IsPlayer |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x6ea1a8` | No | Yes | SetCurrentWeapon |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x6ea1bc` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f100` | — | — | INDIRECTION | No | Yes |
| `0x8ebf70` | — | — | DATA | No | Yes |
| `0x933f38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCar::ControlSubTask | CTaskComplexDestroyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCar`

```mermaid
classDiagram
    class CTaskComplexDestroyCar {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        CreateTask()
        CTaskComplexDestroyCar()
        CreateTask()
        CTaskComplexDestroyCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ec8`

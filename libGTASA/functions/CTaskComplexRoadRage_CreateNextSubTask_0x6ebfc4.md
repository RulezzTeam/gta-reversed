# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexRoadRage::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ebfc4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexRoadRage * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexRoadRage` |
| **Class** | `CTaskComplexRoadRage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6ebfc4` .. `0x6ec0d7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9740
DWARF DIE: eb97db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexRoadRage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ebfc4
 * Qualified namespace: CTaskComplexRoadRage
 * Class / struct (namespace): CTaskComplexRoadRage
 * Signature: CTask * CreateNextSubTask(CTaskComplexRoadRage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x6ebd1c | CTaskComplexRoadRage
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexRoadRage * | CTaskComplexRoadRage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9740
   DWARF DIE: eb97db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexRoadRage * this, CPed * pPed) */

CTask * __thiscall CTaskComplexRoadRage::CreateNextSubTask(CTaskComplexRoadRage *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNewSubTask@[???] */
  if (this->m_pTargetPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 < 0x38b) {
    if (iVar1 == 0x12e) {
      iVar1 = 0x38b;
      goto LAB_006ec0c4;
    }
    if (iVar1 != 0x2bd) {
      if (iVar1 != 0x2c0) {
        return (CTask *)0x0;
      }
      iVar1 = 0x398;
      if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
        iVar1 = 0x516;
      }
      goto LAB_006ec0c4;
    }
    if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
      (pPed->m_pMyVehicle->AutoPilot).Mission = '\x01';
      (pPed->m_pMyVehicle->AutoPilot).CruiseSpeed = '\n';
    }
  }
  else {
    if (iVar1 < 1000) {
      if (iVar1 == 0x38b) {
        if (((((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) == 0) ||
            (this->m_pTargetPed->m_pMyVehicle == (CVehicle *)0x0)) ||
           (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_UNARMED)) {
          iVar1 = 1000;
        }
        else {
          iVar1 = 0x3eb;
        }
      }
      else {
        if (iVar1 != 0x398) {
          return (CTask *)0x0;
        }
        iVar1 = 0x12e;
      }
      goto LAB_006ec0c4;
    }
    if ((iVar1 != 0x3eb) && (iVar1 != 1000)) {
      return (CTask *)0x0;
    }
  }
  iVar1 = 0x516;
LAB_006ec0c4:
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ebfd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ebfd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ebfdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6ebfdc` | **CBRANCH** | `` | `(ram, 0x6ec058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ebfe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ebfe0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ebfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ebfe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 8 | `0x6ebfe4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ebfe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6ebfe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ebfec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6ebff4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 13 | `0x6ebff4` | **CBRANCH** | `` | `(ram, 0x6ec018, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ebffc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 15 | `0x6ebffc` | **CBRANCH** | `` | `(ram, 0x6ec048, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ec000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 17 | `0x6ec004` | **CBRANCH** | `` | `(ram, 0x6ec068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6ec008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer inequality comparison (!=) |
| 19 | `0x6ec00c` | **CBRANCH** | `` | `(ram, 0x6ec058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6ec010` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x12e, 4)` | Direct copy/assignment of a value |
| 21 | `0x6ec014` | **BRANCH** | `` | `(ram, 0x6ec0c4, 1)` | Unconditional jump to target address |
| 22 | `0x6ec018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x12e, 4)` | Integer equality comparison (==) |
| 23 | `0x6ec01c` | **CBRANCH** | `` | `(ram, 0x6ec094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ec020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6ec024` | **CBRANCH** | `` | `(ram, 0x6ec09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ec028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6ec02c` | **CBRANCH** | `` | `(ram, 0x6ec058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6ec030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6ec030` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ec030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ec038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6ec038` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x6ec040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ec040` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x398, 4)` | Direct copy/assignment of a value |
| 35 | `0x6ec040` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 36 | `0x6ec048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3eb, 4)` | Integer inequality comparison (!=) |
| 37 | `0x6ec04c` | **CBRANCH** | `` | `(ram, 0x6ec0b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ec050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 39 | `0x6ec054` | **CBRANCH** | `` | `(ram, 0x6ec0b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6ec05c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x6ec05c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x6ec05c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6ec05c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x6ec064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x6ec064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x6ec064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x6ec064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x6ec068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6ec068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ec06c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x6ec06c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ec06c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ec070` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000047, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x6ec070` | **CBRANCH** | `` | `(ram, 0x6ec0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6ec070` | **INT_AND** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x6ec074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6ec074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ec078` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x6ec078` | **CBRANCH** | `` | `(ram, 0x6ec0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6ec07c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x6ec07c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 62 | `0x6ec07c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ec084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 64 | `0x6ec084` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ec084` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ec084` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ec088` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x6ec088` | **CBRANCH** | `` | `(ram, 0x6ec0c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6ec08c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 70 | `0x6ec090` | **BRANCH** | `` | `(ram, 0x6ec0c4, 1)` | Unconditional jump to target address |
| 71 | `0x6ec094` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 72 | `0x6ec098` | **BRANCH** | `` | `(ram, 0x6ec0c4, 1)` | Unconditional jump to target address |
| 73 | `0x6ec09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6ec09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ec0a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6ec0a0` | **CBRANCH** | `` | `(ram, 0x6ec0b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6ec0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 78 | `0x6ec0a8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ec0a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ec0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6ec0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ec0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 83 | `0x6ec0b4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ec0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6ec0b8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 86 | `0x6ec0bc` | **BRANCH** | `` | `(ram, 0x6ec0c4, 1)` | Unconditional jump to target address |
| 87 | `0x6ec0c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 88 | `0x6ec0c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6ec0d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ebd1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 90 | `0x6ec0d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 101 | 102 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 101 | 475 | 374 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 203 | 170 |
| iVar1 | (register, 0x4008, 4) | ? | — | 101 | 421 | 320 |
| iVar1 | (register, 0x4008, 4) | ? | — | 421 | 426 | 5 |
| iVar1 | (register, 0x4008, 4) | ? | — | 421 | 425 | 4 |
| iVar1 | (register, 0x4008, 4) | ? | — | 421 | 424 | 3 |
| iVar1 | (register, 0x4008, 4) | ? | — | 421 | 423 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 421 | 422 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 393 | 421 | 28 |
| iVar1 | (register, 0x4048, 4) | ? | — | 401 | 421 | 20 |
| this | (register, 0x4000, 8) | ? | — | 101 | 463 | 362 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexRoadRage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexRoadRage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x6ec0c4 | CALL@0x6ec0d4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 38

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ebfc4 | — |
| block_1 | BlockNode | B1 | 0x6ec058 | — |
| block_2 | BlockNode | B2 | 0x6ebfe0 | — |
| block_3 | BlockNode | B3 | 0x6ec018 | — |
| block_4 | BlockNode | B4 | 0x6ec094 | — |
| block_5 | BlockNode | B5 | 0x6ec020 | — |
| block_6 | BlockNode | B6 | 0x6ec028 | — |
| block_7 | BlockNode | B7 | 0x6ec058 | — |
| block_8 | BlockNode | B8 | 0x6ec030 | — |
| block_9 | BlockNode | B9 | 0x6ec040 | — |
| block_10 | BlockNode | B10 | 0x6ec09c | — |
| block_11 | BlockNode | B11 | 0x6ec0a4 | — |
| block_12 | BlockNode | B12 | 0x6ebff8 | — |
| block_13 | BlockNode | B13 | 0x6ec000 | — |
| block_14 | BlockNode | B14 | 0x6ec068 | — |
| block_15 | BlockNode | B15 | 0x6ec074 | — |
| block_16 | BlockNode | B16 | 0x6ec07c | — |
| block_17 | BlockNode | B17 | 0x6ec0c0 | — |
| block_18 | BlockNode | B18 | 0x6ec08c | — |
| block_19 | BlockNode | B19 | 0x6ec008 | — |
| block_20 | BlockNode | B20 | 0x6ec058 | — |
| block_21 | BlockNode | B21 | 0x6ec010 | — |
| block_22 | BlockNode | B22 | 0x6ec048 | — |
| block_23 | BlockNode | B23 | 0x6ec050 | — |
| block_24 | BlockNode | B24 | 0x6ec058 | — |
| block_25 | BlockNode | B25 | 0x6ec0b8 | — |
| block_26 | BlockNode | B26 | 0x6ec0c4 | — |
| stmt_0 | StmtNode | load | 0x6ebfd4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ebfd4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ebfdc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ebfdc | 3 |
| expr_7 | ExprNode | None (ram, 0x6ec058, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6ebfe0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ebfe0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ebfe0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ebfe4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ebfe4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6ebfe8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ebfe8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ebfec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ebff4 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6ebff4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ec018, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ebffc | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6ebffc | 15 |
| expr_31 | ExprNode | None (ram, 0x6ec048, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ec000 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6ec004 | 17 |
| expr_35 | ExprNode | None (ram, 0x6ec068, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec008 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x398, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6ec00c | 19 |
| expr_39 | ExprNode | None (ram, 0x6ec058, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ec010 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x12e, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6ec014 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ec0c4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ec018 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x12e, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6ec01c | 23 |
| expr_47 | ExprNode | None (ram, 0x6ec094, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec020 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6ec024 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ec09c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ec028 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6ec02c | 27 |
| expr_55 | ExprNode | None (ram, 0x6ec058, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6ec030 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ec030 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ec030 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006e, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ec038 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ec038 | 32 |
| expr_65 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6ec040 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ec040 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (const, 0x398, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ec040 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (const, 0x516, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ec048 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3eb, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6ec04c | 37 |
| expr_75 | ExprNode | None (ram, 0x6ec0b8, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ec050 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6ec054 | 39 |
| expr_79 | ExprNode | None (ram, 0x6ec0b8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ec05c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ec05c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ec05c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ec05c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x6ec064 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6ec064 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | return | 0x6ec064 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6ec064 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6ec068 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ec068 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6ec06c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ec06c | 51 |
| expr_103 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ec06c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ec070 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000047, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x6ec070 | 54 |
| expr_109 | ExprNode | None (ram, 0x6ec0c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ec070 | 55 |
| expr_111 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6ec074 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ec074 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ec078 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6ec078 | 59 |
| expr_119 | ExprNode | None (ram, 0x6ec0c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6ec07c | 60 |
| expr_121 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ec07c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ec07c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6ec084 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ec084 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ec084 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x6ec084 | 66 |
| expr_133 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ec088 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6ec088 | 68 |
| expr_137 | ExprNode | None (ram, 0x6ec0c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ec08c | 69 |
| expr_139 | ExprNode | (register, 0x4008, 4) (const, 0x3eb, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6ec090 | 70 |
| expr_141 | ExprNode | None (ram, 0x6ec0c4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ec094 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (const, 0x38b, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6ec098 | 72 |
| expr_145 | ExprNode | None (ram, 0x6ec0c4, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6ec09c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ec09c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ec0a0 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6ec0a0 | 76 |
| expr_153 | ExprNode | None (ram, 0x6ec0b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | store | 0x6ec0a8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ec0a8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ec0a8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8), (const, 0x2a, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6ec0ac | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ec0ac | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6ec0b4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ec0b4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ec0b4 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ec0b8 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6ec0bc | 86 |
| expr_173 | ExprNode | None (ram, 0x6ec0c4, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ec0c0 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 4) (const, 0x3e8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ec0c4 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_178 | StmtNode | call | 0x6ec0d4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x6ebd1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_180 | StmtNode | return | 0x6ec0d4 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ebfd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ebfd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6ebfdc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ebfdc | if ((unique, 0x31600, 1)) goto (ram, 0x6ec058, 1) |  | (ram, 0x6ec058, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ebfe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ebfe0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ebfe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6ebfe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 8 | 0x6ebfe4 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ebfe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6ebfe8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6ebfec | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x6ebff4 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x38b, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 13 | 0x6ebff4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ec018, 1) |  | (ram, 0x6ec018, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x6ebffc | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x3e8, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 15 | 0x6ebffc | if ((unique, 0x2800, 1)) goto (ram, 0x6ec048, 1) |  | (ram, 0x6ec048, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x6ec000 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 17 | 0x6ec004 | if ((register, 0x108, 1)) goto (ram, 0x6ec068, 1) |  | (ram, 0x6ec068, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6ec008 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 19 | 0x6ec00c | if ((register, 0x108, 1)) goto (ram, 0x6ec058, 1) |  | (ram, 0x6ec058, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6ec010 | (register, 0x4008, 4) = copy((const, 0x12e, 4)) | (register, 0x4008, 4) | (const, 0x12e, 4) | inferred |
| 21 | 0x6ec014 | branch((ram, 0x6ec0c4, 1)) |  | (ram, 0x6ec0c4, 1) | inferred |
| 22 | 0x6ec018 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x12e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x12e, 4) | inferred |
| 23 | 0x6ec01c | if ((register, 0x108, 1)) goto (ram, 0x6ec094, 1) |  | (ram, 0x6ec094, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6ec020 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 25 | 0x6ec024 | if ((register, 0x108, 1)) goto (ram, 0x6ec09c, 1) |  | (ram, 0x6ec09c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6ec028 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 27 | 0x6ec02c | if ((register, 0x108, 1)) goto (ram, 0x6ec058, 1) |  | (ram, 0x6ec058, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6ec030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6ec030 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 30 | 0x6ec030 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006e, 8), (const, 0x1, 8) | inferred |
| 31 | 0x6ec038 | (register, 0x108, 1) = int_notequal((unique, 0x10000046, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6ec038 | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x6ec040 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6ec040 | (register, 0x4040, 4) = copy((const, 0x398, 4)) | (register, 0x4040, 4) | (const, 0x398, 4) | inferred |
| 35 | 0x6ec040 | (register, 0x4048, 4) = copy((const, 0x516, 4)) | (register, 0x4048, 4) | (const, 0x516, 4) | inferred |
| 36 | 0x6ec048 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3eb, 4) | inferred |
| 37 | 0x6ec04c | if ((register, 0x108, 1)) goto (ram, 0x6ec0b8, 1) |  | (ram, 0x6ec0b8, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6ec050 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 39 | 0x6ec054 | if ((register, 0x108, 1)) goto (ram, 0x6ec0b8, 1) |  | (ram, 0x6ec0b8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6ec05c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x6ec05c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x6ec05c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6ec05c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x6ec064 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6ec064 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x6ec064 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6ec064 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x6ec068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6ec068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6ec06c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x6ec06c | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 52 | 0x6ec06c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6ec070 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000047, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000047, 1), (const, 0x0, 1) | inferred |
| 54 | 0x6ec070 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ec0c0, 1) |  | (ram, 0x6ec0c0, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x6ec070 | (unique, 0x10000047, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 56 | 0x6ec074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6ec074 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 58 | 0x6ec078 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ec078 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec0c0, 1) |  | (ram, 0x6ec0c0, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x6ec07c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x6ec07c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 62 | 0x6ec07c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 63 | 0x6ec084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 64 | 0x6ec084 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 65 | 0x6ec084 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6ec084 | (unique, 0x1000012e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ec088 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x6ec088 | if ((unique, 0x31500, 1)) goto (ram, 0x6ec0c0, 1) |  | (ram, 0x6ec0c0, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x6ec08c | (register, 0x4008, 4) = copy((const, 0x3eb, 4)) | (register, 0x4008, 4) | (const, 0x3eb, 4) | inferred |
| 70 | 0x6ec090 | branch((ram, 0x6ec0c4, 1)) |  | (ram, 0x6ec0c4, 1) | inferred |
| 71 | 0x6ec094 | (register, 0x4008, 4) = copy((const, 0x38b, 4)) | (register, 0x4008, 4) | (const, 0x38b, 4) | inferred |
| 72 | 0x6ec098 | branch((ram, 0x6ec0c4, 1)) |  | (ram, 0x6ec0c4, 1) | inferred |
| 73 | 0x6ec09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6ec09c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 75 | 0x6ec0a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ec0a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec0b8, 1) |  | (ram, 0x6ec0b8, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6ec0a8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 78 | 0x6ec0a8 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 79 | 0x6ec0a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8), (const, 0x2a, 8) | inferred |
| 80 | 0x6ec0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6ec0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 82 | 0x6ec0b4 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 83 | 0x6ec0b4 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 84 | 0x6ec0b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x40, 8) | inferred |
| 85 | 0x6ec0b8 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 86 | 0x6ec0bc | branch((ram, 0x6ec0c4, 1)) |  | (ram, 0x6ec0c4, 1) | inferred |
| 87 | 0x6ec0c0 | (register, 0x4008, 4) = copy((const, 0x3e8, 4)) | (register, 0x4008, 4) | (const, 0x3e8, 4) | inferred |
| 88 | 0x6ec0c4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 89 | 0x6ec0d4 | (register, 0x4000, 8) = (ram, 0x6ebd1c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6ebd1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 90 | 0x6ec0d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6ebfc4\n0x6ebfdc"]
    BB1["Block 1\n0x6ec058\n0x6ec064"]
    BB2["Block 2\n0x6ebfe0\n0x6ebff4"]
    BB3["Block 3\n0x6ec018\n0x6ec01c"]
    BB4["Block 4\n0x6ec094\n0x6ec098"]
    BB5["Block 5\n0x6ec020\n0x6ec024"]
    BB6["Block 6\n0x6ec028\n0x6ec02c"]
    BB7["Block 7\n0x6ec058\n0x6ec064"]
    BB8["Block 8\n0x6ec030\n0x6ec040"]
    BB9["Block 9\n0x6ec040\n0x6ec040"]
    BB10["Block 10\n0x6ec09c\n0x6ec0a0"]
    BB11["Block 11\n0x6ec0a4\n0x6ec0b4"]
    BB12["Block 12\n0x6ebff8\n0x6ebffc"]
    BB13["Block 13\n0x6ec000\n0x6ec004"]
    BB14["Block 14\n0x6ec068\n0x6ec070"]
    BB15["Block 15\n0x6ec074\n0x6ec078"]
    BB16["Block 16\n0x6ec07c\n0x6ec088"]
    BB17["Block 17\n0x6ec0c0\n0x6ec0c0"]
    BB18["Block 18\n0x6ec08c\n0x6ec090"]
    BB19["Block 19\n0x6ec008\n0x6ec00c"]
    BB20["Block 20\n0x6ec058\n0x6ec064"]
    BB21["Block 21\n0x6ec010\n0x6ec014"]
    BB22["Block 22\n0x6ec048\n0x6ec04c"]
    BB23["Block 23\n0x6ec050\n0x6ec054"]
    BB24["Block 24\n0x6ec058\n0x6ec064"]
    BB25["Block 25\n0x6ec0b8\n0x6ec0bc"]
    BB26["Block 26\n0x6ec0c4\n0x6ec0d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB26
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB24
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ebfc4 | 0x6ebfdc | 0 | 2 |
| 1 | 0x6ec058 | 0x6ec064 | 1 | 0 |
| 2 | 0x6ebfe0 | 0x6ebff4 | 1 | 2 |
| 3 | 0x6ec018 | 0x6ec01c | 1 | 2 |
| 4 | 0x6ec094 | 0x6ec098 | 1 | 1 |
| 5 | 0x6ec020 | 0x6ec024 | 1 | 2 |
| 6 | 0x6ec028 | 0x6ec02c | 1 | 2 |
| 7 | 0x6ec058 | 0x6ec064 | 1 | 0 |
| 8 | 0x6ec030 | 0x6ec040 | 1 | 2 |
| 9 | 0x6ec040 | 0x6ec040 | 1 | 1 |
| 10 | 0x6ec09c | 0x6ec0a0 | 1 | 2 |
| 11 | 0x6ec0a4 | 0x6ec0b4 | 1 | 1 |
| 12 | 0x6ebff8 | 0x6ebffc | 1 | 2 |
| 13 | 0x6ec000 | 0x6ec004 | 1 | 2 |
| 14 | 0x6ec068 | 0x6ec070 | 1 | 2 |
| 15 | 0x6ec074 | 0x6ec078 | 1 | 2 |
| 16 | 0x6ec07c | 0x6ec088 | 1 | 2 |
| 17 | 0x6ec0c0 | 0x6ec0c0 | 3 | 1 |
| 18 | 0x6ec08c | 0x6ec090 | 1 | 1 |
| 19 | 0x6ec008 | 0x6ec00c | 1 | 2 |
| 20 | 0x6ec058 | 0x6ec064 | 1 | 0 |
| 21 | 0x6ec010 | 0x6ec014 | 1 | 1 |
| 22 | 0x6ec048 | 0x6ec04c | 1 | 2 |
| 23 | 0x6ec050 | 0x6ec054 | 1 | 2 |
| 24 | 0x6ec058 | 0x6ec064 | 1 | 0 |
| 25 | 0x6ec0b8 | 0x6ec0bc | 4 | 1 |
| 26 | 0x6ec0c4 | 0x6ec0d4 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6ebfc4\n0x6ebfdf"]
    BB1["Block 1\n0x6ebfe0\n0x6ebff7"]
    BB2["Block 2\n0x6ebff8\n0x6ebfff"]
    BB3["Block 3\n0x6ec000\n0x6ec007"]
    BB4["Block 4\n0x6ec008\n0x6ec00f"]
    BB5["Block 5\n0x6ec010\n0x6ec017"]
    BB6["Block 6\n0x6ec018\n0x6ec01f"]
    BB7["Block 7\n0x6ec020\n0x6ec027"]
    BB8["Block 8\n0x6ec028\n0x6ec02f"]
    BB9["Block 9\n0x6ec030\n0x6ec047"]
    BB10["Block 10\n0x6ec048\n0x6ec04f"]
    BB11["Block 11\n0x6ec050\n0x6ec057"]
    BB12["Block 12\n0x6ec058\n0x6ec067"]
    BB13["Block 13\n0x6ec068\n0x6ec073"]
    BB14["Block 14\n0x6ec074\n0x6ec07b"]
    BB15["Block 15\n0x6ec07c\n0x6ec08b"]
    BB16["Block 16\n0x6ec08c\n0x6ec093"]
    BB17["Block 17\n0x6ec094\n0x6ec09b"]
    BB18["Block 18\n0x6ec09c\n0x6ec0a3"]
    BB19["Block 19\n0x6ec0a4\n0x6ec0b7"]
    BB20["Block 20\n0x6ec0b8\n0x6ec0bf"]
    BB21["Block 21\n0x6ec0c0\n0x6ec0c3"]
    BB22["Block 22\n0x6ec0c4\n0x6ec0d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ebfc4 | 0x6ebfdf | 7 |
| 1 | 0x6ebfe0 | 0x6ebff7 | 6 |
| 2 | 0x6ebff8 | 0x6ebfff | 2 |
| 3 | 0x6ec000 | 0x6ec007 | 2 |
| 4 | 0x6ec008 | 0x6ec00f | 2 |
| 5 | 0x6ec010 | 0x6ec017 | 2 |
| 6 | 0x6ec018 | 0x6ec01f | 2 |
| 7 | 0x6ec020 | 0x6ec027 | 2 |
| 8 | 0x6ec028 | 0x6ec02f | 2 |
| 9 | 0x6ec030 | 0x6ec047 | 6 |
| 10 | 0x6ec048 | 0x6ec04f | 2 |
| 11 | 0x6ec050 | 0x6ec057 | 2 |
| 12 | 0x6ec058 | 0x6ec067 | 4 |
| 13 | 0x6ec068 | 0x6ec073 | 3 |
| 14 | 0x6ec074 | 0x6ec07b | 2 |
| 15 | 0x6ec07c | 0x6ec08b | 4 |
| 16 | 0x6ec08c | 0x6ec093 | 2 |
| 17 | 0x6ec094 | 0x6ec09b | 2 |
| 18 | 0x6ec09c | 0x6ec0a3 | 2 |
| 19 | 0x6ec0a4 | 0x6ec0b7 | 5 |
| 20 | 0x6ec0b8 | 0x6ec0bf | 2 |
| 21 | 0x6ec0c0 | 0x6ec0c3 | 1 |
| 22 | 0x6ec0c4 | 0x6ec0d7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 16 | 18 |
| 13 | 19 |
| 19 | 21 |
| 12 | 22 |
| 22 | 23 |
| 0 | 24 |
| 2 | 25 |
| 2 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexRoadRage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6ebd1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ebfec` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` | `0x6ec0d4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f1c8` | — | — | INDIRECTION | No | Yes |
| `0x8ec2d0` | — | — | DATA | No | Yes |
| `0x934090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexRoadRage::CreateNextSubTask | CTaskComplexRoadRage | WRITE | Yes | Yes |

## Class Context: `CTaskComplexRoadRage`

```mermaid
classDiagram
    class CTaskComplexRoadRage {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexRoadRage()
        CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934030`

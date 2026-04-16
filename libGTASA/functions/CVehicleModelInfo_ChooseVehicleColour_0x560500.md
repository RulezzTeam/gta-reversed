# Function: `ChooseVehicleColour`

> **Qualified Name:** `CVehicleModelInfo::ChooseVehicleColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560500` |
| **Signature** | `void ChooseVehicleColour(CVehicleModelInfo * this, uint8 * col1, uint8 * col2, uint8 * col3, uint8 * col4, int32 inc)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x560500` .. `0x5606a7` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2365
DWARF DIE: 81b78e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ChooseVehicleColour(CVehicleModelInfo * this, uint8 * col1, uint8 * col2, uint8 * col3, uint8 * col4, int32 inc)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560500
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ChooseVehicleColour(CVehicleModelInfo * this, uint8 * col1, uint8 * col2, uint8 * col3, uint8 * col4, int32 inc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 * TYPE: uint8 * | uint8
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VehicleModelInfo.cpp:2365
   DWARF DIE: 81b78e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ChooseVehicleColour(CVehicleModelInfo * this, uint8 * col1, uint8
   * col2, uint8 * col3, uint8 * col4, int32 inc) */

void __thiscall
CVehicleModelInfo::ChooseVehicleColour
          (CVehicleModelInfo *this,uint8 *col1,uint8 *col2,uint8 *col3,uint8 *col4,int32 inc)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  CVehicle *pCVar5;
  uint8 uVar6;
  
  bVar2 = this->m_numPossibleColours;
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if ((bVar2 == 0) || (CCheat::m_aCheatsActive[0x28] != '\0')) {
    *col1 = '\0';
    *col2 = '\0';
    *col3 = '\0';
    *col4 = '\0';
  }
  else {
    if (CCheat::m_aCheatsActive[0x27] == '\0') {
      iVar1 = (uint)this->m_lastColUsed + inc;
      iVar4 = 0;
      if (bVar2 != 0) {
        iVar4 = iVar1 / (int)(uint)bVar2;
      }
      uVar3 = iVar1 - iVar4 * (uint)bVar2;
      this->m_lastColUsed = (uint8)uVar3;
      *col1 = this->m_possibleColours[0][uVar3 & 0xff];
      *col2 = this->m_possibleColours[1][this->m_lastColUsed];
      *col3 = this->m_possibleColours[2][this->m_lastColUsed];
      *col4 = this->m_possibleColours[3][this->m_lastColUsed];
      if (this->m_numPossibleColours < 2) {
        return;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehicle * pPlayerVehicle@[???] */
      pCVar5 = FindPlayerVehicle(-1,false);
      if (pCVar5 == (CVehicle *)0x0) {
        return;
      }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if ((CVehicleModelInfo *)
          CModelInfo::ms_modelInfoPtrs[(pCVar5->super_CPhysical).super_CEntity.m_nModelIndex] !=
          this) {
        return;
      }
      if (pCVar5->m_colour1 != *col1) {
        return;
      }
      if (pCVar5->m_colour2 != *col2) {
        return;
      }
      if (pCVar5->m_colour3 != *col3) {
        return;
      }
      if (pCVar5->m_colour4 != *col4) {
        return;
      }
      bVar2 = this->m_numPossibleColours;
      iVar1 = (uint)this->m_lastColUsed + inc;
      iVar4 = 0;
      if (bVar2 != 0) {
        iVar4 = iVar1 / (int)(uint)bVar2;
      }
      uVar3 = iVar1 - iVar4 * (uint)bVar2;
      this->m_lastColUsed = (uint8)uVar3;
      *col1 = this->m_possibleColours[0][uVar3 & 0xff];
      *col2 = this->m_possibleColours[1][this->m_lastColUsed];
      *col3 = this->m_possibleColours[2][this->m_lastColUsed];
      uVar6 = this->m_possibleColours[3][this->m_lastColUsed];
    }
    else {
      uVar6 = '~';
      *col1 = '~';
      *col2 = '~';
      *col3 = '~';
    }
    *col4 = uVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x560518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560530` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x560530` | **CBRANCH** | `` | `(ram, 0x560564, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x560540` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76908, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x560540` | **CBRANCH** | `` | `(ram, 0x560564, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x560548` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76907, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x560548` | **CBRANCH** | `` | `(ram, 0x560588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56054c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x7e, 1)` | Direct copy/assignment of a value |
| 9 | `0x560550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x7e, 1)` | Store value to memory address |
| 10 | `0x560550` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x560550` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x560554` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x7e, 1)` | Store value to memory address |
| 13 | `0x560554` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x560554` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x560558` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x7e, 1)` | Store value to memory address |
| 16 | `0x560558` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x560558` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56055c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 1)` | Store value to memory address |
| 19 | `0x56055c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x56055c` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56055c` | **MULTIEQUAL** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (ram, 0xa76907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x56055c` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56055c` | **MULTIEQUAL** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (ram, 0xa76908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x560560` | **BRANCH** | `` | `(ram, 0x560574, 1)` | Unconditional jump to target address |
| 25 | `0x560564` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x560564` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x560564` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x560568` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x560568` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x560568` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56056c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x56056c` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56056c` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x560570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x560570` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x560570` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x560574` | **MULTIEQUAL** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (ram, 0xa76907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x560574` | **MULTIEQUAL** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (ram, 0xa76908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 41 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 42 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 43 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 44 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 46 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 47 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 49 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 50 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 52 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 53 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 55 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 56 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 58 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 59 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x560584` | **COPY** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1)` | Direct copy/assignment of a value |
| 61 | `0x560584` | **COPY** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1)` | Direct copy/assignment of a value |
| 62 | `0x560584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x560588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x560588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56058c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4028, 4)` | Integer addition |
| 66 | `0x56058c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x560590` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x560590` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x560590` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x560590` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x100002cb, 4)` | Signed integer division |
| 71 | `0x560590` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x560590` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x560590` | **CAST** | `(unique, 0x100002cb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 74 | `0x560594` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 75 | `0x560594` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 76 | `0x560598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 77 | `0x560598` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x560598` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x560598` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x560598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x56059c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xff, 4)` | Bitwise AND |
| 82 | `0x5605a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x5605a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x5605a4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5605a4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5605a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5605a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 88 | `0x5605a8` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5605a8` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5605ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x5605ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x5605ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5605b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x5605b4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5605b4` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5605b4` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5605b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5605b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 99 | `0x5605b8` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5605b8` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5605bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x5605bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x5605bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5605c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x5605c4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5605c4` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x5605c4` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5605c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5605c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 110 | `0x5605c8` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5605c8` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5605cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x5605cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x5605cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5605d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x5605d4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5605d4` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5605d4` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5605d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5605d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 121 | `0x5605d8` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5605d8` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5605dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x5605dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5605e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 126 | `0x5605e4` | **CBRANCH** | `` | `(ram, 0x560574, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5605f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 128 | `0x5605f0` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5605f0` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5605f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x5605f4` | **CBRANCH** | `` | `(ram, 0x560574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5605fc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x5605fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 134 | `0x5605fc` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5605fc` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5605fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x560604` | **LOAD** | `(unique, 0x100002cf, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x560604` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x560604` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x560604` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 141 | `0x560608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 142 | `0x56060c` | **CBRANCH** | `` | `(ram, 0x560574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x560610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x560610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x560614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 146 | `0x560618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 147 | `0x56061c` | **CBRANCH** | `` | `(ram, 0x560574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x560620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x560620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x560624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 151 | `0x560628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 152 | `0x56062c` | **CBRANCH** | `` | `(ram, 0x560574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x560630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x560630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x560634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 156 | `0x560638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 157 | `0x56063c` | **CBRANCH** | `` | `(ram, 0x560574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x560640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x560640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x560644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 161 | `0x560648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 162 | `0x56064c` | **CBRANCH** | `` | `(ram, 0x560574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x560650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x560650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x560654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x560654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x560658` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4028, 4)` | Integer addition |
| 168 | `0x560658` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x56065c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x56065c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x56065c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 172 | `0x56065c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x100002d7, 4)` | Signed integer division |
| 173 | `0x56065c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x56065c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x56065c` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 176 | `0x560660` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 177 | `0x560660` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 178 | `0x560660` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 179 | `0x560664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 180 | `0x560664` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x560664` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x560664` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x560664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x560668` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xff, 4)` | Bitwise AND |
| 185 | `0x560670` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x560670` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 187 | `0x560670` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x560670` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x560670` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026b, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x560674` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 191 | `0x560674` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x560674` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x560678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x560678` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x560678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x560680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x560680` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x560680` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x560680` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x560680` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x560684` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 202 | `0x560684` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x560684` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x560688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x560688` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x560688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x560690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x560690` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x560690` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x560690` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x560690` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x560694` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 213 | `0x560694` | **INDIRECT** | `(ram, 0xa76907, 1)` | `(ram, 0xa76907, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x560694` | **INDIRECT** | `(ram, 0xa76908, 1)` | `(ram, 0xa76908, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x560698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x560698` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x560698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x659, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5606a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x5606a0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5606a0` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100001f3, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5606a0` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5606a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5606a4` | **BRANCH** | `` | `(ram, 0x56055c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SDIV | Signed integer division |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 382 | 695 | 313 |
| uVar6 | (register, 0x4040, 1) | ? | — | 69 | 695 | 626 |
| uVar6 | (register, 0x4040, 1) | ? | — | 693 | 695 | 2 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 113 | 475 | 362 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 108 | 475 | 367 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 111 | 475 | 364 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 315 | 473 | 158 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 310 | 473 | 163 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 313 | 473 | 160 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 204 | 817 | 613 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 33 | 627 | 594 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 301 | 610 | 309 |
| col1 | (register, 0x4008, 8) | ? | — | 60 | 388 | 328 |
| uVar3 | (unique, 0x55700, 4) | ? | — | 114 | 483 | 369 |
| uVar3 | (unique, 0x55700, 4) | ? | — | 316 | 488 | 172 |
| col3 | (register, 0x4018, 8) | ? | — | 66 | 396 | 330 |
| col2 | (register, 0x4010, 8) | ? | — | 63 | 392 | 329 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 104 | 114 | 10 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 306 | 316 | 10 |
| inc | (register, 0x4028, 4) | ? | — | 104 | 306 | 202 |
| col4 | (register, 0x4020, 8) | ? | — | 69 | 400 | 331 |
| this | (register, 0x4000, 8) | ? | — | 222 | 841 | 619 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| col1 | uint8 * | 1 |
| col3 | uint8 * | 1 |
| col2 | uint8 * | 1 |
| inc | typedef int32 sdword | 1 |
| col4 | uint8 * | 1 |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4040, 1) | 0x56055c | STORE@0x56055c |
| iVar4 | (unique, 0x6bf00, 4) | 0x560590 | INT_MULT@0x560594 |
| iVar4 | (unique, 0x6bf00, 4) | 0x56065c | INT_MULT@0x560660 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 87

## Decompiler AST

Nodes: 475 | Edges: 474

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560500 | — |
| block_1 | BlockNode | B1 | 0x560534 | — |
| block_2 | BlockNode | B2 | 0x560564 | — |
| block_3 | BlockNode | B3 | 0x560544 | — |
| block_4 | BlockNode | B4 | 0x560588 | — |
| block_5 | BlockNode | B5 | 0x560590 | — |
| block_6 | BlockNode | B6 | 0x560590 | — |
| block_7 | BlockNode | B7 | 0x560574 | — |
| block_8 | BlockNode | B8 | 0x5605e8 | — |
| block_9 | BlockNode | B9 | 0x560574 | — |
| block_10 | BlockNode | B10 | 0x5605f8 | — |
| block_11 | BlockNode | B11 | 0x560574 | — |
| block_12 | BlockNode | B12 | 0x560610 | — |
| block_13 | BlockNode | B13 | 0x560574 | — |
| block_14 | BlockNode | B14 | 0x560620 | — |
| block_15 | BlockNode | B15 | 0x560574 | — |
| block_16 | BlockNode | B16 | 0x560630 | — |
| block_17 | BlockNode | B17 | 0x560574 | — |
| block_18 | BlockNode | B18 | 0x560640 | — |
| block_19 | BlockNode | B19 | 0x560574 | — |
| block_20 | BlockNode | B20 | 0x560650 | — |
| block_21 | BlockNode | B21 | 0x56065c | — |
| block_22 | BlockNode | B22 | 0x56065c | — |
| block_23 | BlockNode | B23 | 0x56054c | — |
| block_24 | BlockNode | B24 | 0x56055c | — |
| block_25 | BlockNode | B25 | 0x560574 | — |
| stmt_0 | StmtNode | load | 0x560518 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560518 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560530 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x560530 | 3 |
| expr_7 | ExprNode | None (ram, 0x560564, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x560540 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76908, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x560540 | 5 |
| expr_11 | ExprNode | None (ram, 0x560564, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x560548 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76907, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x560548 | 7 |
| expr_15 | ExprNode | None (ram, 0x560588, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56054c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 1) (const, 0x7e, 1) | — | — |
| stmt_18 | StmtNode | store | 0x560550 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x7e, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x560550 | 10 |
| expr_21 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x560550 | 11 |
| expr_23 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | store | 0x560554 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x7e, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x560554 | 13 |
| expr_27 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x560554 | 14 |
| expr_29 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | store | 0x560558 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x7e, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x560558 | 16 |
| expr_33 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x560558 | 17 |
| expr_35 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | store | 0x56055c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56055c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x56055c | 20 |
| expr_41 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56055c | 21 |
| expr_43 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (ram, 0xa76907, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x56055c | 22 |
| expr_45 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56055c | 23 |
| expr_47 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (ram, 0xa76908, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x560560 | 24 |
| expr_49 | ExprNode | None (ram, 0x560574, 1) | — | — |
| stmt_50 | StmtNode | store | 0x560564 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x560564 | 26 |
| expr_53 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x184, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x560564 | 27 |
| expr_55 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x184, 4) | — | — |
| stmt_56 | StmtNode | store | 0x560568 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x560568 | 29 |
| expr_59 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x188, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x560568 | 30 |
| expr_61 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x188, 4) | — | — |
| stmt_62 | StmtNode | store | 0x56056c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x56056c | 32 |
| expr_65 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x18c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56056c | 33 |
| expr_67 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x18c, 4) | — | — |
| stmt_68 | StmtNode | store | 0x560570 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x560570 | 35 |
| expr_71 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x190, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x560570 | 36 |
| expr_73 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x190, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x560574 | 37 |
| expr_75 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (ram, 0xa76907, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x560574 | 38 |
| expr_77 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (ram, 0xa76908, 1) | — | — |
| stmt_78 | StmtNode | return | 0x560584 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x560584 | 40 |
| expr_81 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x560584 | 41 |
| expr_83 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x560584 | 42 |
| expr_85 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x560584 | 43 |
| expr_87 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_88 | StmtNode | return | 0x560584 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x560584 | 45 |
| expr_91 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x560584 | 46 |
| expr_93 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_94 | StmtNode | return | 0x560584 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x560584 | 48 |
| expr_97 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x560584 | 49 |
| expr_99 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_100 | StmtNode | return | 0x560584 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x560584 | 51 |
| expr_103 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x560584 | 52 |
| expr_105 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_106 | StmtNode | return | 0x560584 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x560584 | 54 |
| expr_109 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x560584 | 55 |
| expr_111 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_112 | StmtNode | return | 0x560584 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x560584 | 57 |
| expr_115 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x560584 | 58 |
| expr_117 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_118 | StmtNode | return | 0x560584 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x560584 | 60 |
| expr_121 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x560584 | 61 |
| expr_123 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1) | — | — |
| stmt_124 | StmtNode | return | 0x560584 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x560588 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x560588 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x56058c | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4028, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56058c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x560590 | 67 |
| expr_135 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x560590 | 68 |
| expr_137 | ExprNode | (unique, 0x6c000, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x560590 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x560590 | 70 |
| expr_141 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x100002cb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x560590 | 71 |
| expr_143 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x560590 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x560590 | 73 |
| expr_147 | ExprNode | (unique, 0x100002cb, 4) (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x560594 | 74 |
| expr_149 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x560594 | 75 |
| expr_151 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_152 | StmtNode | store | 0x560598 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x560598 | 77 |
| expr_155 | ExprNode | (unique, 0x74700, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x560598 | 78 |
| expr_157 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x560598 | 79 |
| expr_159 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x76, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x560598 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56059c | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (unique, 0x55700, 4), (const, 0xff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5605a4 | 82 |
| expr_165 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | load | 0x5605a4 | 83 |
| expr_167 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5605a4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5605a4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5605a4 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | store | 0x5605a8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5605a8 | 88 |
| expr_177 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x88, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5605a8 | 89 |
| expr_179 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x88, 4) | — | — |
| stmt_180 | StmtNode | load | 0x5605ac | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5605ac | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5605ac | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5605b4 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5605b4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5605b4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_192 | StmtNode | assignment | 0x5605b4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5605b4 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | store | 0x5605b8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5605b8 | 99 |
| expr_199 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5605b8 | 100 |
| expr_201 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | load | 0x5605bc | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5605bc | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5605bc | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5605c4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5605c4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5605c4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | assignment | 0x5605c4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5605c4 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | store | 0x5605c8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5605c8 | 110 |
| expr_221 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5605c8 | 111 |
| expr_223 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | load | 0x5605cc | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5605cc | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5605cc | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5605d4 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5605d4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5605d4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_236 | StmtNode | assignment | 0x5605d4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5605d4 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | store | 0x5605d8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5605d8 | 121 |
| expr_243 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0xb8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5605d8 | 122 |
| expr_245 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0xb8, 4) | — | — |
| stmt_246 | StmtNode | load | 0x5605dc | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5605dc | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5605e0 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x5605e4 | 126 |
| expr_253 | ExprNode | None (ram, 0x560574, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | call | 0x5605f0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_256 | StmtNode | assignment | 0x5605f0 | 128 |
| expr_257 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0xcc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5605f0 | 129 |
| expr_259 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0xcc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5605f4 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x5605f4 | 131 |
| expr_263 | ExprNode | None (ram, 0x560574, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5605fc | 132 |
| expr_265 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5605fc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x5605fc | 134 |
| expr_269 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5605fc | 135 |
| expr_271 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5605fc | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000025b, 8), (const, 0x32, 8) | — | — |
| stmt_274 | StmtNode | load | 0x560604 | 137 |
| expr_275 | ExprNode | (unique, 0x100002cf, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x560604 | 138 |
| expr_277 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x560604 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x560604 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x560608 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x56060c | 142 |
| expr_285 | ExprNode | None (ram, 0x560574, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | load | 0x560610 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x560610 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x574, 8) | — | — |
| stmt_290 | StmtNode | load | 0x560614 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x560618 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x56061c | 147 |
| expr_295 | ExprNode | None (ram, 0x560574, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | load | 0x560620 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x560620 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x575, 8) | — | — |
| stmt_300 | StmtNode | load | 0x560624 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x560628 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x56062c | 152 |
| expr_305 | ExprNode | None (ram, 0x560574, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x560630 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x560630 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x576, 8) | — | — |
| stmt_310 | StmtNode | load | 0x560634 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x560638 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x56063c | 157 |
| expr_315 | ExprNode | None (ram, 0x560574, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | load | 0x560640 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x560640 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x577, 8) | — | — |
| stmt_320 | StmtNode | load | 0x560644 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x560648 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x56064c | 162 |
| expr_325 | ExprNode | None (ram, 0x560574, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x560650 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x560650 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_330 | StmtNode | load | 0x560654 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x560654 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x560658 | 167 |
| expr_335 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4028, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x560658 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x56065c | 169 |
| expr_339 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x56065c | 170 |
| expr_341 | ExprNode | (unique, 0x6c000, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x56065c | 171 |
| expr_343 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x56065c | 172 |
| expr_345 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x100002d7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x56065c | 173 |
| expr_347 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x56065c | 174 |
| expr_349 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x56065c | 175 |
| expr_351 | ExprNode | (unique, 0x100002d7, 4) (register, 0x4048, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x560660 | 176 |
| expr_353 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4048, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x560660 | 177 |
| expr_355 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x560660 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_358 | StmtNode | store | 0x560664 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x560664 | 180 |
| expr_361 | ExprNode | (unique, 0x74700, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x560664 | 181 |
| expr_363 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x140, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x560664 | 182 |
| expr_365 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x140, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x560664 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x560668 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (unique, 0x55700, 4), (const, 0xff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x560670 | 185 |
| expr_371 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_372 | StmtNode | load | 0x560670 | 186 |
| expr_373 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x560670 | 187 |
| expr_375 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x560670 | 188 |
| expr_377 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x560670 | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026b, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_380 | StmtNode | store | 0x560674 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x560674 | 191 |
| expr_383 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x152, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x560674 | 192 |
| expr_385 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x152, 4) | — | — |
| stmt_386 | StmtNode | load | 0x560678 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x560678 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x560678 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_392 | StmtNode | load | 0x560680 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x560680 | 197 |
| expr_395 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x560680 | 198 |
| expr_397 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_398 | StmtNode | assignment | 0x560680 | 199 |
| expr_399 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x560680 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000283, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | store | 0x560684 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x560684 | 202 |
| expr_405 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x162, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x560684 | 203 |
| expr_407 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x162, 4) | — | — |
| stmt_408 | StmtNode | load | 0x560688 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x560688 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x560688 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_414 | StmtNode | load | 0x560690 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x560690 | 208 |
| expr_417 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x560690 | 209 |
| expr_419 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_420 | StmtNode | assignment | 0x560690 | 210 |
| expr_421 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x560690 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_424 | StmtNode | store | 0x560694 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x560694 | 213 |
| expr_427 | ExprNode | (ram, 0xa76907, 1) (ram, 0xa76907, 1), (const, 0x172, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x560694 | 214 |
| expr_429 | ExprNode | (ram, 0xa76908, 1) (ram, 0xa76908, 1), (const, 0x172, 4) | — | — |
| stmt_430 | StmtNode | load | 0x560698 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x560698 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x560698 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x659, 8) | — | — |
| stmt_436 | StmtNode | load | 0x5606a0 | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5606a0 | 219 |
| expr_439 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5606a0 | 220 |
| expr_441 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100001f3, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_442 | StmtNode | assignment | 0x5606a0 | 221 |
| expr_443 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5606a0 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_446 | StmtNode | branch | 0x5606a4 | 223 |
| expr_447 | ExprNode | None (ram, 0x56055c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x560518 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 2 | 0x560530 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x560530 | if ((unique, 0x31500, 1)) goto (ram, 0x560564, 1) |  | (ram, 0x560564, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x560540 | (unique, 0x31300, 1) = int_notequal((ram, 0xa76908, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76908, 1), (const, 0x0, 1) | inferred |
| 5 | 0x560540 | if ((unique, 0x31300, 1)) goto (ram, 0x560564, 1) |  | (ram, 0x560564, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x560548 | (unique, 0x31500, 1) = int_equal((ram, 0xa76907, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76907, 1), (const, 0x0, 1) | inferred |
| 7 | 0x560548 | if ((unique, 0x31500, 1)) goto (ram, 0x560588, 1) |  | (ram, 0x560588, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x56054c | (register, 0x4040, 1) = copy((const, 0x7e, 1)) | (register, 0x4040, 1) | (const, 0x7e, 1) | inferred |
| 9 | 0x560550 | *((register, 0x4008, 8)) = (const, 0x7e, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x7e, 1) | exact |
| 10 | 0x560550 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x3c, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x3c, 4) | inferred |
| 11 | 0x560550 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x3c, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x560554 | *((register, 0x4010, 8)) = (const, 0x7e, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x7e, 1) | exact |
| 13 | 0x560554 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x3f, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x3f, 4) | inferred |
| 14 | 0x560554 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x3f, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x3f, 4) | inferred |
| 15 | 0x560558 | *((register, 0x4018, 8)) = (const, 0x7e, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x7e, 1) | exact |
| 16 | 0x560558 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x42, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x42, 4) | inferred |
| 17 | 0x560558 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x42, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x42, 4) | inferred |
| 18 | 0x56055c | *((register, 0x4020, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 1) | exact |
| 19 | 0x56055c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 20 | 0x56055c | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x45, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x45, 4) | inferred |
| 21 | 0x56055c | (ram, 0xa76907, 1) = phi((ram, 0xa76907, 1), (ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (ram, 0xa76907, 1) | inferred |
| 22 | 0x56055c | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x45, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x45, 4) | inferred |
| 23 | 0x56055c | (ram, 0xa76908, 1) = phi((ram, 0xa76908, 1), (ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (ram, 0xa76908, 1) | inferred |
| 24 | 0x560560 | branch((ram, 0x560574, 1)) |  | (ram, 0x560574, 1) | inferred |
| 25 | 0x560564 | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 26 | 0x560564 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x184, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x184, 4) | inferred |
| 27 | 0x560564 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x184, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x184, 4) | inferred |
| 28 | 0x560568 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 29 | 0x560568 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x188, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x188, 4) | inferred |
| 30 | 0x560568 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x188, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x188, 4) | inferred |
| 31 | 0x56056c | *((register, 0x4018, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1) | exact |
| 32 | 0x56056c | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x18c, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x18c, 4) | inferred |
| 33 | 0x56056c | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x18c, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x18c, 4) | inferred |
| 34 | 0x560570 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 35 | 0x560570 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x190, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x190, 4) | inferred |
| 36 | 0x560570 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x190, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x190, 4) | inferred |
| 37 | 0x560574 | (ram, 0xa76907, 1) = phi((ram, 0xa76907, 1), (ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (ram, 0xa76907, 1) | inferred |
| 38 | 0x560574 | (ram, 0xa76908, 1) = phi((ram, 0xa76908, 1), (ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (ram, 0xa76908, 1) | inferred |
| 39 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 41 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 42 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 43 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 44 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 46 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 47 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 49 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 50 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 52 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 53 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 55 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 56 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 58 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 59 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x560584 | (ram, 0xa76907, 1) = copy((ram, 0xa76907, 1)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1) | inferred |
| 61 | 0x560584 | (ram, 0xa76908, 1) = copy((ram, 0xa76908, 1)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1) | inferred |
| 62 | 0x560584 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x560588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x560588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 65 | 0x56058c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4028, 4) | exact |
| 66 | 0x56058c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x560590 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x560590 | (unique, 0x6c000, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x6c000, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x560590 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 70 | 0x560590 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x100002cb, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x100002cb, 4) | inferred |
| 71 | 0x560590 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 72 | 0x560590 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x560590 | (unique, 0x100002cb, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002cb, 4) | (register, 0x4040, 4) | inferred |
| 74 | 0x560594 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4040, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4040, 4) | inferred |
| 75 | 0x560594 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 76 | 0x560598 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 77 | 0x560598 | (unique, 0x74700, 1) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 78 | 0x560598 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x76, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x76, 4) | inferred |
| 79 | 0x560598 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x76, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x76, 4) | inferred |
| 80 | 0x560598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 81 | 0x56059c | (unique, 0x24300, 4) = int_and((unique, 0x55700, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x55700, 4), (const, 0xff, 4) | inferred |
| 82 | 0x5605a4 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 83 | 0x5605a4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x5605a4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 85 | 0x5605a4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5605a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 87 | 0x5605a8 | *((register, 0x4008, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | exact |
| 88 | 0x5605a8 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x88, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x88, 4) | inferred |
| 89 | 0x5605a8 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x88, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x88, 4) | inferred |
| 90 | 0x5605ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x5605ac | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x5605ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 93 | 0x5605b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x5605b4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 95 | 0x5605b4 | (unique, 0x10000213, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5605b4 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5605b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000021b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 98 | 0x5605b8 | *((register, 0x4010, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a100, 1) | exact |
| 99 | 0x5605b8 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x98, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x98, 4) | inferred |
| 100 | 0x5605b8 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x98, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x98, 4) | inferred |
| 101 | 0x5605bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x5605bc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 103 | 0x5605bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 104 | 0x5605c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x5605c4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 106 | 0x5605c4 | (unique, 0x1000022b, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5605c4 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5605c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 109 | 0x5605c8 | *((register, 0x4018, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1) | exact |
| 110 | 0x5605c8 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0xa8, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0xa8, 4) | inferred |
| 111 | 0x5605c8 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0xa8, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0xa8, 4) | inferred |
| 112 | 0x5605cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x5605cc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x5605cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 115 | 0x5605d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x5605d4 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 117 | 0x5605d4 | (unique, 0x10000243, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000243, 8) | (unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5605d4 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5605d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000024b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 120 | 0x5605d8 | *((register, 0x4020, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a100, 1) | exact |
| 121 | 0x5605d8 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0xb8, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0xb8, 4) | inferred |
| 122 | 0x5605d8 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0xb8, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0xb8, 4) | inferred |
| 123 | 0x5605dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x5605dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 125 | 0x5605e0 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 126 | 0x5605e4 | if ((register, 0x105, 1)) goto (ram, 0x560574, 1) |  | (ram, 0x560574, 1), (register, 0x105, 1) | inferred |
| 127 | 0x5605f0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 128 | 0x5605f0 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0xcc, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0xcc, 4) | inferred |
| 129 | 0x5605f0 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0xcc, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0xcc, 4) | inferred |
| 130 | 0x5605f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5605f4 | if ((unique, 0x31600, 1)) goto (ram, 0x560574, 1) |  | (ram, 0x560574, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x5605fc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x5605fc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 134 | 0x5605fc | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5605fc | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5605fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000025b, 8), (const, 0x32, 8) | inferred |
| 137 | 0x560604 | (unique, 0x100002cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002cf, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x560604 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 139 | 0x560604 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 140 | 0x560604 | (register, 0x4040, 8) = cast((unique, 0x100002cf, 8)) | (register, 0x4040, 8) | (unique, 0x100002cf, 8) | inferred |
| 141 | 0x560608 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x56060c | if ((register, 0x108, 1)) goto (ram, 0x560574, 1) |  | (ram, 0x560574, 1), (register, 0x108, 1) | inferred |
| 143 | 0x560610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x560610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x574, 8) | inferred |
| 145 | 0x560614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 146 | 0x560618 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 147 | 0x56061c | if ((register, 0x108, 1)) goto (ram, 0x560574, 1) |  | (ram, 0x560574, 1), (register, 0x108, 1) | inferred |
| 148 | 0x560620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x560620 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x575, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x575, 8) | inferred |
| 150 | 0x560624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 151 | 0x560628 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 152 | 0x56062c | if ((register, 0x108, 1)) goto (ram, 0x560574, 1) |  | (ram, 0x560574, 1), (register, 0x108, 1) | inferred |
| 153 | 0x560630 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x560630 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x576, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x576, 8) | inferred |
| 155 | 0x560634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 156 | 0x560638 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 157 | 0x56063c | if ((register, 0x108, 1)) goto (ram, 0x560574, 1) |  | (ram, 0x560574, 1), (register, 0x108, 1) | inferred |
| 158 | 0x560640 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x560640 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x577, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x577, 8) | inferred |
| 160 | 0x560644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 161 | 0x560648 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 162 | 0x56064c | if ((register, 0x108, 1)) goto (ram, 0x560574, 1) |  | (ram, 0x560574, 1), (register, 0x108, 1) | inferred |
| 163 | 0x560650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x560650 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 165 | 0x560654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x560654 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 167 | 0x560658 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4028, 4) | exact |
| 168 | 0x560658 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 169 | 0x56065c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x56065c | (unique, 0x6c000, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 171 | 0x56065c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 172 | 0x56065c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x100002d7, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x100002d7, 4) | inferred |
| 173 | 0x56065c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 174 | 0x56065c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 175 | 0x56065c | (unique, 0x100002d7, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002d7, 4) | (register, 0x4048, 4) | inferred |
| 176 | 0x560660 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4048, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4048, 4) | inferred |
| 177 | 0x560660 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 178 | 0x560660 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 179 | 0x560664 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 180 | 0x560664 | (unique, 0x74700, 1) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 181 | 0x560664 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x140, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x140, 4) | inferred |
| 182 | 0x560664 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x140, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x140, 4) | inferred |
| 183 | 0x560664 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 184 | 0x560668 | (unique, 0x24300, 4) = int_and((unique, 0x55700, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x55700, 4), (const, 0xff, 4) | inferred |
| 185 | 0x560670 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 186 | 0x560670 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 187 | 0x560670 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 188 | 0x560670 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 189 | 0x560670 | (unique, 0xe300, 8) = ptradd((unique, 0x1000026b, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026b, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 190 | 0x560674 | *((register, 0x4008, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | exact |
| 191 | 0x560674 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x152, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x152, 4) | inferred |
| 192 | 0x560674 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x152, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x152, 4) | inferred |
| 193 | 0x560678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x560678 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 195 | 0x560678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 196 | 0x560680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x560680 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 198 | 0x560680 | (unique, 0x1000027b, 8) = ptradd((unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 199 | 0x560680 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 200 | 0x560680 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000283, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000283, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 201 | 0x560684 | *((register, 0x4010, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a100, 1) | exact |
| 202 | 0x560684 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x162, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x162, 4) | inferred |
| 203 | 0x560684 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x162, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x162, 4) | inferred |
| 204 | 0x560688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x560688 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 206 | 0x560688 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 207 | 0x560690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x560690 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 209 | 0x560690 | (unique, 0x10000293, 8) = ptradd((unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 210 | 0x560690 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 211 | 0x560690 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 212 | 0x560694 | *((register, 0x4018, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1) | exact |
| 213 | 0x560694 | (ram, 0xa76907, 1) = indirect((ram, 0xa76907, 1), (const, 0x172, 4)) | (ram, 0xa76907, 1) | (ram, 0xa76907, 1), (const, 0x172, 4) | inferred |
| 214 | 0x560694 | (ram, 0xa76908, 1) = indirect((ram, 0xa76908, 1), (const, 0x172, 4)) | (ram, 0xa76908, 1) | (ram, 0xa76908, 1), (const, 0x172, 4) | inferred |
| 215 | 0x560698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x560698 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 217 | 0x560698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x659, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x659, 8) | inferred |
| 218 | 0x5606a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x5606a0 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 220 | 0x5606a0 | (unique, 0x100002ab, 8) = ptradd((unique, 0x100001f3, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100001f3, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 221 | 0x5606a0 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5606a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002b3, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b3, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 223 | 0x5606a4 | branch((ram, 0x56055c, 1)) |  | (ram, 0x56055c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x560500\n0x560530"]
    BB1["Block 1\n0x560534\n0x560540"]
    BB2["Block 2\n0x560564\n0x560570"]
    BB3["Block 3\n0x560544\n0x560548"]
    BB4["Block 4\n0x560588\n0x560590"]
    BB5["Block 5\n0x560590\n0x560590"]
    BB6["Block 6\n0x560590\n0x5605e4"]
    BB7["Block 7\n0x560574\n0x560584"]
    BB8["Block 8\n0x5605e8\n0x5605f4"]
    BB9["Block 9\n0x560574\n0x560584"]
    BB10["Block 10\n0x5605f8\n0x56060c"]
    BB11["Block 11\n0x560574\n0x560584"]
    BB12["Block 12\n0x560610\n0x56061c"]
    BB13["Block 13\n0x560574\n0x560584"]
    BB14["Block 14\n0x560620\n0x56062c"]
    BB15["Block 15\n0x560574\n0x560584"]
    BB16["Block 16\n0x560630\n0x56063c"]
    BB17["Block 17\n0x560574\n0x560584"]
    BB18["Block 18\n0x560640\n0x56064c"]
    BB19["Block 19\n0x560574\n0x560584"]
    BB20["Block 20\n0x560650\n0x56065c"]
    BB21["Block 21\n0x56065c\n0x56065c"]
    BB22["Block 22\n0x56065c\n0x5606a4"]
    BB23["Block 23\n0x56054c\n0x560558"]
    BB24["Block 24\n0x56055c\n0x560560"]
    BB25["Block 25\n0x560574\n0x560584"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB25
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB25
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560500 | 0x560530 | 0 | 2 |
| 1 | 0x560534 | 0x560540 | 1 | 2 |
| 2 | 0x560564 | 0x560570 | 2 | 1 |
| 3 | 0x560544 | 0x560548 | 1 | 2 |
| 4 | 0x560588 | 0x560590 | 1 | 2 |
| 5 | 0x560590 | 0x560590 | 1 | 1 |
| 6 | 0x560590 | 0x5605e4 | 2 | 2 |
| 7 | 0x560574 | 0x560584 | 1 | 0 |
| 8 | 0x5605e8 | 0x5605f4 | 1 | 2 |
| 9 | 0x560574 | 0x560584 | 1 | 0 |
| 10 | 0x5605f8 | 0x56060c | 1 | 2 |
| 11 | 0x560574 | 0x560584 | 1 | 0 |
| 12 | 0x560610 | 0x56061c | 1 | 2 |
| 13 | 0x560574 | 0x560584 | 1 | 0 |
| 14 | 0x560620 | 0x56062c | 1 | 2 |
| 15 | 0x560574 | 0x560584 | 1 | 0 |
| 16 | 0x560630 | 0x56063c | 1 | 2 |
| 17 | 0x560574 | 0x560584 | 1 | 0 |
| 18 | 0x560640 | 0x56064c | 1 | 2 |
| 19 | 0x560574 | 0x560584 | 1 | 0 |
| 20 | 0x560650 | 0x56065c | 1 | 2 |
| 21 | 0x56065c | 0x56065c | 1 | 1 |
| 22 | 0x56065c | 0x5606a4 | 2 | 1 |
| 23 | 0x56054c | 0x560558 | 1 | 1 |
| 24 | 0x56055c | 0x560560 | 2 | 1 |
| 25 | 0x560574 | 0x560584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x560500\n0x560533"]
    BB1["Block 1\n0x560534\n0x560543"]
    BB2["Block 2\n0x560544\n0x56054b"]
    BB3["Block 3\n0x56054c\n0x56055b"]
    BB4["Block 4\n0x56055c\n0x560563"]
    BB5["Block 5\n0x560564\n0x560573"]
    BB6["Block 6\n0x560574\n0x560587"]
    BB7["Block 7\n0x560588\n0x5605e7"]
    BB8["Block 8\n0x5605e8\n0x5605f7"]
    BB9["Block 9\n0x5605f8\n0x56060f"]
    BB10["Block 10\n0x560610\n0x56061f"]
    BB11["Block 11\n0x560620\n0x56062f"]
    BB12["Block 12\n0x560630\n0x56063f"]
    BB13["Block 13\n0x560640\n0x56064f"]
    BB14["Block 14\n0x560650\n0x5606a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560500 | 0x560533 | 13 |
| 1 | 0x560534 | 0x560543 | 4 |
| 2 | 0x560544 | 0x56054b | 2 |
| 3 | 0x56054c | 0x56055b | 4 |
| 4 | 0x56055c | 0x560563 | 2 |
| 5 | 0x560564 | 0x560573 | 4 |
| 6 | 0x560574 | 0x560587 | 5 |
| 7 | 0x560588 | 0x5605e7 | 24 |
| 8 | 0x5605e8 | 0x5605f7 | 4 |
| 9 | 0x5605f8 | 0x56060f | 6 |
| 10 | 0x560610 | 0x56061f | 4 |
| 11 | 0x560620 | 0x56062f | 4 |
| 12 | 0x560630 | 0x56063f | 4 |
| 13 | 0x560640 | 0x56064f | 4 |
| 14 | 0x560650 | 0x5606a7 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 18 |
| 18 | 20 |
| 3 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | col1 | uint8 * |
| parameter | col3 | uint8 * |
| parameter | col2 | uint8 * |
| parameter | inc | typedef int32 sdword |
| parameter | col4 | uint8 * |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |

## Call Graph

```mermaid
flowchart LR
    ChooseVehicleColour["ChooseVehicleColour"]
    ChooseVehicleColour_caller["ChooseVehicleColour"]
    ChooseVehicleColour_caller --> ChooseVehicleColour
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ChooseVehicleColour -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseVehicleColour` | `CVehicleModelInfo` | `0x31b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5605f0` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb78` | — | — | DATA | No | Yes |
| `0x31b59c` | CVehicleModelInfo::ChooseVehicleColour | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875aa0` | — | — | INDIRECTION | No | Yes |
| `0x8c4870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicleModelInfo::ChooseVehicleColour | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`

# Function: `ComputeAnimID`

> **Qualified Name:** `CTaskSimpleCarGetOut::ComputeAnimID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711ac0` |
| **Signature** | `void ComputeAnimID(CTaskSimpleCarGetOut * this, int * animGroupId, int * animId)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGetOut` |
| **Class** | `CTaskSimpleCarGetOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x711ac0` .. `0x711be3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3274
DWARF DIE: f283e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAnimID(CTaskSimpleCarGetOut * this, int * animGroupId, int * animId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x711ac0
 * Qualified namespace: CTaskSimpleCarGetOut
 * Class / struct (namespace): CTaskSimpleCarGetOut
 * Signature: void ComputeAnimID(CTaskSimpleCarGetOut * this, int * animGroupId, int * animId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCarUpsideDown @ 0x31a260 | CUpsideDownCarCheck
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CTaskSimpleCarGetOut * | CTaskSimpleCarGetOut
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3274
   DWARF DIE: f283e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAnimID(CTaskSimpleCarGetOut * this, int * animGroupId, int
   * animId) */

void __thiscall
CTaskSimpleCarGetOut::ComputeAnimID(CTaskSimpleCarGetOut *this,int *animGroupId,int *animId)

{
  uint uVar1;
  bool bVar2;
  Bool8 BVar3;
  int iVar4;
  float fVar5;
  CUpsideDownCarCheck CStack_60;
  
  if (this->m_pTargetVehicle->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CUpsideDownCarCheck upsideDownCarChecker@[???] */
    BVar3 = CUpsideDownCarCheck::IsCarUpsideDown(&CStack_60,this->m_pTargetVehicle);
    bVar2 = BVar3 != '\0';
    this->m_bIsUpsideDown = bVar2;
    uVar1 = this->m_iTargetDoor;
  }
  else {
    uVar1 = this->m_iTargetDoor;
    bVar2 = this->m_bIsUpsideDown != false;
  }
  if (bVar2) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    fVar5 = ((this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx;
    if ((uVar1 & 0xfffffffe) == 10) {
      if (fVar5 < -0.5) {
LAB_00711b78:
        this->m_bIsUpsideDown = false;
        goto LAB_00711b7c;
      }
    }
    else if (0.5 < fVar5) goto LAB_00711b78;
    if (uVar1 - 8 < 4) {
      iVar4 = 0;
      *animId = *(int *)(&DAT_0085fcf8 + (long)(int)(uVar1 - 8) * 4);
    }
    else {
      iVar4 = 0;
    }
  }
  else {
LAB_00711b7c:
    if (uVar1 - 8 < 4) {
      iVar4 = *(int *)(&DAT_0085fd08 + (long)(int)(uVar1 - 8) * 4);
      *animId = iVar4;
    }
    else {
      iVar4 = *animId;
    }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    iVar4 = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,iVar4);
  }
  *animGroupId = iVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711ac0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x711ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x711ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x711ae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x711ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x711ae8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x711ae8` | **CBRANCH** | `` | `(ram, 0x711b00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x711af0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x711af0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x711af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x711af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x711af8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x711b08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4040, 8)` | Direct function call |
| 13 | `0x711b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x711b18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x108, 1)` | Store value to memory address |
| 15 | `0x711b18` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x711b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x711b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x711b20` | **CBRANCH** | `` | `(ram, 0x711b7c, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 19 | `0x711b20` | **MULTIEQUAL** | `(unique, 0x100000cf, 1)` | `(register, 0x108, 1), (unique, 0x31300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x711b20` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x711b24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x711b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x711b24` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x711b28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x711b28` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x711b28` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x711b28` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x711b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x711b2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x711b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x711b30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000d0, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 32 | `0x711b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 33 | `0x711b38` | **CBRANCH** | `` | `(ram, 0x711b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x711b40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 35 | `0x711b44` | **CBRANCH** | `` | `(ram, 0x711b78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x711b48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100000d0, 4), (const, 0x8, 4)` | Integer subtraction |
| 37 | `0x711b50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 38 | `0x711b50` | **CBRANCH** | `` | `(ram, 0x711bdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x711b5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000fc, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x711b5c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 41 | `0x711b5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x711b5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 43 | `0x711b5c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x85fcf8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x711b5c` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 45 | `0x711b5c` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 46 | `0x711b60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x711b64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 48 | `0x711b68` | **BRANCH** | `` | `(ram, 0x711bc4, 1)` | Unconditional jump to target address |
| 49 | `0x711b74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 50 | `0x711b74` | **CBRANCH** | `` | `(ram, 0x711b48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x711b78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x711b7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100000d0, 4), (const, 0x8, 4)` | Integer subtraction |
| 53 | `0x711b80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 54 | `0x711b84` | **CBRANCH** | `` | `(ram, 0x711b9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x711b90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000108, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x711b90` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 57 | `0x711b90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x711b90` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 59 | `0x711b90` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x85fd08, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x711b90` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 61 | `0x711b90` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 62 | `0x711b94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 63 | `0x711b98` | **BRANCH** | `` | `(ram, 0x711ba0, 1)` | Unconditional jump to target address |
| 64 | `0x711b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 65 | `0x711ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x711ba0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x711ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x711bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x711bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x711bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x711bb0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x711bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x711bbc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x711bbc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x711bc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 76 | `0x711bc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 77 | `0x711bc4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x711bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x711bdc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x711be0` | **BRANCH** | `` | `(ram, 0x711bc4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 120 | 535 | 415 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 113 | 557 | 444 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 67 | 557 | 490 |
| iVar4 | (register, 0x4000, 4) | ? | — | 88 | 543 | 455 |
| iVar4 | (register, 0x4000, 4) | ? | — | 86 | 543 | 457 |
| iVar4 | (register, 0x4000, 4) | ? | — | 542 | 543 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 543 | 544 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 86 | 557 | 471 |
| BVar3 | (register, 0x4000, 1) | ? | — | 222 | 225 | 3 |
| bVar2 | (unique, 0x31300, 1) | ? | — | 39 | 607 | 568 |
| bVar2 | (unique, 0x100000cf, 1) | ? | — | 240 | 607 | 367 |
| bVar2 | (register, 0x108, 1) | ? | — | 225 | 607 | 382 |
| this | (register, 0x4000, 8) | ? | — | 592 | 603 | 11 |
| animId | (register, 0x4010, 8) | ? | — | 70 | 190 | 120 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 237 | 608 | 371 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 608 | 571 |
| uVar1 | (unique, 0x100000d0, 4) | ? | — | 42 | 608 | 566 |
| animGroupId | (register, 0x4008, 8) | ? | — | 88 | 88 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGetOut * | 1 |
| animId | int * | 1 |
| animGroupId | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | 0x711bc4 | STORE@0x711bc4 |
| iVar4 | (register, 0x4008, 4) | 0x711ba0 | CALL@0x711bc0 |
| bVar2 | (unique, 0x100000cf, 1) | 0x711b20 | CBRANCH@0x711b20 |
| uVar1 | (unique, 0x100000d0, 4) | 0x711b20 | INT_AND@0x711b30, INT_SUB@0x711b48, INT_SUB@0x711b7c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x711ac0 | — |
| block_1 | BlockNode | B1 | 0x711b00 | — |
| block_2 | BlockNode | B2 | 0x711aec | — |
| block_3 | BlockNode | B3 | 0x711b20 | — |
| block_4 | BlockNode | B4 | 0x711b24 | — |
| block_5 | BlockNode | B5 | 0x711b6c | — |
| block_6 | BlockNode | B6 | 0x711b3c | — |
| block_7 | BlockNode | B7 | 0x711b78 | — |
| block_8 | BlockNode | B8 | 0x711b48 | — |
| block_9 | BlockNode | B9 | 0x711bdc | — |
| block_10 | BlockNode | B10 | 0x711b54 | — |
| block_11 | BlockNode | B11 | 0x711b7c | — |
| block_12 | BlockNode | B12 | 0x711b9c | — |
| block_13 | BlockNode | B13 | 0x711b88 | — |
| block_14 | BlockNode | B14 | 0x711ba0 | — |
| block_15 | BlockNode | B15 | 0x711bc4 | — |
| stmt_0 | StmtNode | assignment | 0x711ac0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x711ad8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x711ad8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x711ae4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x711ae4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x711ae8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x711ae8 | 6 |
| expr_13 | ExprNode | None (ram, 0x711b00, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x711af0 | 7 |
| expr_15 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x711af0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x711af4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x711af4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x711af8 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x711b08 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_26 | StmtNode | assignment | 0x711b0c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x711b18 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x711b18 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x711b1c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x711b1c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x711b20 | 18 |
| expr_37 | ExprNode | None (ram, 0x711b7c, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x711b20 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cf, 1) (register, 0x108, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x711b20 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x711b24 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x711b24 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x711b24 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x711b28 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x711b28 | 25 |
| expr_51 | ExprNode | (unique, 0x10000097, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x711b28 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x711b28 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x711b28 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x711b2c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x711b2c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x711b30 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000d0, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x711b34 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x711b38 | 33 |
| expr_67 | ExprNode | None (ram, 0x711b6c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x711b40 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x711b44 | 35 |
| expr_71 | ExprNode | None (ram, 0x711b78, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x711b48 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000d0, 4), (const, 0x8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x711b50 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x711b50 | 38 |
| expr_77 | ExprNode | None (ram, 0x711bdc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x711b5c | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000fc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x711b5c | 40 |
| expr_81 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x711b5c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x711b5c | 42 |
| expr_85 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x711b5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x85fcf8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x711b5c | 44 |
| expr_89 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x78c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x711b5c | 45 |
| expr_91 | ExprNode | (unique, 0x10000100, 8) (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x711b60 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x711b64 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x711b68 | 48 |
| expr_97 | ExprNode | None (ram, 0x711bc4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x711b74 | 49 |
| expr_99 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x711b74 | 50 |
| expr_101 | ExprNode | None (ram, 0x711b48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_102 | StmtNode | store | 0x711b78 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x711b7c | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000d0, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x711b80 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x711b84 | 54 |
| expr_109 | ExprNode | None (ram, 0x711b9c, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x711b90 | 55 |
| expr_111 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000108, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x711b90 | 56 |
| expr_113 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x711b90 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | load | 0x711b90 | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x711b90 | 59 |
| expr_119 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x85fd08, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x711b90 | 60 |
| expr_121 | ExprNode | (unique, 0x10000108, 4) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x711b90 | 61 |
| expr_123 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | store | 0x711b94 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x711b98 | 63 |
| expr_127 | ExprNode | None (ram, 0x711ba0, 1) | — | — |
| stmt_128 | StmtNode | load | 0x711b9c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | load | 0x711ba0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x711ba0 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x711ba0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | load | 0x711bac | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x711bac | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x711bb0 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x711bb0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x711bb0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x711bbc | 73 |
| expr_147 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x711bbc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x10000047, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_150 | StmtNode | call | 0x711bc0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_152 | StmtNode | store | 0x711bc4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x711bc4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_156 | StmtNode | return | 0x711bd8 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x711bdc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x711be0 | 80 |
| expr_161 | ExprNode | None (ram, 0x711bc4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x711ac0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x711ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x711ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x711ae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x711ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 5 | 0x711ae8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x711ae8 | if ((unique, 0x31500, 1)) goto (ram, 0x711b00, 1) |  | (ram, 0x711b00, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x711af0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x711af0 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x711af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x711af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x711af8 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 12 | 0x711b08 | (register, 0x4000, 1) = (ram, 0x31a260, 8)((register, 0x8, 8), (register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x711b0c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x711b18 | *((register, 0x4040, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x108, 1) | exact |
| 15 | 0x711b18 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x711b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x711b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x711b20 | if ((unique, 0x100000cf, 1)) goto (ram, 0x711b7c, 1) |  | (ram, 0x711b7c, 1), (unique, 0x100000cf, 1) | inferred |
| 19 | 0x711b20 | (unique, 0x100000cf, 1) = phi((register, 0x108, 1), (unique, 0x31300, 1)) | (unique, 0x100000cf, 1) | (register, 0x108, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x711b20 | (unique, 0x100000d0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100000d0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x711b24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x711b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x711b24 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x711b28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x711b28 | (unique, 0x10000097, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 26 | 0x711b28 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 27 | 0x711b28 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 28 | 0x711b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (const, 0x18, 8) | inferred |
| 29 | 0x711b2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x711b2c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 31 | 0x711b30 | (unique, 0x24300, 4) = int_and((unique, 0x100000d0, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x100000d0, 4), (const, 0xfffffffe, 4) | inferred |
| 32 | 0x711b34 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 33 | 0x711b38 | if ((register, 0x108, 1)) goto (ram, 0x711b6c, 1) |  | (ram, 0x711b6c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x711b40 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 35 | 0x711b44 | if ((register, 0x100, 1)) goto (ram, 0x711b78, 1) |  | (ram, 0x711b78, 1), (register, 0x100, 1) | inferred |
| 36 | 0x711b48 | (unique, 0x78c00, 4) = (unique, 0x100000d0, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x100000d0, 4), (const, 0x8, 4) | exact |
| 37 | 0x711b50 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 38 | 0x711b50 | if ((unique, 0x1d00, 1)) goto (ram, 0x711bdc, 1) |  | (ram, 0x711bdc, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x711b5c | (unique, 0xb700, 8) = int_sext((unique, 0x100000fc, 4)) | (unique, 0xb700, 8) | (unique, 0x100000fc, 4) | inferred |
| 40 | 0x711b5c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 41 | 0x711b5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 42 | 0x711b5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 43 | 0x711b5c | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x85fcf8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x85fcf8, 8) | inferred |
| 44 | 0x711b5c | (unique, 0x100000fc, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000fc, 4) | (unique, 0x78c00, 4) | inferred |
| 45 | 0x711b5c | (unique, 0x10000100, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000100, 8) | (unique, 0xe300, 8) | inferred |
| 46 | 0x711b60 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x711b64 | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 48 | 0x711b68 | branch((ram, 0x711bc4, 1)) |  | (ram, 0x711bc4, 1) | inferred |
| 49 | 0x711b74 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x711b74 | if ((unique, 0x2b00, 1)) goto (ram, 0x711b48, 1) |  | (ram, 0x711b48, 1), (unique, 0x2b00, 1) | inferred |
| 51 | 0x711b78 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 52 | 0x711b7c | (unique, 0x78c00, 4) = (unique, 0x100000d0, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x100000d0, 4), (const, 0x8, 4) | exact |
| 53 | 0x711b80 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 54 | 0x711b84 | if ((register, 0x105, 1)) goto (ram, 0x711b9c, 1) |  | (ram, 0x711b9c, 1), (register, 0x105, 1) | inferred |
| 55 | 0x711b90 | (unique, 0xb700, 8) = int_sext((unique, 0x10000108, 4)) | (unique, 0xb700, 8) | (unique, 0x10000108, 4) | inferred |
| 56 | 0x711b90 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 57 | 0x711b90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 58 | 0x711b90 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 59 | 0x711b90 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x85fd08, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x85fd08, 8) | inferred |
| 60 | 0x711b90 | (unique, 0x10000108, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000108, 4) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x711b90 | (unique, 0x1000010c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010c, 8) | (unique, 0xe300, 8) | inferred |
| 62 | 0x711b94 | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 63 | 0x711b98 | branch((ram, 0x711ba0, 1)) |  | (ram, 0x711ba0, 1) | inferred |
| 64 | 0x711b9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 65 | 0x711ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x711ba0 | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x711ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x711bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x711bac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 70 | 0x711bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x711bb0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x711bb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 73 | 0x711bbc | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 74 | 0x711bbc | (register, 0x4000, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 75 | 0x711bc0 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 76 | 0x711bc4 | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 77 | 0x711bc4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x711bd8 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x711bdc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x711be0 | branch((ram, 0x711bc4, 1)) |  | (ram, 0x711bc4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x711ac0\n0x711ae8"]
    BB1["Block 1\n0x711b00\n0x711b20"]
    BB2["Block 2\n0x711aec\n0x711af8"]
    BB3["Block 3\n0x711b20\n0x711b20"]
    BB4["Block 4\n0x711b24\n0x711b38"]
    BB5["Block 5\n0x711b6c\n0x711b74"]
    BB6["Block 6\n0x711b3c\n0x711b44"]
    BB7["Block 7\n0x711b78\n0x711b78"]
    BB8["Block 8\n0x711b48\n0x711b50"]
    BB9["Block 9\n0x711bdc\n0x711be0"]
    BB10["Block 10\n0x711b54\n0x711b68"]
    BB11["Block 11\n0x711b7c\n0x711b84"]
    BB12["Block 12\n0x711b9c\n0x711b9c"]
    BB13["Block 13\n0x711b88\n0x711b98"]
    BB14["Block 14\n0x711ba0\n0x711bc0"]
    BB15["Block 15\n0x711bc4\n0x711bd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711ac0 | 0x711ae8 | 0 | 2 |
| 1 | 0x711b00 | 0x711b20 | 1 | 1 |
| 2 | 0x711aec | 0x711af8 | 1 | 1 |
| 3 | 0x711b20 | 0x711b20 | 2 | 2 |
| 4 | 0x711b24 | 0x711b38 | 1 | 2 |
| 5 | 0x711b6c | 0x711b74 | 1 | 2 |
| 6 | 0x711b3c | 0x711b44 | 1 | 2 |
| 7 | 0x711b78 | 0x711b78 | 2 | 1 |
| 8 | 0x711b48 | 0x711b50 | 2 | 2 |
| 9 | 0x711bdc | 0x711be0 | 1 | 1 |
| 10 | 0x711b54 | 0x711b68 | 1 | 1 |
| 11 | 0x711b7c | 0x711b84 | 2 | 2 |
| 12 | 0x711b9c | 0x711b9c | 1 | 1 |
| 13 | 0x711b88 | 0x711b98 | 1 | 1 |
| 14 | 0x711ba0 | 0x711bc0 | 2 | 1 |
| 15 | 0x711bc4 | 0x711bd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x711ac0\n0x711aeb"]
    BB1["Block 1\n0x711aec\n0x711afb"]
    BB2["Block 2\n0x711afc\n0x711aff"]
    BB3["Block 3\n0x711b00\n0x711b23"]
    BB4["Block 4\n0x711b24\n0x711b3b"]
    BB5["Block 5\n0x711b3c\n0x711b47"]
    BB6["Block 6\n0x711b48\n0x711b53"]
    BB7["Block 7\n0x711b54\n0x711b6b"]
    BB8["Block 8\n0x711b6c\n0x711b77"]
    BB9["Block 9\n0x711b78\n0x711b7b"]
    BB10["Block 10\n0x711b7c\n0x711b87"]
    BB11["Block 11\n0x711b88\n0x711b9b"]
    BB12["Block 12\n0x711b9c\n0x711b9f"]
    BB13["Block 13\n0x711ba0\n0x711bc3"]
    BB14["Block 14\n0x711bc4\n0x711bdb"]
    BB15["Block 15\n0x711bdc\n0x711be3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x711ac0 | 0x711aeb | 11 |
| 1 | 0x711aec | 0x711afb | 4 |
| 2 | 0x711afc | 0x711aff | 1 |
| 3 | 0x711b00 | 0x711b23 | 9 |
| 4 | 0x711b24 | 0x711b3b | 6 |
| 5 | 0x711b3c | 0x711b47 | 3 |
| 6 | 0x711b48 | 0x711b53 | 3 |
| 7 | 0x711b54 | 0x711b6b | 6 |
| 8 | 0x711b6c | 0x711b77 | 3 |
| 9 | 0x711b78 | 0x711b7b | 1 |
| 10 | 0x711b7c | 0x711b87 | 3 |
| 11 | 0x711b88 | 0x711b9b | 5 |
| 12 | 0x711b9c | 0x711b9f | 1 |
| 13 | 0x711ba0 | 0x711bc3 | 9 |
| 14 | 0x711bc4 | 0x711bdb | 6 |
| 15 | 0x711bdc | 0x711be3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 3 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGetOut * |
| parameter | animId | int * |
| parameter | animGroupId | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a260, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAnimID["ComputeAnimID"]
    IsCarUpsideDown_callee["IsCarUpsideDown"]
    ComputeAnimID -->|"call"| IsCarUpsideDown_callee
    GetGroup_callee["GetGroup"]
    ComputeAnimID -->|"call"| GetGroup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x31a260` | `0x711b08` | No | Yes | IsCarUpsideDown |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x711bc0` | No | Yes | GetGroup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8811d0` | — | — | INDIRECTION | No | Yes |
| `0x8f4258` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarGetOut`

```mermaid
classDiagram
    class CTaskSimpleCarGetOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bHasDoorToOpen
        CAnimBlendAssociation * m_pAnim
        bool m_bIsUpsideDown
        CTaskSimpleCarGetOut()
        CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9371d0`

# Function: `InvalidateNonVisibleEvents`

> **Qualified Name:** `CInterestingEvents::InvalidateNonVisibleEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf088` |
| **Signature** | `void InvalidateNonVisibleEvents(CInterestingEvents * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x6bf088` .. `0x6bf163` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5890
DWARF DIE: deab03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InvalidateNonVisibleEvents(CInterestingEvents * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf088
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void InvalidateNonVisibleEvents(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: ulong | ulong
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CInterestingEvents * | CInterestingEvents
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5890
   DWARF DIE: deab03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InvalidateNonVisibleEvents(CInterestingEvents * this) */

void __thiscall CInterestingEvents::InvalidateNonVisibleEvents(CInterestingEvents *this)

{
  CSimpleTransform *vecEnd;
  bool bVar1;
  CEntity *pCVar2;
  CMatrix *pCVar3;
  CEntity **ppAddress;
  ulong uVar4;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector vCameraOrigin@[???] */
  uVar4 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  ppAddress = &this->m_Events[0].m_pEntity;
  local_40.z = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.z;
  local_40.x = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.x;
  local_40.y = TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.y;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: TInterestingEvent * pEvent@[???] */
    pCVar2 = *ppAddress;
    if (pCVar2 != (CEntity *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: bool bLOS@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pCVar2->super_CPlaceable).m_pMat;
      vecEnd = &(pCVar2->super_CPlaceable).m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        vecEnd = (CSimpleTransform *)&pCVar3->tx;
      }
      bVar1 = CWorld::GetIsLineOfSightClear
                        ((CVector *)&local_40,&vecEnd->m_translate,true,false,false,false,false,true
                         ,false);
      if (!bVar1) {
        *(uint32 *)((long)ppAddress + -4) = 0;
        if (*ppAddress != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(*ppAddress,ppAddress);
        }
        *ppAddress = (CEntity *)0x0;
        if (uVar4 == ((long)this->m_iLookingAtEvent & 0xffffffffU)) {
          this->m_iLookingAtEvent = -1;
        }
      }
    }
    uVar4 = uVar4 + 1;
    ppAddress = ppAddress + 2;
  } while (uVar4 != 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf0ac` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6bf0b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6bf0b4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bf0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bf0c0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bf0c0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000037, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bf0c0` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000c7, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6bf0c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6bf0c4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bf0c4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000047, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bf0c4` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000df, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6bf0c4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bf0c4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bf0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bf0c8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000f7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bf0c8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bf0c8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bf0c8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000f7, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bf0c8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bf0c8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bf0c8` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 21 | `0x6bf0c8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 22 | `0x6bf0c8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 23 | `0x6bf0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 24 | `0x6bf0d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6bf0d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6bf0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6bf0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6bf0d4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6bf0d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6bf0d8` | **CBRANCH** | `` | `(ram, 0x6bf140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6bf0dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6bf0dc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bf0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bf0e0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bf0e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bf0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6bf0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6bf0f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6bf0f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6bf0f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017f, 8), (unique, 0x10000187, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6bf0f4` | **COPY** | `(unique, 0x1000017f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x6bf0f4` | **COPY** | `(unique, 0x10000187, 8)` | `(unique, 0x1000018f, 8)` | Direct copy/assignment of a value |
| 43 | `0x6bf0f4` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x6bf110` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000197, 8), (unique, 0x1000019f, 8),...` | Direct function call |
| 45 | `0x6bf110` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6bf110` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6bf110` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6bf110` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x6bf110` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bf114` | **CBRANCH** | `` | `(ram, 0x6bf140, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6bf114` | **BOOL_NEGATE** | `(unique, 0x10000034, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 52 | `0x6bf118` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 53 | `0x6bf11c` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 54 | `0x6bf11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x6bf11c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6bf11c` | **CAST** | `(unique, 0x100001a7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 57 | `0x6bf11c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 58 | `0x6bf120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6bf120` | **CBRANCH** | `` | `(ram, 0x6bf12c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6bf128` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 61 | `0x6bf128` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6bf128` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6bf128` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6bf12c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x6bf12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6bf12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6bf12c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6bf12c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6bf130` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x6bf130` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 71 | `0x6bf130` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6bf134` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 73 | `0x6bf134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0xab00, 8)` | Integer equality comparison (==) |
| 74 | `0x6bf138` | **CBRANCH** | `` | `(ram, 0x6bf140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6bf13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 76 | `0x6bf13c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6bf13c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bf140` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x6bf140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6bf140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6bf140` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6bf144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6bf148` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6bf14c` | **CBRANCH** | `` | `(ram, 0x6bf0d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6bf160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x6bf160` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x23700, 8) | ? | — | 162 | 383 | 221 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 149 | 383 | 234 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 31 | 383 | 352 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 64 | 467 | 403 |
| bVar1 | (register, 0x4000, 1) | ? | — | 119 | 445 | 326 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 382 | 480 | 98 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 382 | 473 | 91 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 64 | 506 | 442 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 68 | 470 | 402 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 257 | 505 | 248 |
| vecEnd | (unique, 0x1000017f, 8) | ? | — | 257 | 501 | 244 |
| vecEnd | (unique, 0x10000187, 8) | ? | — | 257 | 502 | 245 |
| local_40 | (register, 0x4048, 8) | ? | — | 407 | 498 | 91 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 403 | 407 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 403 | 406 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 404 | 405 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 405 | 406 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 406 | 407 | 1 |
| this | (register, 0x4000, 8) | ? | — | 461 | 472 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInterestingEvents * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40a8, 8) | 0x6bf0d4 | INT_EQUAL@0x6bf134, INT_ADD@0x6bf140 |
| ppAddress | (register, 0x40a0, 8) | 0x6bf0d4 | LOAD@0x6bf0d4, LOAD@0x6bf118, CAST@0x6bf11c, CALL@0x6bf128, STORE@0x6bf12c, PTRADD@0x6b... |
| vecEnd | (unique, 0x3b500, 8) | 0x6bf0f4 | PTRSUB@0x6bf110 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6bf0d4 | INDIRECT@0x6bf110, MULTIEQUAL@0x6bf140 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6bf12c | MULTIEQUAL@0x6bf140, MULTIEQUAL@0x6bf140 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6bf140 | MULTIEQUAL@0x6bf0d4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf088 | — |
| block_1 | BlockNode | B1 | 0x6bf0d4 | — |
| block_2 | BlockNode | B2 | 0x6bf0dc | — |
| block_3 | BlockNode | B3 | 0x6bf0f4 | — |
| block_4 | BlockNode | B4 | 0x6bf0f4 | — |
| block_5 | BlockNode | B5 | 0x6bf118 | — |
| block_6 | BlockNode | B6 | 0x6bf124 | — |
| block_7 | BlockNode | B7 | 0x6bf12c | — |
| block_8 | BlockNode | B8 | 0x6bf13c | — |
| block_9 | BlockNode | B9 | 0x6bf140 | — |
| block_10 | BlockNode | B10 | 0x6bf150 | — |
| stmt_0 | StmtNode | assignment | 0x6bf0ac | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf0b0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bf0b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bf0b4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bf0c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bf0c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x10000037, 8), (const, 0x178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bf0c0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000c7, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_14 | StmtNode | load | 0x6bf0c4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bf0c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bf0c4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000047, 8), (const, 0x178, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bf0c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000df, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x6bf0c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x174, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bf0c4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bf0c4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bf0c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000f7, 8), (const, 0x174, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bf0c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bf0c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bf0c8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000f7, 8), (const, 0x174, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bf0c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bf0c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bf0c8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6bf0c8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6bf0c8 | 22 |
| expr_45 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6bf0d4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bf0d4 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bf0d4 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bf0d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6bf0d4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x6bf0d4 | 28 |
| expr_57 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bf0d8 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6bf0d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6bf140, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6bf0dc | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bf0dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bf0dc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bf0e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bf0e0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bf0e4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bf0ec | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bf0f0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6bf0f4 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bf0f4 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bf0f4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bf0f4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bf0f4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6bf110 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x10000197, 8), (unique, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x6bf110 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x77, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bf110 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bf110 | 47 |
| expr_95 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bf110 | 48 |
| expr_97 | ExprNode | (unique, 0x10000197, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bf110 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6bf114 | 50 |
| expr_101 | ExprNode | None (ram, 0x6bf140, 1), (unique, 0x10000034, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bf114 | 51 |
| expr_103 | ExprNode | (unique, 0x10000034, 1) (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6bf118 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bf11c | 53 |
| expr_107 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6bf11c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bf11c | 55 |
| expr_111 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x82, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bf11c | 56 |
| expr_113 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bf11c | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001af, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bf120 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6bf120 | 59 |
| expr_119 | ExprNode | None (ram, 0x6bf12c, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x6bf128 | 60 |
| expr_121 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bf128 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x87, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bf128 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bf128 | 63 |
| expr_127 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | store | 0x6bf12c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bf12c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x6bf12c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6bf12c | 67 |
| expr_135 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bf12c | 68 |
| expr_137 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6bf130 | 69 |
| expr_139 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bf130 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bf130 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bf134 | 72 |
| expr_145 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bf134 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0xab00, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6bf138 | 74 |
| expr_149 | ExprNode | None (ram, 0x6bf140, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | store | 0x6bf13c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bf13c | 76 |
| expr_153 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x9e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bf13c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bf140 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bf140 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x6bf140 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6bf140 | 81 |
| expr_163 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_164 | StmtNode | assignment | 0x6bf144 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bf148 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6bf14c | 84 |
| expr_169 | ExprNode | None (ram, 0x6bf0d4, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | return | 0x6bf160 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bf160 | 86 |
| expr_173 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf0ac | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6bf0b0 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 2 | 0x6bf0b4 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bf0b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6bf0c0 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 5 | 0x6bf0c0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x178, 8)) | (unique, 0x100000c7, 8) | (unique, 0x10000037, 8), (const, 0x178, 8) | inferred |
| 6 | 0x6bf0c0 | (unique, 0x100000f7, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000c7, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 7 | 0x6bf0c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6bf0c4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 9 | 0x6bf0c4 | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x178, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000047, 8), (const, 0x178, 8) | inferred |
| 10 | 0x6bf0c4 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000df, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000df, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 11 | 0x6bf0c4 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x174, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x174, 8) | inferred |
| 12 | 0x6bf0c4 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6bf0c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6bf0c8 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x174, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000f7, 8), (const, 0x174, 8) | inferred |
| 15 | 0x6bf0c8 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bf0c8 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bf0c8 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x174, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000f7, 8), (const, 0x174, 8) | inferred |
| 18 | 0x6bf0c8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6bf0c8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6bf0c8 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x6bf0c8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 22 | 0x6bf0c8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 23 | 0x6bf0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 24 | 0x6bf0d4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x6bf0d4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6bf0d4 | (stack, 0xffffffffffffffc0, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 27 | 0x6bf0d4 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 28 | 0x6bf0d4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 29 | 0x6bf0d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6bf0d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bf140, 1) |  | (ram, 0x6bf140, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6bf0dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6bf0dc | (unique, 0x10000077, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6bf0dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6bf0e0 | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6bf0e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6bf0e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 37 | 0x6bf0ec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 38 | 0x6bf0f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6bf0f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6bf0f4 | (unique, 0x3b500, 8) = phi((unique, 0x1000017f, 8), (unique, 0x10000187, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | inferred |
| 41 | 0x6bf0f4 | (unique, 0x1000017f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017f, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6bf0f4 | (unique, 0x10000187, 8) = copy((unique, 0x1000018f, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000018f, 8) | inferred |
| 43 | 0x6bf0f4 | (unique, 0x1000018f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6bf110 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000197, 8), (unique, 0x1000019f, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000197, 8), (unique, 0x1000019f, 8... | inferred |
| 45 | 0x6bf110 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x77, 4) | inferred |
| 46 | 0x6bf110 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | inferred |
| 47 | 0x6bf110 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x77, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x77, 4) | inferred |
| 48 | 0x6bf110 | (unique, 0x10000197, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000197, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6bf110 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000019f, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 50 | 0x6bf114 | if ((unique, 0x10000034, 1)) goto (ram, 0x6bf140, 1) |  | (ram, 0x6bf140, 1), (unique, 0x10000034, 1) | inferred |
| 51 | 0x6bf114 | (unique, 0x10000034, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000034, 1) | (register, 0x4000, 1) | inferred |
| 52 | 0x6bf118 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 53 | 0x6bf11c | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 54 | 0x6bf11c | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 55 | 0x6bf11c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x82, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x82, 4) | inferred |
| 56 | 0x6bf11c | (unique, 0x100001a7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001a7, 8) | (register, 0x40a0, 8) | inferred |
| 57 | 0x6bf11c | (unique, 0xcb00, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001af, 8) | inferred |
| 58 | 0x6bf120 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6bf120 | if ((unique, 0x31600, 1)) goto (ram, 0x6bf12c, 1) |  | (ram, 0x6bf12c, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x6bf128 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 61 | 0x6bf128 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x87, 4) | inferred |
| 62 | 0x6bf128 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | inferred |
| 63 | 0x6bf128 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x87, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x87, 4) | inferred |
| 64 | 0x6bf12c | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 65 | 0x6bf12c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 66 | 0x6bf12c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 67 | 0x6bf12c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8a, 4) | inferred |
| 68 | 0x6bf12c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 69 | 0x6bf130 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x6bf130 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 71 | 0x6bf130 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 72 | 0x6bf134 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 73 | 0x6bf134 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (unique, 0xab00, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0xab00, 8) | inferred |
| 74 | 0x6bf138 | if ((register, 0x108, 1)) goto (ram, 0x6bf140, 1) |  | (ram, 0x6bf140, 1), (register, 0x108, 1) | inferred |
| 75 | 0x6bf13c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 76 | 0x6bf13c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x9e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x9e, 4) | inferred |
| 77 | 0x6bf13c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 78 | 0x6bf140 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 79 | 0x6bf140 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 80 | 0x6bf140 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 81 | 0x6bf140 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 82 | 0x6bf144 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6bf148 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6bf14c | if ((register, 0x108, 1)) goto (ram, 0x6bf0d4, 1) |  | (ram, 0x6bf0d4, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6bf160 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x6bf160 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf088\n0x6bf0d0"]
    BB1["Block 1\n0x6bf0d4\n0x6bf0d8"]
    BB2["Block 2\n0x6bf0dc\n0x6bf0f4"]
    BB3["Block 3\n0x6bf0f4\n0x6bf0f4"]
    BB4["Block 4\n0x6bf0f4\n0x6bf114"]
    BB5["Block 5\n0x6bf118\n0x6bf120"]
    BB6["Block 6\n0x6bf124\n0x6bf128"]
    BB7["Block 7\n0x6bf12c\n0x6bf138"]
    BB8["Block 8\n0x6bf13c\n0x6bf13c"]
    BB9["Block 9\n0x6bf140\n0x6bf14c"]
    BB10["Block 10\n0x6bf150\n0x6bf160"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf088 | 0x6bf0d0 | 0 | 1 |
| 1 | 0x6bf0d4 | 0x6bf0d8 | 2 | 2 |
| 2 | 0x6bf0dc | 0x6bf0f4 | 1 | 2 |
| 3 | 0x6bf0f4 | 0x6bf0f4 | 1 | 1 |
| 4 | 0x6bf0f4 | 0x6bf114 | 2 | 2 |
| 5 | 0x6bf118 | 0x6bf120 | 1 | 2 |
| 6 | 0x6bf124 | 0x6bf128 | 1 | 1 |
| 7 | 0x6bf12c | 0x6bf138 | 2 | 2 |
| 8 | 0x6bf13c | 0x6bf13c | 1 | 1 |
| 9 | 0x6bf140 | 0x6bf14c | 4 | 2 |
| 10 | 0x6bf150 | 0x6bf160 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf088\n0x6bf0d3"]
    BB1["Block 1\n0x6bf0d4\n0x6bf0db"]
    BB2["Block 2\n0x6bf0dc\n0x6bf117"]
    BB3["Block 3\n0x6bf118\n0x6bf123"]
    BB4["Block 4\n0x6bf124\n0x6bf12b"]
    BB5["Block 5\n0x6bf12c\n0x6bf13b"]
    BB6["Block 6\n0x6bf13c\n0x6bf13f"]
    BB7["Block 7\n0x6bf140\n0x6bf14f"]
    BB8["Block 8\n0x6bf150\n0x6bf163"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf088 | 0x6bf0d3 | 19 |
| 1 | 0x6bf0d4 | 0x6bf0db | 2 |
| 2 | 0x6bf0dc | 0x6bf117 | 15 |
| 3 | 0x6bf118 | 0x6bf123 | 3 |
| 4 | 0x6bf124 | 0x6bf12b | 2 |
| 5 | 0x6bf12c | 0x6bf13b | 4 |
| 6 | 0x6bf13c | 0x6bf13f | 1 |
| 7 | 0x6bf140 | 0x6bf14f | 4 |
| 8 | 0x6bf150 | 0x6bf163 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InvalidateNonVisibleEvents["InvalidateNonVisibleEvents"]
    InvalidateNonVisibleEvents_caller["InvalidateNonVisibleEvents"]
    InvalidateNonVisibleEvents_caller --> InvalidateNonVisibleEvents
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    InvalidateNonVisibleEvents -->|"call"| GetIsLineOfSightClear_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    InvalidateNonVisibleEvents -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InvalidateNonVisibleEvents` | `CInterestingEvents` | `0x322ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6bf110` | No | Yes | GetIsLineOfSightClear |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bf128` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942618` | — | — | DATA | No | Yes |
| `0x322adc` | CInterestingEvents::InvalidateNonVisibleEvents | CInterestingEvents | COMPUTED_CALL | Yes | Yes |
| `0x87dca8` | — | — | INDIRECTION | No | Yes |
| `0x8e6b18` | — | — | DATA | No | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```


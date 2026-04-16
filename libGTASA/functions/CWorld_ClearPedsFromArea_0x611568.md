# Function: `ClearPedsFromArea`

> **Qualified Name:** `CWorld::ClearPedsFromArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611568` |
| **Signature** | `void ClearPedsFromArea(float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x611568` .. `0x61167f` |

## Function Metadata

**Comment:**

World.cpp:5082
DWARF DIE: adcc77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611568
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearPedsFromArea(float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:5082
   DWARF DIE: adcc77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ClearPedsFromArea(float MinX,float MinY,float MinZ,float MaxX,float MaxY,float MaxZ)

{
  CPed *this;
  uint8 *puVar1;
  uint uVar2;
  CPedPool *pCVar3;
  bool bVar4;
  Bool8 BVar5;
  long lVar6;
  ulong uVar7;
  StorageType *pauVar8;
  
                    /* Unresolved local var: CPedPool * pPedPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: int32 loop@[???]
                       Unresolved local var: CVector vecPos@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  uVar2 = CPools::ms_pPedPool->m_nSize;
  if (0 < (int)uVar2) {
    lVar6 = 0;
    uVar7 = 0;
    do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar3->m_aFlags[uVar7]) {
        pauVar8 = pCVar3->m_aStorage;
        this = (CPed *)(*pauVar8 + lVar6);
        if (((this != (CPed *)0x0) && (bVar4 = CPed::IsPlayer(this), !bVar4)) &&
           (BVar5 = CPed::CanBeDeleted(this), BVar5 != '\0')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar1 = *pauVar8 + lVar6 + 8;
          if (*(long *)(*pauVar8 + lVar6 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(*pauVar8 + lVar6 + 0x18) + 0x30);
          }
          if ((((MinX <= *(float *)puVar1) && (*(float *)puVar1 <= MaxX)) &&
              ((MinY <= *(float *)(puVar1 + 4) &&
               ((*(float *)(puVar1 + 4) <= MaxY && (MinZ <= *(float *)(puVar1 + 8))))))) &&
             (*(float *)(puVar1 + 8) <= MaxZ)) {
            CPopulation::RemovePed(this);
          }
        }
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x9c8;
    } while (uVar2 != uVar7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611568` | **COPY** | `(unique, 0x10000104, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x6115ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6115ac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6115ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6115b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000011c, 4)` | Signed integer less-than (<) |
| 5 | `0x6115b4` | **CBRANCH** | `` | `(ram, 0x611660, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6115b4` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x6115b8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6115bc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x6115c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6115c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6115c0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6115c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6115c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6115c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6115c4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x6115c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000120, 1)` | Signed integer less-than (<) |
| 17 | `0x6115c8` | **CBRANCH** | `` | `(ram, 0x611650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6115c8` | **CAST** | `(unique, 0x10000120, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 19 | `0x6115cc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 20 | `0x6115cc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6115d0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6115d0` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x100000c4, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6115d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 24 | `0x6115d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6115d4` | **CBRANCH** | `` | `(ram, 0x611650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6115dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x24100, 8)` | Direct function call |
| 27 | `0x6115dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6115e0` | **CBRANCH** | `` | `(ram, 0x611650, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6115e0` | **BOOL_NEGATE** | `(unique, 0x10000081, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x6115e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (unique, 0x24100, 8)` | Direct function call |
| 31 | `0x6115e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6115f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6115f0` | **CBRANCH** | `` | `(ram, 0x611650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6115f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 35 | `0x6115f8` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Integer addition |
| 36 | `0x6115f8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6115f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6115f8` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 39 | `0x6115fc` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x6115fc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6115fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f4, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x611600` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 43 | `0x611600` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 44 | `0x611604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x611608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x611608` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010c, 8), (unique, 0x10000114, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x611608` | **COPY** | `(unique, 0x1000010c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x611608` | **COPY** | `(unique, 0x10000114, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x61160c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 50 | `0x61160c` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 51 | `0x611610` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 52 | `0x611614` | **CBRANCH** | `` | `(ram, 0x611650, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x61161c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 54 | `0x61161c` | **CBRANCH** | `` | `(ram, 0x611650, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x611620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 56 | `0x611620` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x611620` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x611624` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 59 | `0x611628` | **CBRANCH** | `` | `(ram, 0x611650, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x611630` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 61 | `0x611630` | **CBRANCH** | `` | `(ram, 0x611650, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x611634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 63 | `0x611634` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x611634` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x611638` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 66 | `0x61163c` | **CBRANCH** | `` | `(ram, 0x611650, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x611644` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 68 | `0x611644` | **CBRANCH** | `` | `(ram, 0x611650, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x61164c` | **CALL** | `` | `(ram, 0x321190, 8), (unique, 0x24100, 8)` | Direct function call |
| 70 | `0x61164c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x611650` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x611650` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x611654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 74 | `0x611658` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x9c8, 8)` | Integer addition |
| 75 | `0x61165c` | **CBRANCH** | `` | `(ram, 0x6115c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x611660` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x61167c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x61167c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxZ | (register, 0x50a0, 4) | ? | — | 265 | 265 | 0 |
| pauVar8 | (register, 0x40c0, 8) | ? | — | 97 | 1023 | 926 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 273 | 581 | 308 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 88 | 581 | 493 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 82 | 581 | 499 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 289 | 579 | 290 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 289 | 1020 | 731 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 81 | 579 | 498 |
| BVar5 | (register, 0x4000, 1) | ? | — | 117 | 120 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 109 | 978 | 869 |
| pCVar3 | (unique, 0x10000104, 8) | ? | — | 1013 | 1025 | 12 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 67 | 1028 | 961 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 451 | 1033 | 582 |
| puVar1 | (unique, 0x1000010c, 8) | ? | — | 451 | 1026 | 575 |
| puVar1 | (unique, 0x10000114, 8) | ? | — | 451 | 1027 | 576 |
| this | (unique, 0x24100, 8) | ? | — | 105 | 1030 | 925 |
| MinX | (register, 0x5000, 4) | ? | — | 849 | 849 | 0 |
| MinZ | (register, 0x5040, 4) | ? | — | 875 | 875 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 862 | 862 | 0 |
| MaxY | (register, 0x5080, 4) | ? | — | 229 | 229 | 0 |
| MaxX | (register, 0x5060, 4) | ? | — | 193 | 193 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxZ | float | 1 |
| MinX | float | 1 |
| MinZ | float | 1 |
| MinY | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x40b8, 8) | 0x6115c0 | PTRADD@0x6115c4, INT_ADD@0x611650 |
| lVar6 | (register, 0x40b0, 8) | 0x6115c0 | PTRADD@0x6115d0, INT_ADD@0x6115f8, INT_ADD@0x6115fc, INT_ADD@0x611658 |
| puVar1 | (unique, 0x3b500, 8) | 0x611608 | CAST@0x61160c, PTRADD@0x611620, PTRADD@0x611634 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 50

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611568 | — |
| block_1 | BlockNode | B1 | 0x6115b8 | — |
| block_2 | BlockNode | B2 | 0x6115c0 | — |
| block_3 | BlockNode | B3 | 0x6115cc | — |
| block_4 | BlockNode | B4 | 0x6115d8 | — |
| block_5 | BlockNode | B5 | 0x6115e4 | — |
| block_6 | BlockNode | B6 | 0x6115f4 | — |
| block_7 | BlockNode | B7 | 0x611608 | — |
| block_8 | BlockNode | B8 | 0x611608 | — |
| block_9 | BlockNode | B9 | 0x611618 | — |
| block_10 | BlockNode | B10 | 0x611620 | — |
| block_11 | BlockNode | B11 | 0x61162c | — |
| block_12 | BlockNode | B12 | 0x611634 | — |
| block_13 | BlockNode | B13 | 0x611640 | — |
| block_14 | BlockNode | B14 | 0x611648 | — |
| block_15 | BlockNode | B15 | 0x611650 | — |
| block_16 | BlockNode | B16 | 0x611660 | — |
| stmt_0 | StmtNode | assignment | 0x611568 | 0 |
| expr_1 | ExprNode | (unique, 0x10000104, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6115ac | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6115ac | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6115ac | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6115b4 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000011c, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6115b4 | 5 |
| expr_11 | ExprNode | None (ram, 0x611660, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6115b4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6115b8 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6115bc | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6115c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6115c0 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6115c0 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6115c0 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6115c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6115c4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | load | 0x6115c4 | 15 |
| expr_31 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6115c8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000120, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6115c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x611650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6115c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000120, 1) (unique, 0x4b700, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6115cc | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6115cc | 20 |
| expr_41 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6115d0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6115d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000c4, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x6115d0 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000121, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6115d4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6115d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x611650, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6115dc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6115dc | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6115e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x611650, 1), (unique, 0x10000081, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6115e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000081, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6115e8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x323410, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6115e8 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6115f0 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6115f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x611650, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6115f8 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6115f8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6115f8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6115f8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (unique, 0x100000d4, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x6115f8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6115fc | 39 |
| expr_79 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6115fc | 40 |
| expr_81 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6115fc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f4, 8), (unique, 0x100000dc, 8), (const... | — | — |
| stmt_84 | StmtNode | assignment | 0x611600 | 42 |
| expr_85 | ExprNode | (unique, 0x10000131, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x611600 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000131, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x611604 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x611608 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x611608 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x611608 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x611608 | 48 |
| expr_97 | ExprNode | (unique, 0x10000114, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x61160c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x61160c | 50 |
| expr_101 | ExprNode | (unique, 0x10000139, 8) (unique, 0x3b500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x611610 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x611614 | 52 |
| expr_105 | ExprNode | None (ram, 0x611650, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x61161c | 53 |
| expr_107 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x61161c | 54 |
| expr_109 | ExprNode | None (ram, 0x611650, 1), (unique, 0x2800, 1) | — | — |
| stmt_110 | StmtNode | load | 0x611620 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x611620 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x611620 | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x611624 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x611628 | 59 |
| expr_119 | ExprNode | None (ram, 0x611650, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x611630 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x611630 | 61 |
| expr_123 | ExprNode | None (ram, 0x611650, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | load | 0x611634 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x611634 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x611634 | 64 |
| expr_129 | ExprNode | (unique, 0x10000149, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x611638 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x61163c | 66 |
| expr_133 | ExprNode | None (ram, 0x611650, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x611644 | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x611644 | 68 |
| expr_137 | ExprNode | None (ram, 0x611650, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | call | 0x61164c | 69 |
| expr_139 | ExprNode | None (ram, 0x321190, 8), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x61164c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x611650 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x611650 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_146 | StmtNode | assignment | 0x611654 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x611658 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x9c8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x61165c | 75 |
| expr_151 | ExprNode | None (ram, 0x6115c0, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x611660 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_154 | StmtNode | return | 0x61167c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x61167c | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611568 | (unique, 0x10000104, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000104, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x6115ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6115ac | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x6115ac | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6115b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000011c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000011c, 4) | inferred |
| 5 | 0x6115b4 | if ((unique, 0x2400, 1)) goto (ram, 0x611660, 1) |  | (ram, 0x611660, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6115b4 | (unique, 0x1000011c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000011c, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x6115b8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6115bc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x6115c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6115c0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6115c0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6115c0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 13 | 0x6115c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6115c4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 15 | 0x6115c4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x6115c8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000120, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000120, 1) | inferred |
| 17 | 0x6115c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x6115c8 | (unique, 0x10000120, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000120, 1) | (unique, 0x4b700, 1) | inferred |
| 19 | 0x6115cc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 20 | 0x6115cc | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6115d0 | (unique, 0x100000c4, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6115d0 | (unique, 0x10000121, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000c4, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x6115d0 | (unique, 0x24100, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x24100, 8) | (unique, 0x10000121, 8) | inferred |
| 24 | 0x6115d4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6115d4 | if ((unique, 0x31600, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6115dc | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x24100, 8) | inferred |
| 27 | 0x6115dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6d, 4) | inferred |
| 28 | 0x6115e0 | if ((unique, 0x10000081, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (unique, 0x10000081, 1) | inferred |
| 29 | 0x6115e0 | (unique, 0x10000081, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000081, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x6115e8 | (register, 0x4000, 1) = (ram, 0x323410, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x6115e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x75, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x75, 4) | inferred |
| 32 | 0x6115f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6115f0 | if ((unique, 0x31500, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x6115f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 35 | 0x6115f8 | (unique, 0x100000d4, 8) = (register, 0x40b0, 8) + (const, 0x18, 8) | (unique, 0x100000d4, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | exact |
| 36 | 0x6115f8 | (unique, 0x100000e4, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6115f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e4, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (unique, 0x100000d4, 8), (const, 0x1, 8) | inferred |
| 38 | 0x6115f8 | (unique, 0x10000129, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000129, 8) | (unique, 0xc200, 8) | inferred |
| 39 | 0x6115fc | (unique, 0x100000dc, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x100000dc, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 40 | 0x6115fc | (unique, 0x100000f4, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6115fc | (unique, 0x23700, 8) = ptradd((unique, 0x100000f4, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f4, 8), (unique, 0x100000dc, 8), (const, 0x1, 8) | inferred |
| 42 | 0x611600 | (unique, 0x10000131, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000131, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 43 | 0x611600 | (unique, 0x23700, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x23700, 8) | (unique, 0x10000131, 8) | inferred |
| 44 | 0x611604 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x611608 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x611608 | (unique, 0x3b500, 8) = phi((unique, 0x1000010c, 8), (unique, 0x10000114, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | inferred |
| 47 | 0x611608 | (unique, 0x1000010c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010c, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x611608 | (unique, 0x10000114, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000114, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x61160c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 50 | 0x61160c | (unique, 0x10000139, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000139, 8) | (unique, 0x3b500, 8) | inferred |
| 51 | 0x611610 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x611614 | if ((register, 0x100, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (register, 0x100, 1) | inferred |
| 53 | 0x61161c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x61161c | if ((unique, 0x2800, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (unique, 0x2800, 1) | inferred |
| 55 | 0x611620 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 56 | 0x611620 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 57 | 0x611620 | (unique, 0x10000141, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000141, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x611624 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x611628 | if ((register, 0x100, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (register, 0x100, 1) | inferred |
| 60 | 0x611630 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x611630 | if ((unique, 0x2800, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x611634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 63 | 0x611634 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 64 | 0x611634 | (unique, 0x10000149, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000149, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x611638 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x61163c | if ((register, 0x100, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (register, 0x100, 1) | inferred |
| 67 | 0x611644 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 68 | 0x611644 | if ((unique, 0x2800, 1)) goto (ram, 0x611650, 1) |  | (ram, 0x611650, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x61164c | (ram, 0x321190, 8)((unique, 0x24100, 8)) |  | (ram, 0x321190, 8), (unique, 0x24100, 8) | inferred |
| 70 | 0x61164c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10d, 4) | inferred |
| 71 | 0x611650 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 72 | 0x611650 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 73 | 0x611654 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x611658 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x9c8, 8) | exact |
| 75 | 0x61165c | if ((register, 0x108, 1)) goto (ram, 0x6115c0, 1) |  | (ram, 0x6115c0, 1), (register, 0x108, 1) | inferred |
| 76 | 0x611660 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 77 | 0x61167c | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x61167c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x611568\n0x6115b4"]
    BB1["Block 1\n0x6115b8\n0x6115bc"]
    BB2["Block 2\n0x6115c0\n0x6115c8"]
    BB3["Block 3\n0x6115cc\n0x6115d4"]
    BB4["Block 4\n0x6115d8\n0x6115e0"]
    BB5["Block 5\n0x6115e4\n0x6115f0"]
    BB6["Block 6\n0x6115f4\n0x611608"]
    BB7["Block 7\n0x611608\n0x611608"]
    BB8["Block 8\n0x611608\n0x611614"]
    BB9["Block 9\n0x611618\n0x61161c"]
    BB10["Block 10\n0x611620\n0x611628"]
    BB11["Block 11\n0x61162c\n0x611630"]
    BB12["Block 12\n0x611634\n0x61163c"]
    BB13["Block 13\n0x611640\n0x611644"]
    BB14["Block 14\n0x611648\n0x61164c"]
    BB15["Block 15\n0x611650\n0x61165c"]
    BB16["Block 16\n0x611660\n0x61167c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611568 | 0x6115b4 | 0 | 2 |
| 1 | 0x6115b8 | 0x6115bc | 1 | 1 |
| 2 | 0x6115c0 | 0x6115c8 | 2 | 2 |
| 3 | 0x6115cc | 0x6115d4 | 1 | 2 |
| 4 | 0x6115d8 | 0x6115e0 | 1 | 2 |
| 5 | 0x6115e4 | 0x6115f0 | 1 | 2 |
| 6 | 0x6115f4 | 0x611608 | 1 | 2 |
| 7 | 0x611608 | 0x611608 | 1 | 1 |
| 8 | 0x611608 | 0x611614 | 2 | 2 |
| 9 | 0x611618 | 0x61161c | 1 | 2 |
| 10 | 0x611620 | 0x611628 | 1 | 2 |
| 11 | 0x61162c | 0x611630 | 1 | 2 |
| 12 | 0x611634 | 0x61163c | 1 | 2 |
| 13 | 0x611640 | 0x611644 | 1 | 2 |
| 14 | 0x611648 | 0x61164c | 1 | 1 |
| 15 | 0x611650 | 0x61165c | 11 | 2 |
| 16 | 0x611660 | 0x61167c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x611568\n0x6115b7"]
    BB1["Block 1\n0x6115b8\n0x6115bf"]
    BB2["Block 2\n0x6115c0\n0x6115cb"]
    BB3["Block 3\n0x6115cc\n0x6115d7"]
    BB4["Block 4\n0x6115d8\n0x6115e3"]
    BB5["Block 5\n0x6115e4\n0x6115f3"]
    BB6["Block 6\n0x6115f4\n0x611617"]
    BB7["Block 7\n0x611618\n0x61161f"]
    BB8["Block 8\n0x611620\n0x61162b"]
    BB9["Block 9\n0x61162c\n0x611633"]
    BB10["Block 10\n0x611634\n0x61163f"]
    BB11["Block 11\n0x611640\n0x611647"]
    BB12["Block 12\n0x611648\n0x61164f"]
    BB13["Block 13\n0x611650\n0x61165f"]
    BB14["Block 14\n0x611660\n0x61167f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611568 | 0x6115b7 | 20 |
| 1 | 0x6115b8 | 0x6115bf | 2 |
| 2 | 0x6115c0 | 0x6115cb | 3 |
| 3 | 0x6115cc | 0x6115d7 | 3 |
| 4 | 0x6115d8 | 0x6115e3 | 3 |
| 5 | 0x6115e4 | 0x6115f3 | 4 |
| 6 | 0x6115f4 | 0x611617 | 9 |
| 7 | 0x611618 | 0x61161f | 2 |
| 8 | 0x611620 | 0x61162b | 3 |
| 9 | 0x61162c | 0x611633 | 2 |
| 10 | 0x611634 | 0x61163f | 3 |
| 11 | 0x611640 | 0x611647 | 2 |
| 12 | 0x611648 | 0x61164f | 2 |
| 13 | 0x611650 | 0x61165f | 4 |
| 14 | 0x611660 | 0x61167f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxZ | float |
| parameter | MinX | float |
| parameter | MinZ | float |
| parameter | MinY | float |
| parameter | MaxY | float |
| parameter | MaxX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPedsFromArea["ClearPedsFromArea"]
    ClearPedsFromArea_caller["ClearPedsFromArea"]
    ClearPedsFromArea_caller --> ClearPedsFromArea
    IsPlayer_callee["IsPlayer"]
    ClearPedsFromArea -->|"call"| IsPlayer_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearPedsFromArea -->|"call"| CanBeDeleted_callee
    RemovePed_callee["RemovePed"]
    ClearPedsFromArea -->|"call"| RemovePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearPedsFromArea` | `CWorld` | `0x326af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6115dc` | No | Yes | IsPlayer |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x6115e8` | No | Yes | CanBeDeleted |
| `RemovePed` | `CPopulation` | `0x321190` | `0x61164c` | No | Yes | RemovePed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944628` | — | — | DATA | No | Yes |
| `0x326afc` | CWorld::ClearPedsFromArea | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879dd0` | — | — | INDIRECTION | No | Yes |
| `0x8d5c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CWorld::ClearPedsFromArea | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```


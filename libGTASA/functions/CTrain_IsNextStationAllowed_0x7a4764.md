# Function: `IsNextStationAllowed`

> **Qualified Name:** `CTrain::IsNextStationAllowed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4764` |
| **Signature** | `bool IsNextStationAllowed(CTrain * pTrain)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x7a4764` .. `0x7a489f` |

## Function Metadata

**Comment:**

train.cpp:3084
DWARF DIE: 119c752
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4764
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: bool IsNextStationAllowed(CTrain * pTrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLevelFromPosition @ 0x330ee0 | CTheZones
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTrain * | CTrain
 * TYPE: eLevelName | eLevelName
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:3084
   DWARF DIE: 119c752
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTrain::IsNextStationAllowed(CTrain *pTrain)

{
  eLevelName eVar1;
  CTrain *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  do {
                    /* Unresolved local var: float PosOnTrack@[???]
                       Unresolved local var: eLevelName Level@[???]
                       Unresolved local var: CTrain * pEngine@[???]
                       Unresolved local var: Int32 Station@[???] */
    pCVar2 = pTrain;
                    /* Begin: inline CTrain * FindEngine(CTrain * pEngine)
                       Unresolved local var: CTrain * pTrain@[???] */
    pTrain = pCVar2->pLinkedToForward;
  } while (pCVar2->pLinkedToForward != (CTrain *)0x0);
                    /* Begin: inline void FindNextStationPositionInDirection(bool bDir, float
                       PosOnTrack, float * pResultPosOnTrack, Int32 * pStation)
                       Unresolved local var: Int32 Station@[???] */
  fVar6 = pCVar2->PositionOnTrack;
  if (StationDist[0] <= fVar6) {
    if (StationDist[1] <= fVar6) {
      if (StationDist[2] <= fVar6) {
        if (StationDist[3] <= fVar6) {
          if (StationDist[4] <= fVar6) {
            if (StationDist[5] <= fVar6) {
              uVar3 = 6;
            }
            else {
              uVar3 = 5;
            }
          }
          else {
            uVar3 = 4;
          }
        }
        else {
          uVar3 = 3;
        }
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  uVar4 = 0;
  if (uVar3 < 6) {
    uVar4 = uVar3;
  }
  if (((ushort)pCVar2->m_nTrainFlags & 0x40) == 0) {
    iVar5 = 5;
    if (uVar4 != 0) {
      iVar5 = -1;
    }
    uVar4 = iVar5 + uVar4;
  }
  if (ABS(fVar6 - StationDist[(int)uVar4]) < 100.0) {
    iVar5 = uVar4 + (((ushort)pCVar2->m_nTrainFlags & 0x40) >> 5);
    uVar4 = iVar5 - 1;
    uVar3 = iVar5 + 5;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = 0;
    if ((int)uVar3 < 6) {
      uVar4 = uVar3;
    }
  }
  eVar1 = CTheZones::GetLevelFromPosition(aStationCoors + (int)uVar4);
  fVar6 = CStats::GetStatValue(0xb5);
  return (float)(int)eVar1 <= fVar6 + 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4764` | **MULTIEQUAL** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000bc, 8), (unique, 0x100000c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x7a4764` | **COPY** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x7a4764` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100000cc, 8)` | Direct copy/assignment of a value |
| 3 | `0x7a4768` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7a4768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x790, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a476c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7a476c` | **CBRANCH** | `` | `(ram, 0x7a4764, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a476c` | **COPY** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x7a4774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7a4774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a477c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x7a477c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a4784` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Bitwise AND |
| 13 | `0x7a4784` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100000e0, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7a4784` | **INT_AND** | `(unique, 0x10000054, 2)` | `(unique, 0x100000e2, 2), (const, 0x40, 2)` | Bitwise AND |
| 15 | `0x7a4784` | **CAST** | `(unique, 0x100000e0, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 16 | `0x7a4784` | **CAST** | `(unique, 0x100000e2, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 17 | `0x7a478c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3030, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x7a478c` | **CBRANCH** | `` | `(ram, 0x7a4798, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7a4790` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7a4794` | **BRANCH** | `` | `(ram, 0x7a4800, 1)` | Unconditional jump to target address |
| 21 | `0x7a47a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3034, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 22 | `0x7a47a0` | **CBRANCH** | `` | `(ram, 0x7a47ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a47a4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x7a47a8` | **BRANCH** | `` | `(ram, 0x7a4800, 1)` | Unconditional jump to target address |
| 25 | `0x7a47b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3038, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 26 | `0x7a47b4` | **CBRANCH** | `` | `(ram, 0x7a47c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7a47b8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x7a47bc` | **BRANCH** | `` | `(ram, 0x7a4800, 1)` | Unconditional jump to target address |
| 29 | `0x7a47c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb303c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 30 | `0x7a47c8` | **CBRANCH** | `` | `(ram, 0x7a47d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7a47cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 32 | `0x7a47d0` | **BRANCH** | `` | `(ram, 0x7a4800, 1)` | Unconditional jump to target address |
| 33 | `0x7a47dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 34 | `0x7a47dc` | **CBRANCH** | `` | `(ram, 0x7a47e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a47e0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 36 | `0x7a47e4` | **BRANCH** | `` | `(ram, 0x7a4800, 1)` | Unconditional jump to target address |
| 37 | `0x7a47f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3044, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x7a47f0` | **CBRANCH** | `` | `(ram, 0x7a47fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7a47f4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 40 | `0x7a47f8` | **BRANCH** | `` | `(ram, 0x7a4800, 1)` | Unconditional jump to target address |
| 41 | `0x7a47fc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 42 | `0x7a4800` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7a4804` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4050, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 44 | `0x7a4804` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7a4804` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7a4804` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7a4804` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 48 | `0x7a4804` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 49 | `0x7a4808` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000054, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x7a4808` | **CBRANCH** | `` | `(ram, 0x7a481c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7a480c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x7a4814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a4814` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 54 | `0x7a4814` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4058, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7a4814` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 56 | `0x7a4818` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 57 | `0x7a481c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100000e4, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x7a481c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 59 | `0x7a481c` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0x3b200, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7a481c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a481c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000007c, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7a481c` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| 63 | `0x7a4828` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 64 | `0x7a482c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 65 | `0x7a4830` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 66 | `0x7a4834` | **CBRANCH** | `` | `(ram, 0x7a4858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a4834` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x1000003e, 4)` | Direct copy/assignment of a value |
| 68 | `0x7a483c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x7a483c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000003e, 4), (unique, 0x7f00, 4)` | Integer addition |
| 70 | `0x7a4840` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x7a4844` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Integer addition |
| 72 | `0x7a4848` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000e8, 4)` | Signed integer less-than (<) |
| 73 | `0x7a4848` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 74 | `0x7a484c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7a484c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7a484c` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 77 | `0x7a484c` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 78 | `0x7a4854` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000ec, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 79 | `0x7a4854` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7a4854` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7a4854` | **COPY** | `(unique, 0x100000d8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 82 | `0x7a4854` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 83 | `0x7a4854` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 84 | `0x7a4858` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (unique, 0x100000dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7a4870` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100000f0, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x7a4870` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a4870` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7a4870` | **CAST** | `(unique, 0x100000f0, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 89 | `0x7a4874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x7a4874` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7a4874` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7a4874` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7a4874` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a4874` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7a4874` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7a4878` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x100000f4, 4)` | P-code operation |
| 97 | `0x7a4878` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 98 | `0x7a4880` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 99 | `0x7a4880` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7a4880` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7a4880` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7a4880` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7a4880` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7a4880` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7a488c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 106 | `0x7a4890` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 107 | `0x7a489c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x7a489c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 109 | `0x7a489c` | **COPY** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4)` | Direct copy/assignment of a value |
| 110 | `0x7a489c` | **COPY** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4)` | Direct copy/assignment of a value |
| 111 | `0x7a489c` | **COPY** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4)` | Direct copy/assignment of a value |
| 112 | `0x7a489c` | **COPY** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4)` | Direct copy/assignment of a value |
| 113 | `0x7a489c` | **COPY** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4)` | Direct copy/assignment of a value |
| 114 | `0x7a489c` | **COPY** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 7 | 362 | 355 |
| fVar6 | (register, 0x5000, 4) | ? | — | 210 | 222 | 12 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 130 | 139 | 9 |
| iVar5 | (unique, 0x3cc00, 4) | ? | — | 81 | 406 | 325 |
| iVar5 | (unique, 0x3cc00, 4) | ? | — | 76 | 406 | 330 |
| iVar5 | (register, 0x4058, 4) | ? | — | 406 | 532 | 126 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 81 | 652 | 571 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 67 | 652 | 585 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 134 | 749 | 615 |
| uVar4 | (unique, 0x1000003e, 4) | ? | — | 130 | 748 | 618 |
| uVar4 | (unique, 0x100000b4, 4) | ? | — | 405 | 738 | 333 |
| uVar4 | (unique, 0x100000b8, 4) | ? | — | 405 | 739 | 334 |
| uVar4 | (unique, 0x100000d4, 4) | ? | — | 647 | 743 | 96 |
| uVar4 | (unique, 0x100000d8, 4) | ? | — | 647 | 744 | 97 |
| uVar4 | (unique, 0x100000dc, 4) | ? | — | 647 | 745 | 98 |
| uVar4 | (register, 0x4050, 4) | ? | — | 647 | 751 | 104 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 404 | 750 | 346 |
| uVar3 | (unique, 0x100000ac, 4) | ? | — | 404 | 736 | 332 |
| uVar3 | (unique, 0x100000b0, 4) | ? | — | 404 | 737 | 333 |
| uVar3 | (register, 0x4050, 4) | ? | — | 54 | 739 | 685 |
| uVar3 | (register, 0x4050, 4) | ? | — | 596 | 597 | 1 |
| uVar3 | (register, 0x4050, 4) | ? | — | 597 | 603 | 6 |
| uVar3 | (register, 0x4050, 4) | ? | — | 597 | 602 | 5 |
| uVar3 | (register, 0x4050, 4) | ? | — | 597 | 601 | 4 |
| uVar3 | (register, 0x4050, 4) | ? | — | 597 | 600 | 3 |
| uVar3 | (register, 0x4050, 4) | ? | — | 597 | 599 | 2 |
| uVar3 | (register, 0x4050, 4) | ? | — | 597 | 598 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 731 | 742 | 11 |
| eVar1 | (register, 0x4000, 4) | ? | — | 202 | 752 | 550 |
| pTrain | (unique, 0x100000bc, 8) | ? | — | 488 | 740 | 252 |
| pTrain | (unique, 0x100000c4, 8) | ? | — | 488 | 741 | 253 |
| pTrain | (unique, 0x100000cc, 8) | ? | — | 488 | 742 | 254 |
| pTrain | (register, 0x4000, 8) | ? | — | 741 | 741 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTrain | CTrain * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x3cc00, 4) | 0x7a4814 | INT_ADD@0x7a4818 |
| uVar4 | (unique, 0x3b200, 4) | 0x7a4804 | INT_NOTEQUAL@0x7a480c, INT_ADD@0x7a4818, MULTIEQUAL@0x7a481c |
| uVar4 | (unique, 0x1000003e, 4) | 0x7a481c | CAST@0x7a481c, COPY@0x7a4834, INT_ADD@0x7a483c |
| uVar4 | (register, 0x4050, 4) | 0x7a4858 | CAST@0x7a4870 |
| uVar3 | (unique, 0x3b200, 4) | 0x7a484c | CAST@0x7a4854, COPY@0x7a4854 |
| uVar3 | (register, 0x4050, 4) | 0x7a4800 | INT_LESS@0x7a4804, COPY@0x7a4804 |
| pTrain | (unique, 0x100000cc, 8) | 0x7a4764 | COPY@0x7a4764 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 81

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4764 | — |
| block_1 | BlockNode | B1 | 0x7a4764 | — |
| block_2 | BlockNode | B2 | 0x7a4770 | — |
| block_3 | BlockNode | B3 | 0x7a4798 | — |
| block_4 | BlockNode | B4 | 0x7a47ac | — |
| block_5 | BlockNode | B5 | 0x7a47c0 | — |
| block_6 | BlockNode | B6 | 0x7a47d4 | — |
| block_7 | BlockNode | B7 | 0x7a47e8 | — |
| block_8 | BlockNode | B8 | 0x7a47fc | — |
| block_9 | BlockNode | B9 | 0x7a47f4 | — |
| block_10 | BlockNode | B10 | 0x7a47e0 | — |
| block_11 | BlockNode | B11 | 0x7a47cc | — |
| block_12 | BlockNode | B12 | 0x7a47b8 | — |
| block_13 | BlockNode | B13 | 0x7a47a4 | — |
| block_14 | BlockNode | B14 | 0x7a4790 | — |
| block_15 | BlockNode | B15 | 0x7a4800 | — |
| block_16 | BlockNode | B16 | 0x7a4804 | — |
| block_17 | BlockNode | B17 | 0x7a4804 | — |
| block_18 | BlockNode | B18 | 0x7a480c | — |
| block_19 | BlockNode | B19 | 0x7a4814 | — |
| block_20 | BlockNode | B20 | 0x7a4814 | — |
| block_21 | BlockNode | B21 | 0x7a481c | — |
| block_22 | BlockNode | B22 | 0x7a4838 | — |
| block_23 | BlockNode | B23 | 0x7a484c | — |
| block_24 | BlockNode | B24 | 0x7a484c | — |
| block_25 | BlockNode | B25 | 0x7a4854 | — |
| block_26 | BlockNode | B26 | 0x7a4858 | — |
| stmt_0 | StmtNode | assignment | 0x7a4764 | 0 |
| expr_1 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000bc, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a4764 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a4764 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7a4768 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a4768 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x790, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a476c | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7a476c | 6 |
| expr_13 | ExprNode | None (ram, 0x7a4764, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a476c | 7 |
| expr_15 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7a4774 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a4774 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7a477c | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a477c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a4784 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a4784 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x100000e0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a4784 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 2) (unique, 0x100000e2, 2), (const, 0x40, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a4784 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e0, 2) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a4784 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e2, 2) (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a478c | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3030, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7a478c | 18 |
| expr_37 | ExprNode | None (ram, 0x7a4798, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a4790 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7a4794 | 20 |
| expr_41 | ExprNode | None (ram, 0x7a4800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a47a0 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3034, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7a47a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a47ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a47a4 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7a47a8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7a4800, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a47b4 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3038, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7a47b4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7a47c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a47b8 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7a47bc | 28 |
| expr_57 | ExprNode | None (ram, 0x7a4800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a47c8 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb303c, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7a47c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7a47d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a47cc | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7a47d0 | 32 |
| expr_65 | ExprNode | None (ram, 0x7a4800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a47dc | 33 |
| expr_67 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3040, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7a47dc | 34 |
| expr_69 | ExprNode | None (ram, 0x7a47e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a47e0 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7a47e4 | 36 |
| expr_73 | ExprNode | None (ram, 0x7a4800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a47f0 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3044, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7a47f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x7a47fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a47f4 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7a47f8 | 40 |
| expr_81 | ExprNode | None (ram, 0x7a4800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a47fc | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (const, 0x6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a4800 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x7a4804 | 43 |
| expr_87 | ExprNode | (unique, 0x3600, 1) (register, 0x4050, 4), (const, 0x6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a4804 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7a4804 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a4804 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a4804 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a4804 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a4808 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000054, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x7a4808 | 50 |
| expr_101 | ExprNode | None (ram, 0x7a481c, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a480c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7a4814 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a4814 | 53 |
| expr_107 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a4814 | 54 |
| expr_109 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4058, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a4814 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 4) (const, 0x5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a4818 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a481c | 57 |
| expr_115 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x100000e4, 4) | — | — |
| stmt_116 | StmtNode | load | 0x7a481c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a481c | 59 |
| expr_119 | ExprNode | (unique, 0x1000003e, 4) (unique, 0x3b200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a481c | 60 |
| expr_121 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xdb3030, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a481c | 61 |
| expr_123 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000007c, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x7a481c | 62 |
| expr_125 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x1000003e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a4828 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a482c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a4830 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7a4834 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a4858, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a4834 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x1000003e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a483c | 68 |
| expr_137 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a483c | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000003e, 4), (unique, 0x7f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a4840 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a4844 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a4848 | 72 |
| expr_145 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100000e8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a4848 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7a484c | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a484c | 75 |
| expr_151 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ac, 4), (unique, 0x100000b0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a484c | 76 |
| expr_153 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a484c | 77 |
| expr_155 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a4854 | 78 |
| expr_157 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000ec, 4), (const, 0x6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a4854 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7a4854 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a4854 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a4854 | 82 |
| expr_165 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x3b200, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a4854 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x3b200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a4858 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (uniq... | — | — |
| stmt_170 | StmtNode | assignment | 0x7a4870 | 85 |
| expr_171 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100000f0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a4870 | 86 |
| expr_173 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x98dc78, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a4870 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x7a4870 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f0, 4) (register, 0x4050, 4) | — | — |
| stmt_178 | StmtNode | call | 0x7a4874 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x330ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a4874 | 90 |
| expr_181 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0xca, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a4874 | 91 |
| expr_183 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0xca, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a4874 | 92 |
| expr_185 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0xca, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a4874 | 93 |
| expr_187 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0xca, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a4874 | 94 |
| expr_189 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0xca, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a4874 | 95 |
| expr_191 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0xca, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a4878 | 96 |
| expr_193 | ExprNode | (register, 0x5100, 4) (unique, 0x100000f4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a4878 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f4, 4) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | call | 0x7a4880 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a4880 | 99 |
| expr_199 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0xd2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a4880 | 100 |
| expr_201 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0xd2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a4880 | 101 |
| expr_203 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0xd2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a4880 | 102 |
| expr_205 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0xd2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a4880 | 103 |
| expr_207 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0xd2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a4880 | 104 |
| expr_209 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0xd2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a488c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a4890 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | return | 0x7a489c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a489c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a489c | 109 |
| expr_219 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a489c | 110 |
| expr_221 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a489c | 111 |
| expr_223 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a489c | 112 |
| expr_225 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a489c | 113 |
| expr_227 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a489c | 114 |
| expr_229 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a4764 | (unique, 0x100000cc, 8) = phi((unique, 0x100000bc, 8), (unique, 0x100000c4, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000bc, 8), (unique, 0x100000c4, 8) | inferred |
| 1 | 0x7a4764 | (unique, 0x100000c4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7a4764 | (register, 0x4000, 8) = copy((unique, 0x100000cc, 8)) | (register, 0x4000, 8) | (unique, 0x100000cc, 8) | inferred |
| 3 | 0x7a4768 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7a4768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x790, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x790, 8) | inferred |
| 5 | 0x7a476c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a476c | if ((unique, 0x31400, 1)) goto (ram, 0x7a4764, 1) |  | (ram, 0x7a4764, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x7a476c | (unique, 0x100000bc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x7a4774 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7a4774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 10 | 0x7a477c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x7a477c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 12 | 0x7a4784 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x40, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x40, 4) | inferred |
| 13 | 0x7a4784 | (register, 0x4040, 4) = int_zext((unique, 0x100000e0, 2)) | (register, 0x4040, 4) | (unique, 0x100000e0, 2) | inferred |
| 14 | 0x7a4784 | (unique, 0x10000054, 2) = int_and((unique, 0x100000e2, 2), (const, 0x40, 2)) | (unique, 0x10000054, 2) | (unique, 0x100000e2, 2), (const, 0x40, 2) | inferred |
| 15 | 0x7a4784 | (unique, 0x100000e0, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100000e0, 2) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x7a4784 | (unique, 0x100000e2, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100000e2, 2) | (unique, 0x4a500, 2) | inferred |
| 17 | 0x7a478c | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3030, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3030, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x7a478c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4798, 1) |  | (ram, 0x7a4798, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x7a4790 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7a4794 | branch((ram, 0x7a4800, 1)) |  | (ram, 0x7a4800, 1) | inferred |
| 21 | 0x7a47a0 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3034, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3034, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7a47a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a47ac, 1) |  | (ram, 0x7a47ac, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x7a47a4 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x7a47a8 | branch((ram, 0x7a4800, 1)) |  | (ram, 0x7a4800, 1) | inferred |
| 25 | 0x7a47b4 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3038, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3038, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x7a47b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a47c0, 1) |  | (ram, 0x7a47c0, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x7a47b8 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x7a47bc | branch((ram, 0x7a4800, 1)) |  | (ram, 0x7a4800, 1) | inferred |
| 29 | 0x7a47c8 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb303c, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb303c, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x7a47c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a47d4, 1) |  | (ram, 0x7a47d4, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x7a47cc | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 32 | 0x7a47d0 | branch((ram, 0x7a4800, 1)) |  | (ram, 0x7a4800, 1) | inferred |
| 33 | 0x7a47dc | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3040, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x7a47dc | if ((unique, 0x2b00, 1)) goto (ram, 0x7a47e8, 1) |  | (ram, 0x7a47e8, 1), (unique, 0x2b00, 1) | inferred |
| 35 | 0x7a47e0 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 36 | 0x7a47e4 | branch((ram, 0x7a4800, 1)) |  | (ram, 0x7a4800, 1) | inferred |
| 37 | 0x7a47f0 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3044, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3044, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7a47f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a47fc, 1) |  | (ram, 0x7a47fc, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x7a47f4 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 40 | 0x7a47f8 | branch((ram, 0x7a4800, 1)) |  | (ram, 0x7a4800, 1) | inferred |
| 41 | 0x7a47fc | (register, 0x4050, 4) = copy((const, 0x6, 4)) | (register, 0x4050, 4) | (const, 0x6, 4) | inferred |
| 42 | 0x7a4800 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 43 | 0x7a4804 | (unique, 0x3600, 1) = int_less((register, 0x4050, 4), (const, 0x6, 4)) | (unique, 0x3600, 1) | (register, 0x4050, 4), (const, 0x6, 4) | inferred |
| 44 | 0x7a4804 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7a4804 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 46 | 0x7a4804 | (unique, 0x3b200, 4) = phi((unique, 0x100000b4, 4), (unique, 0x100000b8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | inferred |
| 47 | 0x7a4804 | (unique, 0x100000b4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000b4, 4) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x7a4804 | (unique, 0x100000b8, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000b8, 4) | (register, 0x4050, 4) | inferred |
| 49 | 0x7a4808 | (unique, 0x31300, 1) = int_equal((unique, 0x10000054, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000054, 2), (const, 0x0, 2) | inferred |
| 50 | 0x7a4808 | if ((unique, 0x31300, 1)) goto (ram, 0x7a481c, 1) |  | (ram, 0x7a481c, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x7a480c | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 52 | 0x7a4814 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7a4814 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 54 | 0x7a4814 | (unique, 0x3cc00, 4) = phi((register, 0x4058, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4058, 4), (unique, 0x3cc00, 4) | inferred |
| 55 | 0x7a4814 | (register, 0x4058, 4) = copy((const, 0x5, 4)) | (register, 0x4058, 4) | (const, 0x5, 4) | inferred |
| 56 | 0x7a4818 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | exact |
| 57 | 0x7a481c | (unique, 0x1a3900, 8) = int_sext((unique, 0x100000e4, 4)) | (unique, 0x1a3900, 8) | (unique, 0x100000e4, 4) | inferred |
| 58 | 0x7a481c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 59 | 0x7a481c | (unique, 0x1000003e, 4) = phi((unique, 0x3b200, 4), (unique, 0x23d00, 4)) | (unique, 0x1000003e, 4) | (unique, 0x3b200, 4), (unique, 0x23d00, 4) | inferred |
| 60 | 0x7a481c | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3030, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xdb3030, 8) | inferred |
| 61 | 0x7a481c | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000007c, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000007c, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7a481c | (unique, 0x100000e4, 4) = cast((unique, 0x1000003e, 4)) | (unique, 0x100000e4, 4) | (unique, 0x1000003e, 4) | inferred |
| 63 | 0x7a4828 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x7a482c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x7a4830 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 66 | 0x7a4834 | if ((register, 0x100, 1)) goto (ram, 0x7a4858, 1) |  | (ram, 0x7a4858, 1), (register, 0x100, 1) | inferred |
| 67 | 0x7a4834 | (unique, 0x100000d4, 4) = copy((unique, 0x1000003e, 4)) | (unique, 0x100000d4, 4) | (unique, 0x1000003e, 4) | inferred |
| 68 | 0x7a483c | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 69 | 0x7a483c | (unique, 0x23d00, 4) = (unique, 0x1000003e, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x1000003e, 4), (unique, 0x7f00, 4) | exact |
| 70 | 0x7a4840 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 71 | 0x7a4844 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | exact |
| 72 | 0x7a4848 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000e8, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100000e8, 4) | inferred |
| 73 | 0x7a4848 | (unique, 0x100000e8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000e8, 4) | (unique, 0x78c00, 4) | inferred |
| 74 | 0x7a484c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 75 | 0x7a484c | (unique, 0x3b200, 4) = phi((unique, 0x100000ac, 4), (unique, 0x100000b0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ac, 4), (unique, 0x100000b0, 4) | inferred |
| 76 | 0x7a484c | (unique, 0x100000ac, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ac, 4) | (unique, 0x22f00, 4) | inferred |
| 77 | 0x7a484c | (unique, 0x100000b0, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x78c00, 4) | inferred |
| 78 | 0x7a4854 | (unique, 0x4100, 1) = int_sless((unique, 0x100000ec, 4), (const, 0x6, 4)) | (unique, 0x4100, 1) | (unique, 0x100000ec, 4), (const, 0x6, 4) | inferred |
| 79 | 0x7a4854 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7a4854 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 81 | 0x7a4854 | (unique, 0x100000d8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000d8, 4) | (unique, 0x3b200, 4) | inferred |
| 82 | 0x7a4854 | (unique, 0x100000dc, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000dc, 4) | (unique, 0x3b200, 4) | inferred |
| 83 | 0x7a4854 | (unique, 0x100000ec, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000ec, 4) | (unique, 0x3b200, 4) | inferred |
| 84 | 0x7a4858 | (register, 0x4050, 4) = phi((unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (unique, 0x100000dc, 4)) | (register, 0x4050, 4) | (unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (unique, 0x100000... | inferred |
| 85 | 0x7a4870 | (unique, 0x6db00, 8) = int_sext((unique, 0x100000f0, 4)) | (unique, 0x6db00, 8) | (unique, 0x100000f0, 4) | inferred |
| 86 | 0x7a4870 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 87 | 0x7a4870 | (register, 0x4000, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 88 | 0x7a4870 | (unique, 0x100000f0, 4) = cast((register, 0x4050, 4)) | (unique, 0x100000f0, 4) | (register, 0x4050, 4) | inferred |
| 89 | 0x7a4874 | (register, 0x4000, 4) = (ram, 0x330ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x330ee0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x7a4874 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0xca, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0xca, 4) | inferred |
| 91 | 0x7a4874 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0xca, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0xca, 4) | inferred |
| 92 | 0x7a4874 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0xca, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0xca, 4) | inferred |
| 93 | 0x7a4874 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0xca, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0xca, 4) | inferred |
| 94 | 0x7a4874 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0xca, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0xca, 4) | inferred |
| 95 | 0x7a4874 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0xca, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0xca, 4) | inferred |
| 96 | 0x7a4878 | (register, 0x5100, 4) = int2float((unique, 0x100000f4, 4)) | (register, 0x5100, 4) | (unique, 0x100000f4, 4) | inferred |
| 97 | 0x7a4878 | (unique, 0x100000f4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000f4, 4) | (register, 0x4000, 4) | inferred |
| 98 | 0x7a4880 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 99 | 0x7a4880 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0xd2, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0xd2, 4) | inferred |
| 100 | 0x7a4880 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0xd2, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0xd2, 4) | inferred |
| 101 | 0x7a4880 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0xd2, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0xd2, 4) | inferred |
| 102 | 0x7a4880 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0xd2, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0xd2, 4) | inferred |
| 103 | 0x7a4880 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0xd2, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0xd2, 4) | inferred |
| 104 | 0x7a4880 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0xd2, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0xd2, 4) | inferred |
| 105 | 0x7a488c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 106 | 0x7a4890 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x7a489c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x7a489c | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 109 | 0x7a489c | (ram, 0xdb3030, 4) = copy((ram, 0xdb3030, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4) | inferred |
| 110 | 0x7a489c | (ram, 0xdb3034, 4) = copy((ram, 0xdb3034, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4) | inferred |
| 111 | 0x7a489c | (ram, 0xdb3038, 4) = copy((ram, 0xdb3038, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4) | inferred |
| 112 | 0x7a489c | (ram, 0xdb303c, 4) = copy((ram, 0xdb303c, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4) | inferred |
| 113 | 0x7a489c | (ram, 0xdb3040, 4) = copy((ram, 0xdb3040, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4) | inferred |
| 114 | 0x7a489c | (ram, 0xdb3044, 4) = copy((ram, 0xdb3044, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4764\n0x7a4764"]
    BB1["Block 1\n0x7a4764\n0x7a476c"]
    BB2["Block 2\n0x7a4770\n0x7a478c"]
    BB3["Block 3\n0x7a4798\n0x7a47a0"]
    BB4["Block 4\n0x7a47ac\n0x7a47b4"]
    BB5["Block 5\n0x7a47c0\n0x7a47c8"]
    BB6["Block 6\n0x7a47d4\n0x7a47dc"]
    BB7["Block 7\n0x7a47e8\n0x7a47f0"]
    BB8["Block 8\n0x7a47fc\n0x7a47fc"]
    BB9["Block 9\n0x7a47f4\n0x7a47f8"]
    BB10["Block 10\n0x7a47e0\n0x7a47e4"]
    BB11["Block 11\n0x7a47cc\n0x7a47d0"]
    BB12["Block 12\n0x7a47b8\n0x7a47bc"]
    BB13["Block 13\n0x7a47a4\n0x7a47a8"]
    BB14["Block 14\n0x7a4790\n0x7a4794"]
    BB15["Block 15\n0x7a4800\n0x7a4804"]
    BB16["Block 16\n0x7a4804\n0x7a4804"]
    BB17["Block 17\n0x7a4804\n0x7a4808"]
    BB18["Block 18\n0x7a480c\n0x7a4814"]
    BB19["Block 19\n0x7a4814\n0x7a4814"]
    BB20["Block 20\n0x7a4814\n0x7a4818"]
    BB21["Block 21\n0x7a481c\n0x7a4834"]
    BB22["Block 22\n0x7a4838\n0x7a484c"]
    BB23["Block 23\n0x7a484c\n0x7a484c"]
    BB24["Block 24\n0x7a484c\n0x7a4854"]
    BB25["Block 25\n0x7a4854\n0x7a4854"]
    BB26["Block 26\n0x7a4858\n0x7a489c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4764 | 0x7a4764 | 0 | 1 |
| 1 | 0x7a4764 | 0x7a476c | 2 | 2 |
| 2 | 0x7a4770 | 0x7a478c | 1 | 2 |
| 3 | 0x7a4798 | 0x7a47a0 | 1 | 2 |
| 4 | 0x7a47ac | 0x7a47b4 | 1 | 2 |
| 5 | 0x7a47c0 | 0x7a47c8 | 1 | 2 |
| 6 | 0x7a47d4 | 0x7a47dc | 1 | 2 |
| 7 | 0x7a47e8 | 0x7a47f0 | 1 | 2 |
| 8 | 0x7a47fc | 0x7a47fc | 1 | 1 |
| 9 | 0x7a47f4 | 0x7a47f8 | 1 | 1 |
| 10 | 0x7a47e0 | 0x7a47e4 | 1 | 1 |
| 11 | 0x7a47cc | 0x7a47d0 | 1 | 1 |
| 12 | 0x7a47b8 | 0x7a47bc | 1 | 1 |
| 13 | 0x7a47a4 | 0x7a47a8 | 1 | 1 |
| 14 | 0x7a4790 | 0x7a4794 | 1 | 1 |
| 15 | 0x7a4800 | 0x7a4804 | 7 | 2 |
| 16 | 0x7a4804 | 0x7a4804 | 1 | 1 |
| 17 | 0x7a4804 | 0x7a4808 | 2 | 2 |
| 18 | 0x7a480c | 0x7a4814 | 1 | 2 |
| 19 | 0x7a4814 | 0x7a4814 | 1 | 1 |
| 20 | 0x7a4814 | 0x7a4818 | 2 | 1 |
| 21 | 0x7a481c | 0x7a4834 | 2 | 2 |
| 22 | 0x7a4838 | 0x7a484c | 1 | 2 |
| 23 | 0x7a484c | 0x7a484c | 1 | 1 |
| 24 | 0x7a484c | 0x7a4854 | 2 | 2 |
| 25 | 0x7a4854 | 0x7a4854 | 1 | 1 |
| 26 | 0x7a4858 | 0x7a489c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4764\n0x7a476f"]
    BB1["Block 1\n0x7a4770\n0x7a478f"]
    BB2["Block 2\n0x7a4790\n0x7a4797"]
    BB3["Block 3\n0x7a4798\n0x7a47a3"]
    BB4["Block 4\n0x7a47a4\n0x7a47ab"]
    BB5["Block 5\n0x7a47ac\n0x7a47b7"]
    BB6["Block 6\n0x7a47b8\n0x7a47bf"]
    BB7["Block 7\n0x7a47c0\n0x7a47cb"]
    BB8["Block 8\n0x7a47cc\n0x7a47d3"]
    BB9["Block 9\n0x7a47d4\n0x7a47df"]
    BB10["Block 10\n0x7a47e0\n0x7a47e7"]
    BB11["Block 11\n0x7a47e8\n0x7a47f3"]
    BB12["Block 12\n0x7a47f4\n0x7a47fb"]
    BB13["Block 13\n0x7a47fc\n0x7a47ff"]
    BB14["Block 14\n0x7a4800\n0x7a480b"]
    BB15["Block 15\n0x7a480c\n0x7a481b"]
    BB16["Block 16\n0x7a481c\n0x7a4837"]
    BB17["Block 17\n0x7a4838\n0x7a4857"]
    BB18["Block 18\n0x7a4858\n0x7a489f"]
    BB0 -->|"CONDITIONAL JUMP"| BB0
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4764 | 0x7a476f | 3 |
| 1 | 0x7a4770 | 0x7a478f | 8 |
| 2 | 0x7a4790 | 0x7a4797 | 2 |
| 3 | 0x7a4798 | 0x7a47a3 | 3 |
| 4 | 0x7a47a4 | 0x7a47ab | 2 |
| 5 | 0x7a47ac | 0x7a47b7 | 3 |
| 6 | 0x7a47b8 | 0x7a47bf | 2 |
| 7 | 0x7a47c0 | 0x7a47cb | 3 |
| 8 | 0x7a47cc | 0x7a47d3 | 2 |
| 9 | 0x7a47d4 | 0x7a47df | 3 |
| 10 | 0x7a47e0 | 0x7a47e7 | 2 |
| 11 | 0x7a47e8 | 0x7a47f3 | 3 |
| 12 | 0x7a47f4 | 0x7a47fb | 2 |
| 13 | 0x7a47fc | 0x7a47ff | 1 |
| 14 | 0x7a4800 | 0x7a480b | 3 |
| 15 | 0x7a480c | 0x7a481b | 4 |
| 16 | 0x7a481c | 0x7a4837 | 7 |
| 17 | 0x7a4838 | 0x7a4857 | 8 |
| 18 | 0x7a4858 | 0x7a489f | 18 |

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
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 5 | 11 |
| 4 | 12 |
| 3 | 13 |
| 2 | 14 |
| 2 | 15 |
| 17 | 18 |
| 21 | 22 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTrain | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330ee0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsNextStationAllowed["IsNextStationAllowed"]
    IsNextStationAllowed_caller["IsNextStationAllowed"]
    IsNextStationAllowed_caller --> IsNextStationAllowed
    GetLevelFromPosition_callee["GetLevelFromPosition"]
    IsNextStationAllowed -->|"call"| GetLevelFromPosition_callee
    GetStatValue_callee["GetStatValue"]
    IsNextStationAllowed -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsNextStationAllowed` | `CTrain` | `0x32d460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLevelFromPosition` | `CTheZones` | `0x330ee0` | `0x7a4874` | No | Yes | GetLevelFromPosition |
| `GetStatValue` | `CStats` | `0x32a930` | `0x7a4880` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ae0` | — | — | DATA | No | Yes |
| `0x32d46c` | CTrain::IsNextStationAllowed | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856e8` | — | — | INDIRECTION | No | Yes |
| `0x906468` | — | — | DATA | No | Yes |
| `0x7a476c` | CTrain::IsNextStationAllowed | CTrain | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`

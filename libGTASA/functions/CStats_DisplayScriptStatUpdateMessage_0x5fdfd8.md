# Function: `DisplayScriptStatUpdateMessage`

> **Qualified Name:** `CStats::DisplayScriptStatUpdateMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdfd8` |
| **Signature** | `void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32 StatIndex, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x5fdfd8` .. `0x5fe267` |

## Function Metadata

**Comment:**

Stats.cpp:1827
DWARF DIE: a9bd68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fdfd8
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32 StatIndex, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:1827
   DWARF DIE: a9bd68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::DisplayScriptStatUpdateMessage(bool8 IncOrDec,UInt32 StatIndex,float fValue)

{
  uint uVar1;
  CPlayerPed *pCVar2;
  int iVar3;
  byte bVar4;
  float fVar5;
  
  if (bShowUpdateStats == '\0') {
switchD_005fe08c_caseD_1a:
    return;
  }
                    /* Begin: inline bool8 IsStatCapped(UInt16 index) */
  switch(StatIndex & 0xffff) {
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0xa0:
  case 0xa4:
  case 0xa5:
  case 0xdf:
  case 0xe1:
  case 0xe5:
  case 0xe6:
  case 0xe9:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
    uVar1 = StatIndex & 0xffff;
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (uVar1 < 0x52) {
      fVar5 = StatTypesFloat[uVar1];
    }
    else {
      fVar5 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar1];
    }
    if (1000.0 <= fVar5) {
      return;
    }
  }
  switch(StatIndex) {
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x51:
  case 0xa0:
  case 0xa4:
  case 0xa5:
  case 0xdf:
  case 0xe1:
  case 0xe5:
  case 0xe6:
  case 0xe9:
    if (fValue <= 1.0) {
      return;
    }
  case 0x40:
    fVar5 = 1000.0;
    break;
  default:
    goto switchD_005fe08c_caseD_1a;
  case 0xd2:
    fVar5 = 10.0;
    break;
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
  case 0x100:
  case 0x101:
    fVar5 = 100.0;
    break;
  case 0x150:
    pCVar2 = FindPlayerPed(-1);
    if (pCVar2 == (CPlayerPed *)0x0) {
      return;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float max_members@[???]
                       Begin: inline Int32 FindMaxNumberOfGroupMembers(void)
                       Unresolved local var: float StatVal@[???]
                       Unresolved local var: Int32 ReturnVal@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
    if (10.0 <= StatTypesFloat[0x40]) {
      if (60.0 <= StatTypesFloat[0x40]) {
        if (160.0 <= StatTypesFloat[0x40]) {
          if (330.0 <= StatTypesFloat[0x40]) {
            if (540.0 <= StatTypesFloat[0x40]) {
              bVar4 = 6;
              if (800.0 <= StatTypesFloat[0x40]) {
                bVar4 = 7;
              }
            }
            else {
              bVar4 = 5;
            }
          }
          else {
            bVar4 = 4;
          }
        }
        else {
          bVar4 = 3;
        }
      }
      else {
        bVar4 = 2;
      }
    }
    else {
      bVar4 = 0;
    }
    pCVar2 = FindPlayerPed(-1);
    if (bVar4 < ((pCVar2->super_CPed).m_pPlayerData)->m_nScriptLimitToGangSize) {
                    /* Begin: inline Int32 FindMaxNumberOfGroupMembers(void)
                       Unresolved local var: float StatVal@[???] */
      if (10.0 <= StatTypesFloat[0x40]) {
        if (60.0 <= StatTypesFloat[0x40]) {
          if (160.0 <= StatTypesFloat[0x40]) {
            if (330.0 <= StatTypesFloat[0x40]) {
              if (540.0 <= StatTypesFloat[0x40]) {
                iVar3 = 6;
                if (800.0 <= StatTypesFloat[0x40]) {
                  iVar3 = 7;
                }
                fVar5 = (float)iVar3;
              }
              else {
                fVar5 = 5.0;
              }
            }
            else {
              fVar5 = 4.0;
            }
          }
          else {
            fVar5 = 3.0;
          }
        }
        else {
          fVar5 = 2.0;
        }
      }
      else {
        fVar5 = 0.0;
      }
    }
    else {
      pCVar2 = FindPlayerPed(-1);
      fVar5 = (float)((pCVar2->super_CPed).m_pPlayerData)->m_nScriptLimitToGangSize;
    }
  }
  CHud::SetHelpMessageStatUpdate(IncOrDec,(UInt16)StatIndex,fValue,fVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fe004` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5fe004` | **CBRANCH** | `` | `(ram, 0x5fe104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fe008` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x5fe028` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x5fe02c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x5fe02c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5fe02c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5fe034` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 8 | `0x5fe034` | **CBRANCH** | `` | `(ram, 0x5fe048, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5fe040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 10 | `0x5fe040` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5fe040` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5fe044` | **BRANCH** | `` | `(ram, 0x5fe060, 1)` | Unconditional jump to target address |
| 13 | `0x5fe054` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5fe054` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000096, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5fe054` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5fe054` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x100000fe, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5fe054` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5fe054` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5fe054` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000014a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5fe058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 21 | `0x5fe05c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000163, 4)` | P-code operation |
| 22 | `0x5fe05c` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 23 | `0x5fe060` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5fe068` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x5fe06c` | **CBRANCH** | `` | `(ram, 0x5fe104, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5fe08c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 27 | `0x5fe098` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x5fe098` | **CBRANCH** | `` | `(ram, 0x5fe104, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5fe0a0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 30 | `0x5fe0a4` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 31 | `0x5fe0ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 32 | `0x5fe0b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5fe0b0` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5fe0b0` | **MULTIEQUAL** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5fe0cc` | **CALL** | `` | `(ram, 0x330ab0, 8), (register, 0x4000, 1), (register, 0x4008, 2), (re...` | Direct function call |
| 36 | `0x5fe0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x5fe0cc` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x5fe0cc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5fe0cc` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 40 | `0x5fe0cc` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5fe0cc` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 42 | `0x5fe0d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 43 | `0x5fe0d4` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 44 | `0x5fe0dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 45 | `0x5fe0dc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5fe0dc` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5fe0e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x5fe0e0` | **CBRANCH** | `` | `(ram, 0x5fe104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5fe0f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 50 | `0x5fe0f8` | **CBRANCH** | `` | `(ram, 0x5fe118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5fe0fc` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x5fe100` | **BRANCH** | `` | `(ram, 0x5fe190, 1)` | Unconditional jump to target address |
| 53 | `0x5fe114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x5fe114` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 55 | `0x5fe114` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 56 | `0x5fe114` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 57 | `0x5fe114` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 58 | `0x5fe114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x5fe114` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 60 | `0x5fe114` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 61 | `0x5fe114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x5fe114` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 63 | `0x5fe114` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 64 | `0x5fe114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x5fe120` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42700000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 66 | `0x5fe124` | **CBRANCH** | `` | `(ram, 0x5fe130, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5fe128` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 68 | `0x5fe12c` | **BRANCH** | `` | `(ram, 0x5fe190, 1)` | Unconditional jump to target address |
| 69 | `0x5fe138` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43200000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 70 | `0x5fe13c` | **CBRANCH** | `` | `(ram, 0x5fe148, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5fe140` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 72 | `0x5fe144` | **BRANCH** | `` | `(ram, 0x5fe190, 1)` | Unconditional jump to target address |
| 73 | `0x5fe150` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43a50000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 74 | `0x5fe154` | **CBRANCH** | `` | `(ram, 0x5fe160, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5fe158` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 76 | `0x5fe15c` | **BRANCH** | `` | `(ram, 0x5fe190, 1)` | Unconditional jump to target address |
| 77 | `0x5fe168` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44070000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 78 | `0x5fe16c` | **CBRANCH** | `` | `(ram, 0x5fe178, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5fe170` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 80 | `0x5fe174` | **BRANCH** | `` | `(ram, 0x5fe190, 1)` | Unconditional jump to target address |
| 81 | `0x5fe184` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 82 | `0x5fe188` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 83 | `0x5fe18c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5fe18c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 85 | `0x5fe190` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5fe194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 87 | `0x5fe194` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5fe194` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5fe198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x5fe198` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5fe198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5fe19c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x5fe19c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5fe1a0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 95 | `0x5fe1a4` | **CBRANCH** | `` | `(ram, 0x5fe1c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5fe1ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 97 | `0x5fe1b0` | **CBRANCH** | `` | `(ram, 0x5fe1d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5fe1b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x5fe1bc` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 100 | `0x5fe1c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 101 | `0x5fe1c4` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5fe1c4` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5fe1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x5fe1c8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5fe1c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5fe1cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x5fe1cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5fe1d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 109 | `0x5fe1d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x5fe1d4` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 111 | `0x5fe1e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42700000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 112 | `0x5fe1e4` | **CBRANCH** | `` | `(ram, 0x5fe1f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5fe1ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 114 | `0x5fe1f0` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 115 | `0x5fe1fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43200000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 116 | `0x5fe200` | **CBRANCH** | `` | `(ram, 0x5fe210, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5fe208` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 118 | `0x5fe20c` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 119 | `0x5fe218` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43a50000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 120 | `0x5fe21c` | **CBRANCH** | `` | `(ram, 0x5fe22c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5fe224` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 122 | `0x5fe228` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 123 | `0x5fe234` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44070000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 124 | `0x5fe238` | **CBRANCH** | `` | `(ram, 0x5fe248, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5fe240` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 126 | `0x5fe244` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |
| 127 | `0x5fe254` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 128 | `0x5fe258` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 129 | `0x5fe25c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5fe25c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 131 | `0x5fe25c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5fe260` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 133 | `0x5fe264` | **BRANCH** | `` | `(ram, 0x5fe0b0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 483 | 757 | 274 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 481 | 757 | 276 |
| iVar3 | (register, 0x4048, 4) | ? | — | 757 | 1288 | 531 |
| bVar4 | (unique, 0x3b200, 1) | ? | — | 1400 | 1402 | 2 |
| bVar4 | (register, 0x4048, 1) | ? | — | 1400 | 1403 | 3 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 265 | 1400 | 1135 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1400 | 1408 | 8 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1400 | 1407 | 7 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1400 | 1406 | 6 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1400 | 1405 | 5 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1400 | 1404 | 4 |
| StatIndex | (register, 0x4008, 4) | ? | — | 42 | 914 | 872 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 151 | 1455 | 1304 |
| IncOrDec | (register, 0x4000, 1) | ? | — | 337 | 337 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 223 | 224 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 259 | 1414 | 1155 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 491 | 1417 | 926 |
| fValue | (register, 0x5000, 4) | ? | — | 337 | 652 | 315 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1202 | 1209 | 7 |
| fVar5 | (register, 0x5000, 4) | ? | — | 171 | 1202 | 1031 |
| fVar5 | (register, 0x5000, 4) | ? | — | 216 | 1202 | 986 |
| fVar5 | (register, 0x5020, 4) | ? | — | 337 | 1101 | 764 |
| fVar5 | (register, 0x5020, 4) | ? | — | 297 | 1101 | 804 |
| fVar5 | (register, 0x5020, 4) | ? | — | 361 | 1101 | 740 |
| fVar5 | (register, 0x5020, 4) | ? | — | 391 | 1101 | 710 |
| fVar5 | (register, 0x5020, 4) | ? | — | 419 | 1101 | 682 |
| fVar5 | (register, 0x5020, 4) | ? | — | 447 | 1101 | 654 |
| fVar5 | (register, 0x5020, 4) | ? | — | 483 | 1101 | 618 |
| fVar5 | (register, 0x5020, 4) | ? | — | 497 | 1101 | 604 |
| fVar5 | (register, 0x5020, 4) | ? | — | 629 | 1101 | 472 |
| fVar5 | (register, 0x5020, 4) | ? | — | 656 | 1101 | 445 |
| fVar5 | (register, 0x5020, 4) | ? | — | 662 | 1101 | 439 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StatIndex | typedef UInt32 dword | 1 |
| IncOrDec | typedef bool8 uchar | 1 |
| fValue | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x5fe25c | INT2FLOAT@0x5fe260 |
| bVar4 | (register, 0x40b0, 1) | 0x5fe190 | INT_LESS@0x5fe1a0 |
| fVar5 | (register, 0x5000, 4) | 0x5fe060 | FLOAT_LESSEQUAL@0x5fe068 |
| fVar5 | (register, 0x5020, 4) | 0x5fe0b0 | CALL@0x5fe0cc |

### SSA Def-Use Graph

Nodes: 32 | Edges: 67

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fdfd8 | — |
| block_1 | BlockNode | B1 | 0x5fe008 | — |
| block_2 | BlockNode | B2 | 0x5fe02c | — |
| block_3 | BlockNode | B3 | 0x5fe048 | — |
| block_4 | BlockNode | B4 | 0x5fe038 | — |
| block_5 | BlockNode | B5 | 0x5fe060 | — |
| block_6 | BlockNode | B6 | 0x5fe104 | — |
| block_7 | BlockNode | B7 | 0x5fe070 | — |
| block_8 | BlockNode | B8 | 0x5fe0d8 | — |
| block_9 | BlockNode | B9 | 0x5fe104 | — |
| block_10 | BlockNode | B10 | 0x5fe0e4 | — |
| block_11 | BlockNode | B11 | 0x5fe118 | — |
| block_12 | BlockNode | B12 | 0x5fe130 | — |
| block_13 | BlockNode | B13 | 0x5fe148 | — |
| block_14 | BlockNode | B14 | 0x5fe160 | — |
| block_15 | BlockNode | B15 | 0x5fe178 | — |
| block_16 | BlockNode | B16 | 0x5fe18c | — |
| block_17 | BlockNode | B17 | 0x5fe170 | — |
| block_18 | BlockNode | B18 | 0x5fe158 | — |
| block_19 | BlockNode | B19 | 0x5fe140 | — |
| block_20 | BlockNode | B20 | 0x5fe128 | — |
| block_21 | BlockNode | B21 | 0x5fe0fc | — |
| block_22 | BlockNode | B22 | 0x5fe190 | — |
| block_23 | BlockNode | B23 | 0x5fe1c0 | — |
| block_24 | BlockNode | B24 | 0x5fe1a8 | — |
| block_25 | BlockNode | B25 | 0x5fe1d8 | — |
| block_26 | BlockNode | B26 | 0x5fe1f4 | — |
| block_27 | BlockNode | B27 | 0x5fe210 | — |
| block_28 | BlockNode | B28 | 0x5fe22c | — |
| block_29 | BlockNode | B29 | 0x5fe248 | — |
| block_30 | BlockNode | B30 | 0x5fe25c | — |
| block_31 | BlockNode | B31 | 0x5fe25c | — |
| block_32 | BlockNode | B32 | 0x5fe23c | — |
| block_33 | BlockNode | B33 | 0x5fe220 | — |
| block_34 | BlockNode | B34 | 0x5fe204 | — |
| block_35 | BlockNode | B35 | 0x5fe1e8 | — |
| block_36 | BlockNode | B36 | 0x5fe1b4 | — |
| block_37 | BlockNode | B37 | 0x5fe0a8 | — |
| block_38 | BlockNode | B38 | 0x5fe0d0 | — |
| block_39 | BlockNode | B39 | 0x5fe090 | — |
| block_40 | BlockNode | B40 | 0x5fe104 | — |
| block_41 | BlockNode | B41 | 0x5fe09c | — |
| block_42 | BlockNode | B42 | 0x5fe0b0 | — |
| block_43 | BlockNode | B43 | 0x5fe104 | — |
| stmt_0 | StmtNode | assignment | 0x5fe004 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5fe004 | 1 |
| expr_3 | ExprNode | None (ram, 0x5fe104, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fe008 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5fe028 | 3 |
| expr_7 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fe02c | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fe02c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fe02c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fe034 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5fe034 | 8 |
| expr_17 | ExprNode | None (ram, 0x5fe048, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5fe040 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fe040 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fe040 | 11 |
| expr_23 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000a6, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_24 | StmtNode | branch | 0x5fe044 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fe060, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fe054 | 13 |
| expr_27 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fe054 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000096, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_30 | StmtNode | assignment | 0x5fe054 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x180, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fe054 | 16 |
| expr_33 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000fe, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x5fe054 | 17 |
| expr_35 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fe054 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fe054 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_40 | StmtNode | load | 0x5fe058 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fe05c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x10000163, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fe05c | 22 |
| expr_45 | ExprNode | (unique, 0x10000163, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fe060 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fe068 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5fe06c | 25 |
| expr_51 | ExprNode | None (ram, 0x5fe104, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5fe08c | 26 |
| expr_53 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fe098 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5fe098 | 28 |
| expr_57 | ExprNode | None (ram, 0x5fe104, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fe0a0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x447a0000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5fe0a4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fe0ac | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x42c80000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fe0b0 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x5fe0b0 | 33 |
| expr_67 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_68 | StmtNode | assignment | 0x5fe0b0 | 34 |
| expr_69 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4)... | — | — |
| stmt_70 | StmtNode | call | 0x5fe0cc | 35 |
| expr_71 | ExprNode | None (ram, 0x330ab0, 8), (register, 0x4000, 1), (register, 0x4008, 2), (regis... | — | — |
| stmt_72 | StmtNode | return | 0x5fe0cc | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fe0cc | 37 |
| expr_75 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fe0cc | 38 |
| expr_77 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x151, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fe0cc | 39 |
| expr_79 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fe0cc | 40 |
| expr_81 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (const, 0x151, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fe0cc | 41 |
| expr_83 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fe0d0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x41200000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5fe0d4 | 43 |
| expr_87 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x5fe0dc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fe0dc | 45 |
| expr_91 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xdf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fe0dc | 46 |
| expr_93 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (const, 0xdf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fe0e0 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5fe0e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x5fe104, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fe0f4 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5fe0f8 | 50 |
| expr_101 | ExprNode | None (ram, 0x5fe118, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fe0fc | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x5fe100 | 52 |
| expr_105 | ExprNode | None (ram, 0x5fe190, 1) | — | — |
| stmt_106 | StmtNode | return | 0x5fe114 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fe114 | 54 |
| expr_109 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fe114 | 55 |
| expr_111 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fe114 | 56 |
| expr_113 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fe114 | 57 |
| expr_115 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_116 | StmtNode | return | 0x5fe114 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fe114 | 59 |
| expr_119 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fe114 | 60 |
| expr_121 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_122 | StmtNode | return | 0x5fe114 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fe114 | 62 |
| expr_125 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fe114 | 63 |
| expr_127 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_128 | StmtNode | return | 0x5fe114 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fe120 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (const, 0x42700000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5fe124 | 66 |
| expr_133 | ExprNode | None (ram, 0x5fe130, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fe128 | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 1) (const, 0x2, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x5fe12c | 68 |
| expr_137 | ExprNode | None (ram, 0x5fe190, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fe138 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (const, 0x43200000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x5fe13c | 70 |
| expr_141 | ExprNode | None (ram, 0x5fe148, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fe140 | 71 |
| expr_143 | ExprNode | (register, 0x40b0, 1) (const, 0x3, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x5fe144 | 72 |
| expr_145 | ExprNode | None (ram, 0x5fe190, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fe150 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (const, 0x43a50000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5fe154 | 74 |
| expr_149 | ExprNode | None (ram, 0x5fe160, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fe158 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 1) (const, 0x4, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x5fe15c | 76 |
| expr_153 | ExprNode | None (ram, 0x5fe190, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fe168 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (const, 0x44070000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5fe16c | 78 |
| expr_157 | ExprNode | None (ram, 0x5fe178, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fe170 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 1) (const, 0x5, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x5fe174 | 80 |
| expr_161 | ExprNode | None (ram, 0x5fe190, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fe184 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 1) (const, 0x6, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fe188 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (const, 0x44480000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5fe18c | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fe18c | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 1) (const, 0x7, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fe190 | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (register... | — | — |
| stmt_172 | StmtNode | call | 0x5fe194 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fe194 | 87 |
| expr_175 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x103, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fe194 | 88 |
| expr_177 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (const, 0x103, 4) | — | — |
| stmt_178 | StmtNode | load | 0x5fe198 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fe198 | 90 |
| expr_181 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fe198 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x540, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5fe19c | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fe19c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x57, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fe1a0 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (register, 0x40b0, 1), (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x5fe1a4 | 95 |
| expr_191 | ExprNode | None (ram, 0x5fe1c0, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fe1ac | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5fe1b0 | 97 |
| expr_195 | ExprNode | None (ram, 0x5fe1d8, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fe1b8 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5fe1bc | 99 |
| expr_199 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_200 | StmtNode | call | 0x5fe1c4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fe1c4 | 101 |
| expr_203 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x1eb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fe1c4 | 102 |
| expr_205 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (const, 0x1eb, 4) | — | — |
| stmt_206 | StmtNode | load | 0x5fe1c8 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fe1c8 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fe1c8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x540, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5fe1cc | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fe1cc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x57, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fe1d0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fe1d0 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x5fe1d4 | 110 |
| expr_221 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fe1e0 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (const, 0x42700000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5fe1e4 | 112 |
| expr_225 | ExprNode | None (ram, 0x5fe1f4, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fe1ec | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x5fe1f0 | 114 |
| expr_229 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fe1fc | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (const, 0x43200000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x5fe200 | 116 |
| expr_233 | ExprNode | None (ram, 0x5fe210, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fe208 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5fe20c | 118 |
| expr_237 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fe218 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (const, 0x43a50000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5fe21c | 120 |
| expr_241 | ExprNode | None (ram, 0x5fe22c, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fe224 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x40800000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5fe228 | 122 |
| expr_245 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fe234 | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (const, 0x44070000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5fe238 | 124 |
| expr_249 | ExprNode | None (ram, 0x5fe248, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fe240 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x40a00000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5fe244 | 126 |
| expr_253 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fe254 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fe258 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (const, 0x44480000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x5fe25c | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fe25c | 130 |
| expr_261 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fe25c | 131 |
| expr_263 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fe260 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (unique, 0x3b200, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5fe264 | 133 |
| expr_267 | ExprNode | None (ram, 0x5fe0b0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fe004 | (unique, 0x31500, 1) = int_equal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5fe004 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe104, 1) |  | (ram, 0x5fe104, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5fe008 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x5fe028 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 4 | 0x5fe02c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x5fe02c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x5fe02c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x5fe034 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 8 | 0x5fe034 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fe048, 1) |  | (ram, 0x5fe048, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x5fe040 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 10 | 0x5fe040 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 11 | 0x5fe040 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5fe044 | branch((ram, 0x5fe060, 1)) |  | (ram, 0x5fe060, 1) | inferred |
| 13 | 0x5fe054 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 14 | 0x5fe054 | (unique, 0x100000f6, 8) = ptradd((unique, 0x10000096, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000096, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 15 | 0x5fe054 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x180, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x180, 8) | inferred |
| 16 | 0x5fe054 | (unique, 0x10000118, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000fe, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 17 | 0x5fe054 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5fe054 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5fe054 | (register, 0x4040, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x1000014a, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5fe058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 21 | 0x5fe05c | (register, 0x5000, 4) = int2float((unique, 0x10000163, 4)) | (register, 0x5000, 4) | (unique, 0x10000163, 4) | inferred |
| 22 | 0x5fe05c | (unique, 0x10000163, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000163, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x5fe060 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x5fe068 | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5fe06c | if ((register, 0x100, 1)) goto (ram, 0x5fe104, 1) |  | (ram, 0x5fe104, 1), (register, 0x100, 1) | inferred |
| 26 | 0x5fe08c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 27 | 0x5fe098 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 28 | 0x5fe098 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe104, 1) |  | (ram, 0x5fe104, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x5fe0a0 | (register, 0x5020, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5020, 4) | (const, 0x447a0000, 4) | inferred |
| 30 | 0x5fe0a4 | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 31 | 0x5fe0ac | (register, 0x5020, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4) | inferred |
| 32 | 0x5fe0b0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 33 | 0x5fe0b0 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 34 | 0x5fe0b0 | (ram, 0xcd595c, 4) = phi((ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0... | inferred |
| 35 | 0x5fe0cc | (ram, 0x330ab0, 8)((register, 0x4000, 1), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x330ab0, 8), (register, 0x4000, 1), (register, 0x4008, 2), (... | inferred |
| 36 | 0x5fe0cc | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x5fe0cc | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 38 | 0x5fe0cc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x151, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x151, 4) | inferred |
| 39 | 0x5fe0cc | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 40 | 0x5fe0cc | (ram, 0xcd595c, 4) = indirect((ram, 0xcd595c, 4), (const, 0x151, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (const, 0x151, 4) | inferred |
| 41 | 0x5fe0cc | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 42 | 0x5fe0d0 | (register, 0x5020, 4) = copy((const, 0x41200000, 4)) | (register, 0x5020, 4) | (const, 0x41200000, 4) | inferred |
| 43 | 0x5fe0d4 | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 44 | 0x5fe0dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 45 | 0x5fe0dc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xdf, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xdf, 4) | inferred |
| 46 | 0x5fe0dc | (ram, 0xcd595c, 4) = indirect((ram, 0xcd595c, 4), (const, 0xdf, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (const, 0xdf, 4) | inferred |
| 47 | 0x5fe0e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5fe0e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5fe104, 1) |  | (ram, 0x5fe104, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x5fe0f4 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (ram, 0xcd595c, 4) | inferred |
| 50 | 0x5fe0f8 | if ((register, 0x100, 1)) goto (ram, 0x5fe118, 1) |  | (ram, 0x5fe118, 1), (register, 0x100, 1) | inferred |
| 51 | 0x5fe0fc | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x5fe100 | branch((ram, 0x5fe190, 1)) |  | (ram, 0x5fe190, 1) | inferred |
| 53 | 0x5fe114 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x5fe114 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 55 | 0x5fe114 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 56 | 0x5fe114 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 57 | 0x5fe114 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 58 | 0x5fe114 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x5fe114 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 60 | 0x5fe114 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 61 | 0x5fe114 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x5fe114 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 63 | 0x5fe114 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 64 | 0x5fe114 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x5fe120 | (register, 0x100, 1) = float_lessequal((const, 0x42700000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x42700000, 4), (ram, 0xcd595c, 4) | inferred |
| 66 | 0x5fe124 | if ((register, 0x100, 1)) goto (ram, 0x5fe130, 1) |  | (ram, 0x5fe130, 1), (register, 0x100, 1) | inferred |
| 67 | 0x5fe128 | (register, 0x40b0, 1) = copy((const, 0x2, 1)) | (register, 0x40b0, 1) | (const, 0x2, 1) | inferred |
| 68 | 0x5fe12c | branch((ram, 0x5fe190, 1)) |  | (ram, 0x5fe190, 1) | inferred |
| 69 | 0x5fe138 | (register, 0x100, 1) = float_lessequal((const, 0x43200000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x43200000, 4), (ram, 0xcd595c, 4) | inferred |
| 70 | 0x5fe13c | if ((register, 0x100, 1)) goto (ram, 0x5fe148, 1) |  | (ram, 0x5fe148, 1), (register, 0x100, 1) | inferred |
| 71 | 0x5fe140 | (register, 0x40b0, 1) = copy((const, 0x3, 1)) | (register, 0x40b0, 1) | (const, 0x3, 1) | inferred |
| 72 | 0x5fe144 | branch((ram, 0x5fe190, 1)) |  | (ram, 0x5fe190, 1) | inferred |
| 73 | 0x5fe150 | (register, 0x100, 1) = float_lessequal((const, 0x43a50000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x43a50000, 4), (ram, 0xcd595c, 4) | inferred |
| 74 | 0x5fe154 | if ((register, 0x100, 1)) goto (ram, 0x5fe160, 1) |  | (ram, 0x5fe160, 1), (register, 0x100, 1) | inferred |
| 75 | 0x5fe158 | (register, 0x40b0, 1) = copy((const, 0x4, 1)) | (register, 0x40b0, 1) | (const, 0x4, 1) | inferred |
| 76 | 0x5fe15c | branch((ram, 0x5fe190, 1)) |  | (ram, 0x5fe190, 1) | inferred |
| 77 | 0x5fe168 | (register, 0x100, 1) = float_lessequal((const, 0x44070000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x44070000, 4), (ram, 0xcd595c, 4) | inferred |
| 78 | 0x5fe16c | if ((register, 0x100, 1)) goto (ram, 0x5fe178, 1) |  | (ram, 0x5fe178, 1), (register, 0x100, 1) | inferred |
| 79 | 0x5fe170 | (register, 0x40b0, 1) = copy((const, 0x5, 1)) | (register, 0x40b0, 1) | (const, 0x5, 1) | inferred |
| 80 | 0x5fe174 | branch((ram, 0x5fe190, 1)) |  | (ram, 0x5fe190, 1) | inferred |
| 81 | 0x5fe184 | (register, 0x4048, 1) = copy((const, 0x6, 1)) | (register, 0x4048, 1) | (const, 0x6, 1) | inferred |
| 82 | 0x5fe188 | (register, 0x100, 1) = float_lessequal((const, 0x44480000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x44480000, 4), (ram, 0xcd595c, 4) | inferred |
| 83 | 0x5fe18c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 84 | 0x5fe18c | (unique, 0x3b200, 1) = copy((const, 0x7, 1)) | (unique, 0x3b200, 1) | (const, 0x7, 1) | inferred |
| 85 | 0x5fe190 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x4048, 1), (unique, 0x3b200, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)... | inferred |
| 86 | 0x5fe194 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 87 | 0x5fe194 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x103, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x103, 4) | inferred |
| 88 | 0x5fe194 | (ram, 0xcd595c, 4) = indirect((ram, 0xcd595c, 4), (const, 0x103, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (const, 0x103, 4) | inferred |
| 89 | 0x5fe198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x5fe198 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5fe198 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x540, 8) | inferred |
| 92 | 0x5fe19c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x5fe19c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x57, 8) | inferred |
| 94 | 0x5fe1a0 | (register, 0x105, 1) = int_less((register, 0x40b0, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x40b0, 1), (unique, 0x4a100, 1) | inferred |
| 95 | 0x5fe1a4 | if ((register, 0x105, 1)) goto (ram, 0x5fe1c0, 1) |  | (ram, 0x5fe1c0, 1), (register, 0x105, 1) | inferred |
| 96 | 0x5fe1ac | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (ram, 0xcd595c, 4) | inferred |
| 97 | 0x5fe1b0 | if ((register, 0x100, 1)) goto (ram, 0x5fe1d8, 1) |  | (ram, 0x5fe1d8, 1), (register, 0x100, 1) | inferred |
| 98 | 0x5fe1b8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x5fe1bc | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 100 | 0x5fe1c4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 101 | 0x5fe1c4 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1eb, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1eb, 4) | inferred |
| 102 | 0x5fe1c4 | (ram, 0xcd595c, 4) = indirect((ram, 0xcd595c, 4), (const, 0x1eb, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (const, 0x1eb, 4) | inferred |
| 103 | 0x5fe1c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x5fe1c8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5fe1c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x540, 8) | inferred |
| 106 | 0x5fe1cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x5fe1cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x57, 8) | inferred |
| 108 | 0x5fe1d0 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 109 | 0x5fe1d0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x5fe1d4 | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 111 | 0x5fe1e0 | (register, 0x100, 1) = float_lessequal((const, 0x42700000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x42700000, 4), (ram, 0xcd595c, 4) | inferred |
| 112 | 0x5fe1e4 | if ((register, 0x100, 1)) goto (ram, 0x5fe1f4, 1) |  | (ram, 0x5fe1f4, 1), (register, 0x100, 1) | inferred |
| 113 | 0x5fe1ec | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 114 | 0x5fe1f0 | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 115 | 0x5fe1fc | (register, 0x100, 1) = float_lessequal((const, 0x43200000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x43200000, 4), (ram, 0xcd595c, 4) | inferred |
| 116 | 0x5fe200 | if ((register, 0x100, 1)) goto (ram, 0x5fe210, 1) |  | (ram, 0x5fe210, 1), (register, 0x100, 1) | inferred |
| 117 | 0x5fe208 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 118 | 0x5fe20c | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 119 | 0x5fe218 | (register, 0x100, 1) = float_lessequal((const, 0x43a50000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x43a50000, 4), (ram, 0xcd595c, 4) | inferred |
| 120 | 0x5fe21c | if ((register, 0x100, 1)) goto (ram, 0x5fe22c, 1) |  | (ram, 0x5fe22c, 1), (register, 0x100, 1) | inferred |
| 121 | 0x5fe224 | (register, 0x5020, 4) = copy((const, 0x40800000, 4)) | (register, 0x5020, 4) | (const, 0x40800000, 4) | inferred |
| 122 | 0x5fe228 | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 123 | 0x5fe234 | (register, 0x100, 1) = float_lessequal((const, 0x44070000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x44070000, 4), (ram, 0xcd595c, 4) | inferred |
| 124 | 0x5fe238 | if ((register, 0x100, 1)) goto (ram, 0x5fe248, 1) |  | (ram, 0x5fe248, 1), (register, 0x100, 1) | inferred |
| 125 | 0x5fe240 | (register, 0x5020, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5020, 4) | (const, 0x40a00000, 4) | inferred |
| 126 | 0x5fe244 | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |
| 127 | 0x5fe254 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 128 | 0x5fe258 | (register, 0x100, 1) = float_lessequal((const, 0x44480000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x44480000, 4), (ram, 0xcd595c, 4) | inferred |
| 129 | 0x5fe25c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 130 | 0x5fe25c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 131 | 0x5fe25c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 132 | 0x5fe260 | (register, 0x5020, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5020, 4) | (unique, 0x3b200, 4) | inferred |
| 133 | 0x5fe264 | branch((ram, 0x5fe0b0, 1)) |  | (ram, 0x5fe0b0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdfd8\n0x5fe004"]
    BB1["Block 1\n0x5fe008\n0x5fe028"]
    BB2["Block 2\n0x5fe02c\n0x5fe034"]
    BB3["Block 3\n0x5fe048\n0x5fe05c"]
    BB4["Block 4\n0x5fe038\n0x5fe044"]
    BB5["Block 5\n0x5fe060\n0x5fe06c"]
    BB6["Block 6\n0x5fe104\n0x5fe114"]
    BB7["Block 7\n0x5fe070\n0x5fe08c"]
    BB8["Block 8\n0x5fe0d8\n0x5fe0e0"]
    BB9["Block 9\n0x5fe104\n0x5fe114"]
    BB10["Block 10\n0x5fe0e4\n0x5fe0f8"]
    BB11["Block 11\n0x5fe118\n0x5fe124"]
    BB12["Block 12\n0x5fe130\n0x5fe13c"]
    BB13["Block 13\n0x5fe148\n0x5fe154"]
    BB14["Block 14\n0x5fe160\n0x5fe16c"]
    BB15["Block 15\n0x5fe178\n0x5fe18c"]
    BB16["Block 16\n0x5fe18c\n0x5fe18c"]
    BB17["Block 17\n0x5fe170\n0x5fe174"]
    BB18["Block 18\n0x5fe158\n0x5fe15c"]
    BB19["Block 19\n0x5fe140\n0x5fe144"]
    BB20["Block 20\n0x5fe128\n0x5fe12c"]
    BB21["Block 21\n0x5fe0fc\n0x5fe100"]
    BB22["Block 22\n0x5fe190\n0x5fe1a4"]
    BB23["Block 23\n0x5fe1c0\n0x5fe1d4"]
    BB24["Block 24\n0x5fe1a8\n0x5fe1b0"]
    BB25["Block 25\n0x5fe1d8\n0x5fe1e4"]
    BB26["Block 26\n0x5fe1f4\n0x5fe200"]
    BB27["Block 27\n0x5fe210\n0x5fe21c"]
    BB28["Block 28\n0x5fe22c\n0x5fe238"]
    BB29["Block 29\n0x5fe248\n0x5fe25c"]
    BB30["Block 30\n0x5fe25c\n0x5fe25c"]
    BB31["Block 31\n0x5fe25c\n0x5fe264"]
    BB32["Block 32\n0x5fe23c\n0x5fe244"]
    BB33["Block 33\n0x5fe220\n0x5fe228"]
    BB34["Block 34\n0x5fe204\n0x5fe20c"]
    BB35["Block 35\n0x5fe1e8\n0x5fe1f0"]
    BB36["Block 36\n0x5fe1b4\n0x5fe1bc"]
    BB37["Block 37\n0x5fe0a8\n0x5fe0ac"]
    BB38["Block 38\n0x5fe0d0\n0x5fe0d4"]
    BB39["Block 39\n0x5fe090\n0x5fe098"]
    BB40["Block 40\n0x5fe104\n0x5fe114"]
    BB41["Block 41\n0x5fe09c\n0x5fe0a4"]
    BB42["Block 42\n0x5fe0b0\n0x5fe0cc"]
    BB43["Block 43\n0x5fe104\n0x5fe114"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB43
    BB1 -->|"branch"| BB2
    BB1 -->|"branch"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB43
    BB7 -->|"switch case"| BB39
    BB7 -->|"switch case"| BB43
    BB7 -->|"switch case"| BB41
    BB7 -->|"switch case"| BB38
    BB7 -->|"switch case"| BB37
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB43
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB42
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"fallthrough"| BB42
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB43
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdfd8 | 0x5fe004 | 0 | 2 |
| 1 | 0x5fe008 | 0x5fe028 | 1 | 2 |
| 2 | 0x5fe02c | 0x5fe034 | 1 | 2 |
| 3 | 0x5fe048 | 0x5fe05c | 1 | 1 |
| 4 | 0x5fe038 | 0x5fe044 | 1 | 1 |
| 5 | 0x5fe060 | 0x5fe06c | 2 | 2 |
| 6 | 0x5fe104 | 0x5fe114 | 1 | 0 |
| 7 | 0x5fe070 | 0x5fe08c | 2 | 6 |
| 8 | 0x5fe0d8 | 0x5fe0e0 | 1 | 2 |
| 9 | 0x5fe104 | 0x5fe114 | 1 | 0 |
| 10 | 0x5fe0e4 | 0x5fe0f8 | 1 | 2 |
| 11 | 0x5fe118 | 0x5fe124 | 1 | 2 |
| 12 | 0x5fe130 | 0x5fe13c | 1 | 2 |
| 13 | 0x5fe148 | 0x5fe154 | 1 | 2 |
| 14 | 0x5fe160 | 0x5fe16c | 1 | 2 |
| 15 | 0x5fe178 | 0x5fe18c | 1 | 2 |
| 16 | 0x5fe18c | 0x5fe18c | 1 | 1 |
| 17 | 0x5fe170 | 0x5fe174 | 1 | 1 |
| 18 | 0x5fe158 | 0x5fe15c | 1 | 1 |
| 19 | 0x5fe140 | 0x5fe144 | 1 | 1 |
| 20 | 0x5fe128 | 0x5fe12c | 1 | 1 |
| 21 | 0x5fe0fc | 0x5fe100 | 1 | 1 |
| 22 | 0x5fe190 | 0x5fe1a4 | 7 | 2 |
| 23 | 0x5fe1c0 | 0x5fe1d4 | 1 | 1 |
| 24 | 0x5fe1a8 | 0x5fe1b0 | 1 | 2 |
| 25 | 0x5fe1d8 | 0x5fe1e4 | 1 | 2 |
| 26 | 0x5fe1f4 | 0x5fe200 | 1 | 2 |
| 27 | 0x5fe210 | 0x5fe21c | 1 | 2 |
| 28 | 0x5fe22c | 0x5fe238 | 1 | 2 |
| 29 | 0x5fe248 | 0x5fe25c | 1 | 2 |
| 30 | 0x5fe25c | 0x5fe25c | 1 | 1 |
| 31 | 0x5fe25c | 0x5fe264 | 2 | 1 |
| 32 | 0x5fe23c | 0x5fe244 | 1 | 1 |
| 33 | 0x5fe220 | 0x5fe228 | 1 | 1 |
| 34 | 0x5fe204 | 0x5fe20c | 1 | 1 |
| 35 | 0x5fe1e8 | 0x5fe1f0 | 1 | 1 |
| 36 | 0x5fe1b4 | 0x5fe1bc | 1 | 1 |
| 37 | 0x5fe0a8 | 0x5fe0ac | 1 | 1 |
| 38 | 0x5fe0d0 | 0x5fe0d4 | 1 | 1 |
| 39 | 0x5fe090 | 0x5fe098 | 1 | 2 |
| 40 | 0x5fe104 | 0x5fe114 | 1 | 0 |
| 41 | 0x5fe09c | 0x5fe0a4 | 2 | 1 |
| 42 | 0x5fe0b0 | 0x5fe0cc | 10 | 0 |
| 43 | 0x5fe104 | 0x5fe114 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdfd8\n0x5fe007"]
    BB1["Block 1\n0x5fe008\n0x5fe017"]
    BB2["Block 2\n0x5fe018\n0x5fe027"]
    BB3["Block 3\n0x5fe028\n0x5fe02b"]
    BB4["Block 4\n0x5fe02c\n0x5fe037"]
    BB5["Block 5\n0x5fe038\n0x5fe047"]
    BB6["Block 6\n0x5fe048\n0x5fe05f"]
    BB7["Block 7\n0x5fe060\n0x5fe06f"]
    BB8["Block 8\n0x5fe070\n0x5fe07b"]
    BB9["Block 9\n0x5fe07c\n0x5fe08b"]
    BB10["Block 10\n0x5fe08c\n0x5fe08f"]
    BB11["Block 11\n0x5fe090\n0x5fe09b"]
    BB12["Block 12\n0x5fe09c\n0x5fe0a7"]
    BB13["Block 13\n0x5fe0a8\n0x5fe0af"]
    BB14["Block 14\n0x5fe0b0\n0x5fe0cf"]
    BB15["Block 15\n0x5fe0d0\n0x5fe0d7"]
    BB16["Block 16\n0x5fe0d8\n0x5fe0e3"]
    BB17["Block 17\n0x5fe0e4\n0x5fe0fb"]
    BB18["Block 18\n0x5fe0fc\n0x5fe103"]
    BB19["Block 19\n0x5fe104\n0x5fe117"]
    BB20["Block 20\n0x5fe118\n0x5fe127"]
    BB21["Block 21\n0x5fe128\n0x5fe12f"]
    BB22["Block 22\n0x5fe130\n0x5fe13f"]
    BB23["Block 23\n0x5fe140\n0x5fe147"]
    BB24["Block 24\n0x5fe148\n0x5fe157"]
    BB25["Block 25\n0x5fe158\n0x5fe15f"]
    BB26["Block 26\n0x5fe160\n0x5fe16f"]
    BB27["Block 27\n0x5fe170\n0x5fe177"]
    BB28["Block 28\n0x5fe178\n0x5fe18f"]
    BB29["Block 29\n0x5fe190\n0x5fe1a7"]
    BB30["Block 30\n0x5fe1a8\n0x5fe1b3"]
    BB31["Block 31\n0x5fe1b4\n0x5fe1bf"]
    BB32["Block 32\n0x5fe1c0\n0x5fe1d7"]
    BB33["Block 33\n0x5fe1d8\n0x5fe1e7"]
    BB34["Block 34\n0x5fe1e8\n0x5fe1f3"]
    BB35["Block 35\n0x5fe1f4\n0x5fe203"]
    BB36["Block 36\n0x5fe204\n0x5fe20f"]
    BB37["Block 37\n0x5fe210\n0x5fe21f"]
    BB38["Block 38\n0x5fe220\n0x5fe22b"]
    BB39["Block 39\n0x5fe22c\n0x5fe23b"]
    BB40["Block 40\n0x5fe23c\n0x5fe247"]
    BB41["Block 41\n0x5fe248\n0x5fe267"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB19
    BB10 -->|"COMPUTED JUMP"| BB12
    BB10 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"COMPUTED JUMP"| BB13
    BB10 -->|"COMPUTED JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB29
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB14
    BB32 -->|"UNCONDITIONAL JUMP"| BB14
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB14
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB14
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB14
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB14
    BB41 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fdfd8 | 0x5fe007 | 12 |
| 1 | 0x5fe008 | 0x5fe017 | 4 |
| 2 | 0x5fe018 | 0x5fe027 | 4 |
| 3 | 0x5fe028 | 0x5fe02b | 1 |
| 4 | 0x5fe02c | 0x5fe037 | 3 |
| 5 | 0x5fe038 | 0x5fe047 | 4 |
| 6 | 0x5fe048 | 0x5fe05f | 6 |
| 7 | 0x5fe060 | 0x5fe06f | 4 |
| 8 | 0x5fe070 | 0x5fe07b | 3 |
| 9 | 0x5fe07c | 0x5fe08b | 4 |
| 10 | 0x5fe08c | 0x5fe08f | 1 |
| 11 | 0x5fe090 | 0x5fe09b | 3 |
| 12 | 0x5fe09c | 0x5fe0a7 | 3 |
| 13 | 0x5fe0a8 | 0x5fe0af | 2 |
| 14 | 0x5fe0b0 | 0x5fe0cf | 8 |
| 15 | 0x5fe0d0 | 0x5fe0d7 | 2 |
| 16 | 0x5fe0d8 | 0x5fe0e3 | 3 |
| 17 | 0x5fe0e4 | 0x5fe0fb | 6 |
| 18 | 0x5fe0fc | 0x5fe103 | 2 |
| 19 | 0x5fe104 | 0x5fe117 | 5 |
| 20 | 0x5fe118 | 0x5fe127 | 4 |
| 21 | 0x5fe128 | 0x5fe12f | 2 |
| 22 | 0x5fe130 | 0x5fe13f | 4 |
| 23 | 0x5fe140 | 0x5fe147 | 2 |
| 24 | 0x5fe148 | 0x5fe157 | 4 |
| 25 | 0x5fe158 | 0x5fe15f | 2 |
| 26 | 0x5fe160 | 0x5fe16f | 4 |
| 27 | 0x5fe170 | 0x5fe177 | 2 |
| 28 | 0x5fe178 | 0x5fe18f | 6 |
| 29 | 0x5fe190 | 0x5fe1a7 | 6 |
| 30 | 0x5fe1a8 | 0x5fe1b3 | 3 |
| 31 | 0x5fe1b4 | 0x5fe1bf | 3 |
| 32 | 0x5fe1c0 | 0x5fe1d7 | 6 |
| 33 | 0x5fe1d8 | 0x5fe1e7 | 4 |
| 34 | 0x5fe1e8 | 0x5fe1f3 | 3 |
| 35 | 0x5fe1f4 | 0x5fe203 | 4 |
| 36 | 0x5fe204 | 0x5fe20f | 3 |
| 37 | 0x5fe210 | 0x5fe21f | 4 |
| 38 | 0x5fe220 | 0x5fe22b | 3 |
| 39 | 0x5fe22c | 0x5fe23b | 4 |
| 40 | 0x5fe23c | 0x5fe247 | 3 |
| 41 | 0x5fe248 | 0x5fe267 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 13 | 18 |
| 12 | 19 |
| 11 | 20 |
| 10 | 21 |
| 10 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 32 |
| 27 | 33 |
| 26 | 34 |
| 25 | 35 |
| 24 | 36 |
| 7 | 37 |
| 7 | 38 |
| 7 | 39 |
| 7 | 41 |
| 0 | 43 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 6 | 0..5 | 39, 43, 41, 38, 37, 8 | out_edges=6 |
| indirect_branch | 1 | 0x5fe028 | None | unknown |  | branchind_only |
| jump_table_candidate | 7 | 0x5fe08c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StatIndex | typedef UInt32 dword |
| parameter | IncOrDec | typedef bool8 uchar |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    DisplayScriptStatUpdateMessage["DisplayScriptStatUpdateMessage"]
    UpdateStatsWhenWeaponHit_caller["UpdateStatsWhenWeaponHit"]
    UpdateStatsWhenWeaponHit_caller --> DisplayScriptStatUpdateMessage
    DisplayScriptStatUpdateMessage_caller["DisplayScriptStatUpdateMessage"]
    DisplayScriptStatUpdateMessage_caller --> DisplayScriptStatUpdateMessage
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    DisplayScriptStatUpdateMessage -->|"call"| SetHelpMessageStatUpdate_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DisplayScriptStatUpdateMessage -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DisplayScriptStatUpdateMessage -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DisplayScriptStatUpdateMessage -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenWeaponHit` | `CStats` | `0x5ff62c` |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x32b080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fe0cc` | No | Yes | SetHelpMessageStatUpdate |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5fe0dc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5fe194` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5fe1c4` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468f0` | — | — | DATA | No | Yes |
| `0x32b08c` | CStats::DisplayScriptStatUpdateMessage | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8796e8` | — | — | INDIRECTION | No | Yes |
| `0x8d3e10` | — | — | DATA | No | Yes |
| `0x5ff6fc` | CStats::UpdateStatsWhenWeaponHit | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStats::DisplayScriptStatUpdateMessage | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```


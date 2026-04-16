# Function: `UpdateWantedLevel`

> **Qualified Name:** `CWanted::UpdateWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60556c` |
| **Signature** | `void UpdateWantedLevel(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x60556c` .. `0x60571f` |

## Function Metadata

**Comment:**

Wanted.cpp:286
DWARF DIE: abfc1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateWantedLevel(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60556c
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void UpdateWantedLevel(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * TYPE: CWanted * | CWanted
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: int | int
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:286
   DWARF DIE: abfc1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateWantedLevel(CWanted * this) */

void __thiscall CWanted::UpdateWantedLevel(CWanted *this)

{
  eWantedLevel eVar1;
  int32 iVar2;
  uint16 uVar3;
  int iVar4;
  uint8 uVar5;
  uint8 uVar6;
  eWantedLevel eVar7;
  
                    /* Unresolved local var: eWantedLevel OldWantedLevel@[???] */
  iVar2 = nMaximumWantedLevel;
  eVar1 = this->m_WantedLevel;
  iVar4 = this->m_nWantedLevel;
  if (nMaximumWantedLevel < this->m_nWantedLevel) {
    this->m_nWantedLevel = nMaximumWantedLevel;
    iVar4 = iVar2;
  }
  if (iVar4 < 0x11f8) {
    if (iVar4 < 0x960) {
      if (iVar4 < 0x4b0) {
        if (iVar4 < 0x226) {
          if (iVar4 < 0xb4) {
            if (iVar4 < 0x32) {
              if (eVar1 == WANTED_LEVEL1) {
                CStats::IncrementStat(0x84,1.0);
              }
              eVar7 = WANTED_CLEAN;
              uVar6 = '\0';
              uVar5 = '\0';
              uVar3 = 0;
            }
            else {
              eVar7 = WANTED_LEVEL1;
              CStats::IncrementStat(0x83,(float)(int)(1 - eVar1));
              uVar3 = 0;
              uVar6 = '\x01';
              uVar5 = '\x01';
            }
          }
          else {
            eVar7 = WANTED_LEVEL2;
            CStats::IncrementStat(0x83,(float)(int)(2 - eVar1));
            uVar3 = 0;
            uVar5 = '\x03';
            uVar6 = '\x02';
          }
        }
        else {
          eVar7 = WANTED_LEVEL3;
          CStats::IncrementStat(0x83,(float)(int)(3 - eVar1));
          uVar3 = 0xc;
          uVar5 = '\x04';
          uVar6 = '\x02';
        }
      }
      else {
        eVar7 = WANTED_LEVEL4;
        CStats::IncrementStat(0x83,(float)(int)(4 - eVar1));
        uVar3 = 0x12;
        uVar5 = '\x06';
        uVar6 = '\x02';
      }
    }
    else {
      eVar7 = WANTED_LEVEL5;
      CStats::IncrementStat(0x83,(float)(int)(5 - eVar1));
      uVar3 = 0x18;
      uVar5 = '\b';
      uVar6 = '\x03';
    }
  }
  else {
    eVar7 = WANTED_LEVEL6;
    CStats::IncrementStat(0x83,(float)(int)(6 - eVar1));
    uVar3 = 0x1e;
    uVar5 = '\n';
    uVar6 = '\x03';
  }
  this->m_WantedLevel = eVar7;
  this->m_nMaxCopCarsInPursuit = uVar6;
  this->m_nMaxCopsInPursuit = uVar5;
  this->m_nChanceOnRoadBlock = uVar3;
  if (eVar1 != eVar7) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_LastTimeWantedLevelChanged = CTimer::m_snTimeInMilliseconds;
  }
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
  if ((this->field_0x1e & 7) != 0) {
    this->m_nMaxCopsInPursuit = '\0';
    this->m_nMaxCopCarsInPursuit = '\0';
    this->m_nChanceOnRoadBlock = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60556c` | **COPY** | `(unique, 0x100000e8, 4)` | `(ram, 0x9869a0, 4)` | Direct copy/assignment of a value |
| 1 | `0x605584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 2 | `0x605584` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60558c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x60558c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x605598` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9869a0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x605598` | **CBRANCH** | `` | `(ram, 0x6055a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x605598` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 8 | `0x6055a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (ram, 0x9869a0, 4)` | Store value to memory address |
| 9 | `0x6055a0` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6055a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6055a0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6055a0` | **COPY** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000e8, 4)` | Direct copy/assignment of a value |
| 13 | `0x6055a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6055a4` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6055a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6055ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x11f8, 4)` | Signed integer less-than (<) |
| 17 | `0x6055ac` | **CBRANCH** | `` | `(ram, 0x6055d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6055b0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 19 | `0x6055b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 20 | `0x6055b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000108, 4)` | P-code operation |
| 21 | `0x6055b8` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 22 | `0x6055c0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4)` | Direct function call |
| 23 | `0x6055c0` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6055c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6055c4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 26 | `0x6055c8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 27 | `0x6055cc` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 28 | `0x6055d0` | **BRANCH** | `` | `(ram, 0x6056d4, 1)` | Unconditional jump to target address |
| 29 | `0x6055d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x960, 4)` | Signed integer less-than (<) |
| 30 | `0x6055d8` | **CBRANCH** | `` | `(ram, 0x605600, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6055dc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 32 | `0x6055e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x5, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 33 | `0x6055e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000104, 4)` | P-code operation |
| 34 | `0x6055e4` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 35 | `0x6055ec` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4)` | Direct function call |
| 36 | `0x6055ec` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6055ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6055f0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 39 | `0x6055f4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 40 | `0x6055f8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 41 | `0x6055fc` | **BRANCH** | `` | `(ram, 0x6056d4, 1)` | Unconditional jump to target address |
| 42 | `0x605604` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x4b0, 4)` | Signed integer less-than (<) |
| 43 | `0x605604` | **CBRANCH** | `` | `(ram, 0x60562c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x605608` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 45 | `0x60560c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 46 | `0x605610` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000100, 4)` | P-code operation |
| 47 | `0x605610` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 48 | `0x605618` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4)` | Direct function call |
| 49 | `0x605618` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x605618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x60561c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 52 | `0x605620` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 53 | `0x605624` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 54 | `0x605628` | **BRANCH** | `` | `(ram, 0x6056d4, 1)` | Unconditional jump to target address |
| 55 | `0x605630` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x226, 4)` | Signed integer less-than (<) |
| 56 | `0x605630` | **CBRANCH** | `` | `(ram, 0x605658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x605634` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 58 | `0x605638` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 59 | `0x60563c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000fc, 4)` | P-code operation |
| 60 | `0x60563c` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 61 | `0x605644` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4)` | Direct function call |
| 62 | `0x605644` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x605644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x605648` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xc, 2)` | Direct copy/assignment of a value |
| 65 | `0x60564c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 66 | `0x605650` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 67 | `0x605654` | **BRANCH** | `` | `(ram, 0x6056d4, 1)` | Unconditional jump to target address |
| 68 | `0x60565c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0xb4, 4)` | Signed integer less-than (<) |
| 69 | `0x60565c` | **CBRANCH** | `` | `(ram, 0x605684, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x605660` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 71 | `0x605664` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 72 | `0x605668` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000f8, 4)` | P-code operation |
| 73 | `0x605668` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 74 | `0x605670` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4)` | Direct function call |
| 75 | `0x605670` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x605670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x605674` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 78 | `0x605678` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 79 | `0x60567c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 80 | `0x605680` | **BRANCH** | `` | `(ram, 0x6056d4, 1)` | Unconditional jump to target address |
| 81 | `0x605688` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 82 | `0x605688` | **CBRANCH** | `` | `(ram, 0x6056b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x60568c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 84 | `0x605690` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 85 | `0x605694` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000f4, 4)` | P-code operation |
| 86 | `0x605694` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 87 | `0x60569c` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4)` | Direct function call |
| 88 | `0x60569c` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x60569c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6056a0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 91 | `0x6056a4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x6056a8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x6056ac` | **BRANCH** | `` | `(ram, 0x6056d4, 1)` | Unconditional jump to target address |
| 94 | `0x6056b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 95 | `0x6056b4` | **CBRANCH** | `` | `(ram, 0x6056c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6056c0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x84, 2), (const, 0x3f800000, 4)` | Direct function call |
| 97 | `0x6056c0` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6056c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6056c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x6056c4` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6056c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6056c8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x6056cc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x6056d0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 105 | `0x6056d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer inequality comparison (!=) |
| 106 | `0x6056d4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6056d4` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6056d4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6056d4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6056d4` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6056d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6056d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 113 | `0x6056d8` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6056d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6056d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6056dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 117 | `0x6056dc` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6056dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6056dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6056e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 121 | `0x6056e0` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6056e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6056e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6056e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 125 | `0x6056e4` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6056e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6056e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6056e8` | **CBRANCH** | `` | `(ram, 0x6056fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6056f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 130 | `0x6056f8` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6056f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6056f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6056fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x6056fc` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6056fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6056fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x605700` | **INT_AND** | `(unique, 0x1000007b, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 138 | `0x605704` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000007b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x605704` | **CBRANCH** | `` | `(ram, 0x605710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x605708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x605708` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x605708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x605708` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x605708` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x605708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x60570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 147 | `0x60570c` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x60570c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x60570c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x605710` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x605710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x60571c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x60571c` | **COPY** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4)` | Direct copy/assignment of a value |
| 154 | `0x60571c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 771 | 783 | 12 |
| iVar2 | (unique, 0x100000e8, 4) | ? | — | 785 | 787 | 2 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 298 | 268 |
| iVar4 | (unique, 0x100000ec, 4) | ? | — | 596 | 786 | 190 |
| iVar4 | (unique, 0x100000f0, 4) | ? | — | 596 | 787 | 191 |
| iVar4 | (register, 0x4040, 4) | ? | — | 60 | 596 | 536 |
| uVar3 | (register, 0x4040, 2) | ? | — | 102 | 726 | 624 |
| uVar3 | (register, 0x4040, 2) | ? | — | 719 | 726 | 7 |
| uVar3 | (register, 0x4040, 2) | ? | — | 720 | 726 | 6 |
| uVar3 | (register, 0x4040, 2) | ? | — | 721 | 726 | 5 |
| uVar3 | (register, 0x4040, 2) | ? | — | 722 | 726 | 4 |
| uVar3 | (register, 0x4040, 2) | ? | — | 723 | 726 | 3 |
| uVar3 | (register, 0x4040, 2) | ? | — | 724 | 726 | 2 |
| uVar3 | (register, 0x4040, 2) | ? | — | 725 | 726 | 1 |
| uVar6 | (register, 0x4050, 1) | ? | — | 96 | 710 | 614 |
| uVar6 | (register, 0x4050, 1) | ? | — | 703 | 710 | 7 |
| uVar6 | (register, 0x4050, 1) | ? | — | 704 | 710 | 6 |
| uVar6 | (register, 0x4050, 1) | ? | — | 705 | 710 | 5 |
| uVar6 | (register, 0x4050, 1) | ? | — | 706 | 710 | 4 |
| uVar6 | (register, 0x4050, 1) | ? | — | 707 | 710 | 3 |
| uVar6 | (register, 0x4050, 1) | ? | — | 708 | 710 | 2 |
| uVar6 | (register, 0x4050, 1) | ? | — | 709 | 710 | 1 |
| uVar5 | (register, 0x4048, 1) | ? | — | 99 | 718 | 619 |
| uVar5 | (register, 0x4048, 1) | ? | — | 711 | 718 | 7 |
| uVar5 | (register, 0x4048, 1) | ? | — | 712 | 718 | 6 |
| uVar5 | (register, 0x4048, 1) | ? | — | 713 | 718 | 5 |
| uVar5 | (register, 0x4048, 1) | ? | — | 714 | 718 | 4 |
| uVar5 | (register, 0x4048, 1) | ? | — | 715 | 718 | 3 |
| uVar5 | (register, 0x4048, 1) | ? | — | 716 | 718 | 2 |
| uVar5 | (register, 0x4048, 1) | ? | — | 717 | 718 | 1 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 87 | 603 | 516 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 602 | 603 | 1 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 603 | 609 | 6 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 603 | 608 | 5 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 603 | 607 | 4 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 603 | 606 | 3 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 603 | 605 | 2 |
| eVar7 | (register, 0x40a8, 4) | ? | — | 603 | 604 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4040, 4) | 0x6055a4 | INT_SLESS@0x6055ac, INT_SLESS@0x6055d8, INT_SLESS@0x605604, INT_SLESS@0x605630, INT_SLE... |
| uVar3 | (register, 0x4040, 2) | 0x6056d4 | STORE@0x6056e4 |
| uVar6 | (register, 0x4050, 1) | 0x6056d4 | STORE@0x6056dc |
| uVar5 | (register, 0x4048, 1) | 0x6056d4 | STORE@0x6056e0 |
| eVar7 | (register, 0x40a8, 4) | 0x6056d4 | INT_NOTEQUAL@0x6056d4, STORE@0x6056d8 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 99

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60556c | — |
| block_1 | BlockNode | B1 | 0x60559c | — |
| block_2 | BlockNode | B2 | 0x6055a4 | — |
| block_3 | BlockNode | B3 | 0x6055d4 | — |
| block_4 | BlockNode | B4 | 0x605600 | — |
| block_5 | BlockNode | B5 | 0x60562c | — |
| block_6 | BlockNode | B6 | 0x605658 | — |
| block_7 | BlockNode | B7 | 0x605684 | — |
| block_8 | BlockNode | B8 | 0x6056b0 | — |
| block_9 | BlockNode | B9 | 0x6056b8 | — |
| block_10 | BlockNode | B10 | 0x6056c4 | — |
| block_11 | BlockNode | B11 | 0x60568c | — |
| block_12 | BlockNode | B12 | 0x605660 | — |
| block_13 | BlockNode | B13 | 0x605634 | — |
| block_14 | BlockNode | B14 | 0x605608 | — |
| block_15 | BlockNode | B15 | 0x6055dc | — |
| block_16 | BlockNode | B16 | 0x6055b0 | — |
| block_17 | BlockNode | B17 | 0x6056d4 | — |
| block_18 | BlockNode | B18 | 0x6056ec | — |
| block_19 | BlockNode | B19 | 0x6056fc | — |
| block_20 | BlockNode | B20 | 0x605708 | — |
| block_21 | BlockNode | B21 | 0x605710 | — |
| stmt_0 | StmtNode | assignment | 0x60556c | 0 |
| expr_1 | ExprNode | (unique, 0x100000e8, 4) (ram, 0x9869a0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x605584 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x605584 | 2 |
| expr_5 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x60558c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60558c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x605598 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (ram, 0x9869a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x605598 | 6 |
| expr_13 | ExprNode | None (ram, 0x6055a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x605598 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | store | 0x6055a0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (ram, 0x9869a0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6055a0 | 9 |
| expr_19 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6055a0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6055a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6055a0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f0, 4) (unique, 0x100000e8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6055a4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x100000ec, 4), (unique, 0x100000f0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6055a4 | 14 |
| expr_29 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6055a4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6055ac | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x11f8, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6055ac | 17 |
| expr_35 | ExprNode | None (ram, 0x6055d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6055b0 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 4) (const, 0x6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6055b4 | 19 |
| expr_39 | ExprNode | (unique, 0x79a00, 4) (const, 0x6, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6055b8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x10000108, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6055b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000108, 4) (unique, 0x79a00, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6055c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6055c0 | 23 |
| expr_47 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6055c0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6055c4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 2) (const, 0x1e, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6055c8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 1) (const, 0xa, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6055cc | 27 |
| expr_55 | ExprNode | (register, 0x4050, 1) (const, 0x3, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6055d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6056d4, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6055d8 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x960, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6055d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x605600, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6055dc | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 4) (const, 0x5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6055e0 | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (const, 0x5, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6055e4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x10000104, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6055e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000104, 4) (unique, 0x79a00, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6055ec | 35 |
| expr_71 | ExprNode | None (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6055ec | 36 |
| expr_73 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0xa6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6055ec | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6055f0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 2) (const, 0x18, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x6055f4 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6055f8 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 1) (const, 0x3, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6055fc | 41 |
| expr_83 | ExprNode | None (ram, 0x6056d4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x605604 | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x4b0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x605604 | 43 |
| expr_87 | ExprNode | None (ram, 0x60562c, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x605608 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60560c | 45 |
| expr_91 | ExprNode | (unique, 0x79a00, 4) (const, 0x4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x605610 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (unique, 0x10000100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x605610 | 47 |
| expr_95 | ExprNode | (unique, 0x10000100, 4) (unique, 0x79a00, 4) | — | — |
| stmt_96 | StmtNode | call | 0x605618 | 48 |
| expr_97 | ExprNode | None (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x605618 | 49 |
| expr_99 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0xc5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x605618 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60561c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 2) (const, 0x12, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x605620 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 1) (const, 0x6, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x605624 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 1) (const, 0x2, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x605628 | 54 |
| expr_109 | ExprNode | None (ram, 0x6056d4, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x605630 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x226, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x605630 | 56 |
| expr_113 | ExprNode | None (ram, 0x605658, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x605634 | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x605638 | 58 |
| expr_117 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60563c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x100000fc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60563c | 60 |
| expr_121 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | call | 0x605644 | 61 |
| expr_123 | ExprNode | None (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x605644 | 62 |
| expr_125 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0xe4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x605644 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x605648 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 2) (const, 0xc, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x60564c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x605650 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 1) (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x605654 | 67 |
| expr_135 | ExprNode | None (ram, 0x6056d4, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x60565c | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0xb4, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x60565c | 69 |
| expr_139 | ExprNode | None (ram, 0x605684, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x605660 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x605664 | 71 |
| expr_143 | ExprNode | (unique, 0x79a00, 4) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x605668 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x605668 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f8, 4) (unique, 0x79a00, 4) | — | — |
| stmt_148 | StmtNode | call | 0x605670 | 74 |
| expr_149 | ExprNode | None (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x605670 | 75 |
| expr_151 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x101, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x605670 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x605674 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x605678 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 1) (const, 0x3, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x60567c | 79 |
| expr_159 | ExprNode | (register, 0x4050, 1) (const, 0x2, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x605680 | 80 |
| expr_161 | ExprNode | None (ram, 0x6056d4, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x605688 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x32, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x605688 | 82 |
| expr_165 | ExprNode | None (ram, 0x6056b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x60568c | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x605690 | 84 |
| expr_169 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x605694 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x605694 | 86 |
| expr_173 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x79a00, 4) | — | — |
| stmt_174 | StmtNode | call | 0x60569c | 87 |
| expr_175 | ExprNode | None (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x60569c | 88 |
| expr_177 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x11f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60569c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6056a0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x6056a4 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6056a8 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x6056ac | 93 |
| expr_187 | ExprNode | None (ram, 0x6056d4, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6056b0 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6056b4 | 95 |
| expr_191 | ExprNode | None (ram, 0x6056c4, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x6056c0 | 96 |
| expr_193 | ExprNode | None (ram, 0x324570, 8), (const, 0x84, 2), (const, 0x3f800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6056c0 | 97 |
| expr_195 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x138, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6056c0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x138, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6056c4 | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6056c4 | 100 |
| expr_201 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6056c4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6056c8 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6056cc | 103 |
| expr_207 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6056d0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x6056d4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6056d4 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x6056d4 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (register, 0x4050, 1), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x6056d4 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_218 | StmtNode | assignment | 0x6056d4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (register... | — | — |
| stmt_220 | StmtNode | assignment | 0x6056d4 | 110 |
| expr_221 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x6056d4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_224 | StmtNode | store | 0x6056d8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6056d8 | 113 |
| expr_227 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x5d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6056d8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6056d8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6056dc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6056dc | 117 |
| expr_235 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x60, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6056dc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6056dc | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6056e0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6056e0 | 121 |
| expr_243 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x63, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6056e0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6056e0 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6056e4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x6056e4 | 125 |
| expr_251 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x66, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6056e4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6056e4 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6056e8 | 128 |
| expr_257 | ExprNode | None (ram, 0x6056fc, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | store | 0x6056f8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6056f8 | 130 |
| expr_261 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x6f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6056f8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6056f8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6056fc | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6056fc | 134 |
| expr_269 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6056fc | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6056fc | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x605700 | 137 |
| expr_275 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x605704 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000007b, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x605704 | 139 |
| expr_279 | ExprNode | None (ram, 0x605710, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | store | 0x605708 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x605708 | 141 |
| expr_283 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x7a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x605708 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x605708 | 143 |
| expr_287 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x605708 | 144 |
| expr_289 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_290 | StmtNode | store | 0x605708 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | store | 0x60570c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x60570c | 147 |
| expr_295 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x7e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x60570c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x60570c | 149 |
| expr_299 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x605710 | 150 |
| expr_301 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x605710 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_304 | StmtNode | return | 0x60571c | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x60571c | 153 |
| expr_307 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x60571c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60556c | (unique, 0x100000e8, 4) = copy((ram, 0x9869a0, 4)) | (unique, 0x100000e8, 4) | (ram, 0x9869a0, 4) | inferred |
| 1 | 0x605584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 2 | 0x605584 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60558c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x60558c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x605598 | (unique, 0x2b00, 1) = int_sless((ram, 0x9869a0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (ram, 0x9869a0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x605598 | if ((unique, 0x2b00, 1)) goto (ram, 0x6055a4, 1) |  | (ram, 0x6055a4, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x605598 | (unique, 0x100000ec, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000ec, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x6055a0 | *((unique, 0x10000090, 8)) = (ram, 0x9869a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (ram, 0x9869a0, 4) | exact |
| 9 | 0x6055a0 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x31, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x31, 4) | inferred |
| 10 | 0x6055a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 11 | 0x6055a0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6055a0 | (unique, 0x100000f0, 4) = copy((unique, 0x100000e8, 4)) | (unique, 0x100000f0, 4) | (unique, 0x100000e8, 4) | inferred |
| 13 | 0x6055a4 | (register, 0x4040, 4) = phi((unique, 0x100000ec, 4), (unique, 0x100000f0, 4)) | (register, 0x4040, 4) | (unique, 0x100000ec, 4), (unique, 0x100000f0, 4) | inferred |
| 14 | 0x6055a4 | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | inferred |
| 15 | 0x6055a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x6055ac | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x11f8, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x11f8, 4) | inferred |
| 17 | 0x6055ac | if ((unique, 0x2400, 1)) goto (ram, 0x6055d4, 1) |  | (ram, 0x6055d4, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6055b0 | (register, 0x40a8, 4) = copy((const, 0x6, 4)) | (register, 0x40a8, 4) | (const, 0x6, 4) | inferred |
| 19 | 0x6055b4 | (unique, 0x79a00, 4) = (const, 0x6, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x6, 4), (unique, 0x48f00, 4) | exact |
| 20 | 0x6055b8 | (register, 0x5000, 4) = int2float((unique, 0x10000108, 4)) | (register, 0x5000, 4) | (unique, 0x10000108, 4) | inferred |
| 21 | 0x6055b8 | (unique, 0x10000108, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000108, 4) | (unique, 0x79a00, 4) | inferred |
| 22 | 0x6055c0 | (ram, 0x324570, 8)((const, 0x83, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | inferred |
| 23 | 0x6055c0 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x4a, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x4a, 4) | inferred |
| 24 | 0x6055c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x6055c4 | (register, 0x4040, 2) = copy((const, 0x1e, 2)) | (register, 0x4040, 2) | (const, 0x1e, 2) | inferred |
| 26 | 0x6055c8 | (register, 0x4048, 1) = copy((const, 0xa, 1)) | (register, 0x4048, 1) | (const, 0xa, 1) | inferred |
| 27 | 0x6055cc | (register, 0x4050, 1) = copy((const, 0x3, 1)) | (register, 0x4050, 1) | (const, 0x3, 1) | inferred |
| 28 | 0x6055d0 | branch((ram, 0x6056d4, 1)) |  | (ram, 0x6056d4, 1) | inferred |
| 29 | 0x6055d8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x960, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x960, 4) | inferred |
| 30 | 0x6055d8 | if ((unique, 0x2400, 1)) goto (ram, 0x605600, 1) |  | (ram, 0x605600, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x6055dc | (register, 0x40a8, 4) = copy((const, 0x5, 4)) | (register, 0x40a8, 4) | (const, 0x5, 4) | inferred |
| 32 | 0x6055e0 | (unique, 0x79a00, 4) = (const, 0x5, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x5, 4), (unique, 0x48f00, 4) | exact |
| 33 | 0x6055e4 | (register, 0x5000, 4) = int2float((unique, 0x10000104, 4)) | (register, 0x5000, 4) | (unique, 0x10000104, 4) | inferred |
| 34 | 0x6055e4 | (unique, 0x10000104, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000104, 4) | (unique, 0x79a00, 4) | inferred |
| 35 | 0x6055ec | (ram, 0x324570, 8)((const, 0x83, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | inferred |
| 36 | 0x6055ec | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0xa6, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0xa6, 4) | inferred |
| 37 | 0x6055ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 38 | 0x6055f0 | (register, 0x4040, 2) = copy((const, 0x18, 2)) | (register, 0x4040, 2) | (const, 0x18, 2) | inferred |
| 39 | 0x6055f4 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 40 | 0x6055f8 | (register, 0x4050, 1) = copy((const, 0x3, 1)) | (register, 0x4050, 1) | (const, 0x3, 1) | inferred |
| 41 | 0x6055fc | branch((ram, 0x6056d4, 1)) |  | (ram, 0x6056d4, 1) | inferred |
| 42 | 0x605604 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x4b0, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x4b0, 4) | inferred |
| 43 | 0x605604 | if ((unique, 0x2400, 1)) goto (ram, 0x60562c, 1) |  | (ram, 0x60562c, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x605608 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 45 | 0x60560c | (unique, 0x79a00, 4) = (const, 0x4, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (unique, 0x48f00, 4) | exact |
| 46 | 0x605610 | (register, 0x5000, 4) = int2float((unique, 0x10000100, 4)) | (register, 0x5000, 4) | (unique, 0x10000100, 4) | inferred |
| 47 | 0x605610 | (unique, 0x10000100, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000100, 4) | (unique, 0x79a00, 4) | inferred |
| 48 | 0x605618 | (ram, 0x324570, 8)((const, 0x83, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | inferred |
| 49 | 0x605618 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0xc5, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0xc5, 4) | inferred |
| 50 | 0x605618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 51 | 0x60561c | (register, 0x4040, 2) = copy((const, 0x12, 2)) | (register, 0x4040, 2) | (const, 0x12, 2) | inferred |
| 52 | 0x605620 | (register, 0x4048, 1) = copy((const, 0x6, 1)) | (register, 0x4048, 1) | (const, 0x6, 1) | inferred |
| 53 | 0x605624 | (register, 0x4050, 1) = copy((const, 0x2, 1)) | (register, 0x4050, 1) | (const, 0x2, 1) | inferred |
| 54 | 0x605628 | branch((ram, 0x6056d4, 1)) |  | (ram, 0x6056d4, 1) | inferred |
| 55 | 0x605630 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x226, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x226, 4) | inferred |
| 56 | 0x605630 | if ((unique, 0x2400, 1)) goto (ram, 0x605658, 1) |  | (ram, 0x605658, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x605634 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 58 | 0x605638 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x48f00, 4) | exact |
| 59 | 0x60563c | (register, 0x5000, 4) = int2float((unique, 0x100000fc, 4)) | (register, 0x5000, 4) | (unique, 0x100000fc, 4) | inferred |
| 60 | 0x60563c | (unique, 0x100000fc, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000fc, 4) | (unique, 0x79a00, 4) | inferred |
| 61 | 0x605644 | (ram, 0x324570, 8)((const, 0x83, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | inferred |
| 62 | 0x605644 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0xe4, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0xe4, 4) | inferred |
| 63 | 0x605644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 64 | 0x605648 | (register, 0x4040, 2) = copy((const, 0xc, 2)) | (register, 0x4040, 2) | (const, 0xc, 2) | inferred |
| 65 | 0x60564c | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 66 | 0x605650 | (register, 0x4050, 1) = copy((const, 0x2, 1)) | (register, 0x4050, 1) | (const, 0x2, 1) | inferred |
| 67 | 0x605654 | branch((ram, 0x6056d4, 1)) |  | (ram, 0x6056d4, 1) | inferred |
| 68 | 0x60565c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0xb4, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0xb4, 4) | inferred |
| 69 | 0x60565c | if ((unique, 0x2400, 1)) goto (ram, 0x605684, 1) |  | (ram, 0x605684, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x605660 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 71 | 0x605664 | (unique, 0x79a00, 4) = (const, 0x2, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x2, 4), (unique, 0x48f00, 4) | exact |
| 72 | 0x605668 | (register, 0x5000, 4) = int2float((unique, 0x100000f8, 4)) | (register, 0x5000, 4) | (unique, 0x100000f8, 4) | inferred |
| 73 | 0x605668 | (unique, 0x100000f8, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000f8, 4) | (unique, 0x79a00, 4) | inferred |
| 74 | 0x605670 | (ram, 0x324570, 8)((const, 0x83, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | inferred |
| 75 | 0x605670 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x101, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x101, 4) | inferred |
| 76 | 0x605670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 77 | 0x605674 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 78 | 0x605678 | (register, 0x4048, 1) = copy((const, 0x3, 1)) | (register, 0x4048, 1) | (const, 0x3, 1) | inferred |
| 79 | 0x60567c | (register, 0x4050, 1) = copy((const, 0x2, 1)) | (register, 0x4050, 1) | (const, 0x2, 1) | inferred |
| 80 | 0x605680 | branch((ram, 0x6056d4, 1)) |  | (ram, 0x6056d4, 1) | inferred |
| 81 | 0x605688 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x32, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x32, 4) | inferred |
| 82 | 0x605688 | if ((unique, 0x2400, 1)) goto (ram, 0x6056b0, 1) |  | (ram, 0x6056b0, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x60568c | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 84 | 0x605690 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x48f00, 4) | exact |
| 85 | 0x605694 | (register, 0x5000, 4) = int2float((unique, 0x100000f4, 4)) | (register, 0x5000, 4) | (unique, 0x100000f4, 4) | inferred |
| 86 | 0x605694 | (unique, 0x100000f4, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000f4, 4) | (unique, 0x79a00, 4) | inferred |
| 87 | 0x60569c | (ram, 0x324570, 8)((const, 0x83, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x83, 2), (register, 0x5000, 4) | inferred |
| 88 | 0x60569c | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x11f, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x11f, 4) | inferred |
| 89 | 0x60569c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 90 | 0x6056a0 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 91 | 0x6056a4 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x6056a8 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x6056ac | branch((ram, 0x6056d4, 1)) |  | (ram, 0x6056d4, 1) | inferred |
| 94 | 0x6056b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 95 | 0x6056b4 | if ((register, 0x108, 1)) goto (ram, 0x6056c4, 1) |  | (ram, 0x6056c4, 1), (register, 0x108, 1) | inferred |
| 96 | 0x6056c0 | (ram, 0x324570, 8)((const, 0x84, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x84, 2), (const, 0x3f800000, 4) | inferred |
| 97 | 0x6056c0 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x138, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x138, 4) | inferred |
| 98 | 0x6056c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 99 | 0x6056c4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x6056c4 | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | inferred |
| 101 | 0x6056c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 102 | 0x6056c8 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x6056cc | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x6056d0 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 105 | 0x6056d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x40a8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x40a8, 4) | inferred |
| 106 | 0x6056d4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 107 | 0x6056d4 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1)... | inferred |
| 108 | 0x6056d4 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 109 | 0x6056d4 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 110 | 0x6056d4 | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (ram, 0... | inferred |
| 111 | 0x6056d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 112 | 0x6056d8 | *((unique, 0xc000, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | exact |
| 113 | 0x6056d8 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x5d, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x5d, 4) | inferred |
| 114 | 0x6056d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 115 | 0x6056d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 116 | 0x6056dc | *((unique, 0xbc00, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | exact |
| 117 | 0x6056dc | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x60, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x60, 4) | inferred |
| 118 | 0x6056dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 119 | 0x6056dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 120 | 0x6056e0 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 121 | 0x6056e0 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x63, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x63, 4) | inferred |
| 122 | 0x6056e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 123 | 0x6056e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 124 | 0x6056e4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 125 | 0x6056e4 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x66, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x66, 4) | inferred |
| 126 | 0x6056e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 127 | 0x6056e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x6056e8 | if ((register, 0x108, 1)) goto (ram, 0x6056fc, 1) |  | (ram, 0x6056fc, 1), (register, 0x108, 1) | inferred |
| 129 | 0x6056f8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 130 | 0x6056f8 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x6f, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x6f, 4) | inferred |
| 131 | 0x6056f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 132 | 0x6056f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 133 | 0x6056fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x6056fc | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | inferred |
| 135 | 0x6056fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x6056fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 137 | 0x605700 | (unique, 0x1000007b, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000007b, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 138 | 0x605704 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000007b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000007b, 1), (const, 0x0, 1) | inferred |
| 139 | 0x605704 | if ((unique, 0x31500, 1)) goto (ram, 0x605710, 1) |  | (ram, 0x605710, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x605708 | *((unique, 0x100000d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | exact |
| 141 | 0x605708 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x7a, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x7a, 4) | inferred |
| 142 | 0x605708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 143 | 0x605708 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 144 | 0x605708 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 145 | 0x605708 | *((unique, 0x100000e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | exact |
| 146 | 0x60570c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 147 | 0x60570c | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x7e, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x7e, 4) | inferred |
| 148 | 0x60570c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 149 | 0x60570c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 150 | 0x605710 | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | inferred |
| 151 | 0x605710 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 152 | 0x60571c | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x60571c | (ram, 0x9869a0, 4) = copy((ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4) | inferred |
| 154 | 0x60571c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x60556c\n0x605598"]
    BB1["Block 1\n0x60559c\n0x6055a0"]
    BB2["Block 2\n0x6055a4\n0x6055ac"]
    BB3["Block 3\n0x6055d4\n0x6055d8"]
    BB4["Block 4\n0x605600\n0x605604"]
    BB5["Block 5\n0x60562c\n0x605630"]
    BB6["Block 6\n0x605658\n0x60565c"]
    BB7["Block 7\n0x605684\n0x605688"]
    BB8["Block 8\n0x6056b0\n0x6056b4"]
    BB9["Block 9\n0x6056b8\n0x6056c0"]
    BB10["Block 10\n0x6056c4\n0x6056d0"]
    BB11["Block 11\n0x60568c\n0x6056ac"]
    BB12["Block 12\n0x605660\n0x605680"]
    BB13["Block 13\n0x605634\n0x605654"]
    BB14["Block 14\n0x605608\n0x605628"]
    BB15["Block 15\n0x6055dc\n0x6055fc"]
    BB16["Block 16\n0x6055b0\n0x6055d0"]
    BB17["Block 17\n0x6056d4\n0x6056e8"]
    BB18["Block 18\n0x6056ec\n0x6056f8"]
    BB19["Block 19\n0x6056fc\n0x605704"]
    BB20["Block 20\n0x605708\n0x60570c"]
    BB21["Block 21\n0x605710\n0x60571c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60556c | 0x605598 | 0 | 2 |
| 1 | 0x60559c | 0x6055a0 | 1 | 1 |
| 2 | 0x6055a4 | 0x6055ac | 2 | 2 |
| 3 | 0x6055d4 | 0x6055d8 | 1 | 2 |
| 4 | 0x605600 | 0x605604 | 1 | 2 |
| 5 | 0x60562c | 0x605630 | 1 | 2 |
| 6 | 0x605658 | 0x60565c | 1 | 2 |
| 7 | 0x605684 | 0x605688 | 1 | 2 |
| 8 | 0x6056b0 | 0x6056b4 | 1 | 2 |
| 9 | 0x6056b8 | 0x6056c0 | 1 | 1 |
| 10 | 0x6056c4 | 0x6056d0 | 2 | 1 |
| 11 | 0x60568c | 0x6056ac | 1 | 1 |
| 12 | 0x605660 | 0x605680 | 1 | 1 |
| 13 | 0x605634 | 0x605654 | 1 | 1 |
| 14 | 0x605608 | 0x605628 | 1 | 1 |
| 15 | 0x6055dc | 0x6055fc | 1 | 1 |
| 16 | 0x6055b0 | 0x6055d0 | 1 | 1 |
| 17 | 0x6056d4 | 0x6056e8 | 7 | 2 |
| 18 | 0x6056ec | 0x6056f8 | 1 | 1 |
| 19 | 0x6056fc | 0x605704 | 2 | 2 |
| 20 | 0x605708 | 0x60570c | 1 | 1 |
| 21 | 0x605710 | 0x60571c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x60556c\n0x60559b"]
    BB1["Block 1\n0x60559c\n0x6055a3"]
    BB2["Block 2\n0x6055a4\n0x6055af"]
    BB3["Block 3\n0x6055b0\n0x6055d3"]
    BB4["Block 4\n0x6055d4\n0x6055db"]
    BB5["Block 5\n0x6055dc\n0x6055ff"]
    BB6["Block 6\n0x605600\n0x605607"]
    BB7["Block 7\n0x605608\n0x60562b"]
    BB8["Block 8\n0x60562c\n0x605633"]
    BB9["Block 9\n0x605634\n0x605657"]
    BB10["Block 10\n0x605658\n0x60565f"]
    BB11["Block 11\n0x605660\n0x605683"]
    BB12["Block 12\n0x605684\n0x60568b"]
    BB13["Block 13\n0x60568c\n0x6056af"]
    BB14["Block 14\n0x6056b0\n0x6056b7"]
    BB15["Block 15\n0x6056b8\n0x6056c3"]
    BB16["Block 16\n0x6056c4\n0x6056d3"]
    BB17["Block 17\n0x6056d4\n0x6056eb"]
    BB18["Block 18\n0x6056ec\n0x6056fb"]
    BB19["Block 19\n0x6056fc\n0x605707"]
    BB20["Block 20\n0x605708\n0x60570f"]
    BB21["Block 21\n0x605710\n0x60571f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60556c | 0x60559b | 12 |
| 1 | 0x60559c | 0x6055a3 | 2 |
| 2 | 0x6055a4 | 0x6055af | 3 |
| 3 | 0x6055b0 | 0x6055d3 | 9 |
| 4 | 0x6055d4 | 0x6055db | 2 |
| 5 | 0x6055dc | 0x6055ff | 9 |
| 6 | 0x605600 | 0x605607 | 2 |
| 7 | 0x605608 | 0x60562b | 9 |
| 8 | 0x60562c | 0x605633 | 2 |
| 9 | 0x605634 | 0x605657 | 9 |
| 10 | 0x605658 | 0x60565f | 2 |
| 11 | 0x605660 | 0x605683 | 9 |
| 12 | 0x605684 | 0x60568b | 2 |
| 13 | 0x60568c | 0x6056af | 9 |
| 14 | 0x6056b0 | 0x6056b7 | 2 |
| 15 | 0x6056b8 | 0x6056c3 | 3 |
| 16 | 0x6056c4 | 0x6056d3 | 4 |
| 17 | 0x6056d4 | 0x6056eb | 6 |
| 18 | 0x6056ec | 0x6056fb | 4 |
| 19 | 0x6056fc | 0x605707 | 3 |
| 20 | 0x605708 | 0x60570f | 2 |
| 21 | 0x605710 | 0x60571f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 6 | 12 |
| 5 | 13 |
| 4 | 14 |
| 3 | 15 |
| 2 | 16 |
| 2 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateWantedLevel["UpdateWantedLevel"]
    SetWantedLevelNoDrop_caller["SetWantedLevelNoDrop"]
    SetWantedLevelNoDrop_caller --> UpdateWantedLevel
    CheatWantedLevel_caller["CheatWantedLevel"]
    CheatWantedLevel_caller --> UpdateWantedLevel
    Update_caller["Update"]
    Update_caller --> UpdateWantedLevel
    ReportCrimeNow_caller["ReportCrimeNow"]
    ReportCrimeNow_caller --> UpdateWantedLevel
    SetWantedLevel_caller["SetWantedLevel"]
    SetWantedLevel_caller --> UpdateWantedLevel
    IncrementStat_callee["IncrementStat"]
    UpdateWantedLevel -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    UpdateWantedLevel -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    UpdateWantedLevel -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    UpdateWantedLevel -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    UpdateWantedLevel -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    UpdateWantedLevel -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    UpdateWantedLevel -->|"call"| IncrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWantedLevelNoDrop` | `CWanted` | `0x605eb4` |
| `CheatWantedLevel` | `CWanted` | `0x605db0` |
| `Update` | `CWanted` | `0x604f00` |
| `ReportCrimeNow` | `CWanted` | `0x605bf8` |
| `SetWantedLevel` | `CWanted` | `0x605d2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x324570` | `0x6055c0` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x6055ec` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x605618` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x605644` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x605670` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x60569c` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x6056c0` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ac8` | — | — | INDIRECTION | No | Yes |
| `0x8d4bf0` | — | — | DATA | No | Yes |
| `0x6050bc` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6052d8` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605cdc` | CWanted::ReportCrimeNow | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605e70` | CWanted::CheatWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605f58` | CWanted::SetWantedLevelNoDrop | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605dac` | CWanted::SetWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605e80` | CWanted::CheatWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605fec` | CWanted::SetWantedLevelNoDrop | CWanted | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWanted::UpdateWantedLevel | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```


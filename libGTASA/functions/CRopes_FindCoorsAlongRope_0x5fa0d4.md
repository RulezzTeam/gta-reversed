# Function: `FindCoorsAlongRope`

> **Qualified Name:** `CRopes::FindCoorsAlongRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa0d4` |
| **Signature** | `bool FindCoorsAlongRope(UInt32 ID, float DistAlongRope, CVector * pResult, CVector * pResultSpeed)` |
| **Return Type** | `bool` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x5fa0d4` .. `0x5fa26f` |

## Function Metadata

**Comment:**

Ropes.cpp:417
DWARF DIE: a905ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa0d4
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: bool FindCoorsAlongRope(UInt32 ID, float DistAlongRope, CVector * pResult, CVector * pResultSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:417
   DWARF DIE: a905ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CRopes::FindCoorsAlongRope
               (UInt32 ID,float DistAlongRope,CVector *pResult,CVector *pResultSpeed)

{
  RwReal RVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  CVector *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: Int32 C@[???]
                       Unresolved local var: float Node1Float@[???]
                       Unresolved local var: Int32 Node1@[???]
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: Int32 Node2@[???] */
  uVar2 = (ulong)ID;
  if ((aRopes[0].RopeType == '\0') || (aRopes[0].ID != uVar2)) {
    if ((aRopes[1].RopeType == '\0') || (aRopes[1].ID != uVar2)) {
      if ((aRopes[2].RopeType == '\0') || (aRopes[2].ID != uVar2)) {
        if ((aRopes[3].RopeType == '\0') || (aRopes[3].ID != uVar2)) {
          if ((aRopes[4].RopeType == '\0') || (aRopes[4].ID != uVar2)) {
            if ((aRopes[5].RopeType == '\0') || (aRopes[5].ID != uVar2)) {
              if ((aRopes[6].RopeType == '\0') || (aRopes[6].ID != uVar2)) {
                if (aRopes[7].RopeType == '\0') {
                  return false;
                }
                if (aRopes[7].ID != uVar2) {
                  return false;
                }
                lVar3 = 7;
              }
              else {
                lVar3 = 6;
              }
            }
            else {
              lVar3 = 5;
            }
          }
          else {
            lVar3 = 4;
          }
        }
        else {
          lVar3 = 3;
        }
      }
      else {
        lVar3 = 2;
      }
    }
    else {
      lVar3 = 1;
    }
  }
  else {
    lVar3 = 0;
  }
  if (DistAlongRope <= 0.0) {
    DistAlongRope = 0.0;
  }
  fVar6 = (float)NEON_fminnm(DistAlongRope,0x3f7fbe77);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  iVar4 = (int)(fVar6 * 31.0);
  pCVar5 = aRopes[lVar3].aCoors + iVar4;
  fVar9 = (pCVar5->super_RwV3d).z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar10 = pCVar5[1].super_RwV3d.y;
  fVar11 = pCVar5[1].super_RwV3d.z;
  fVar6 = fVar6 * 31.0 - (float)iVar4;
  fVar7 = (pCVar5->super_RwV3d).y;
  fVar8 = 1.0 - fVar6;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (pResult->super_RwV3d).x = fVar6 * pCVar5[1].super_RwV3d.x + (pCVar5->super_RwV3d).x * fVar8;
  (pResult->super_RwV3d).y = fVar6 * fVar10 + fVar7 * fVar8;
  (pResult->super_RwV3d).z = fVar6 * fVar11 + fVar9 * fVar8;
  if (pResultSpeed != (CVector *)0x0) {
    (pResultSpeed->super_RwV3d).z = aRopes[lVar3].aSpeeds[(long)iVar4 + 1].super_RwV3d.z;
    pCVar5 = aRopes[lVar3].aSpeeds + (long)iVar4 + 1;
    RVar1 = (pCVar5->super_RwV3d).y;
    (pResultSpeed->super_RwV3d).x = (pCVar5->super_RwV3d).x;
    (pResultSpeed->super_RwV3d).y = RVar1;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa0dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5fa0e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x5fa0e4` | **CBRANCH** | `` | `(ram, 0x5fa0fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5fa0ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4150, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5fa0f0` | **CBRANCH** | `` | `(ram, 0x5fa0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fa0f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5fa0f8` | **BRANCH** | `` | `(ram, 0x5fa1d0, 1)` | Unconditional jump to target address |
| 7 | `0x5fa100` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x5fa100` | **CBRANCH** | `` | `(ram, 0x5fa118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5fa108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4490, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5fa10c` | **CBRANCH** | `` | `(ram, 0x5fa118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5fa110` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 12 | `0x5fa114` | **BRANCH** | `` | `(ram, 0x5fa1d0, 1)` | Unconditional jump to target address |
| 13 | `0x5fa11c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x5fa11c` | **CBRANCH** | `` | `(ram, 0x5fa134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5fa124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd47d0, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5fa128` | **CBRANCH** | `` | `(ram, 0x5fa134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5fa12c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 18 | `0x5fa130` | **BRANCH** | `` | `(ram, 0x5fa1d0, 1)` | Unconditional jump to target address |
| 19 | `0x5fa138` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x5fa138` | **CBRANCH** | `` | `(ram, 0x5fa150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5fa140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4b10, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5fa144` | **CBRANCH** | `` | `(ram, 0x5fa150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5fa148` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 24 | `0x5fa14c` | **BRANCH** | `` | `(ram, 0x5fa1d0, 1)` | Unconditional jump to target address |
| 25 | `0x5fa158` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x5fa158` | **CBRANCH** | `` | `(ram, 0x5fa170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5fa160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4e50, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 28 | `0x5fa164` | **CBRANCH** | `` | `(ram, 0x5fa170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5fa168` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 30 | `0x5fa16c` | **BRANCH** | `` | `(ram, 0x5fa1d0, 1)` | Unconditional jump to target address |
| 31 | `0x5fa178` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x5fa178` | **CBRANCH** | `` | `(ram, 0x5fa190, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5fa180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5190, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 34 | `0x5fa184` | **CBRANCH** | `` | `(ram, 0x5fa190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5fa188` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 36 | `0x5fa18c` | **BRANCH** | `` | `(ram, 0x5fa1d0, 1)` | Unconditional jump to target address |
| 37 | `0x5fa198` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x5fa198` | **CBRANCH** | `` | `(ram, 0x5fa1b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5fa1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd54d0, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 40 | `0x5fa1a4` | **CBRANCH** | `` | `(ram, 0x5fa1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5fa1a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 42 | `0x5fa1ac` | **BRANCH** | `` | `(ram, 0x5fa1d0, 1)` | Unconditional jump to target address |
| 43 | `0x5fa1bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x5fa1bc` | **CBRANCH** | `` | `(ram, 0x5fa26c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5fa1c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5810, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5fa1c8` | **CBRANCH** | `` | `(ram, 0x5fa26c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5fa1cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 48 | `0x5fa1d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5fa1dc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 50 | `0x5fa1dc` | **CBRANCH** | `` | `(ram, 0x5fa1e0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5fa1dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x5fa1e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5fa1e4` | **CALLOTHER** | `(unique, 0x1000027a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f7fbe77, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x5fa1e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| 55 | `0x5fa1ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f80000, 4)` | Floating-point multiplication |
| 56 | `0x5fa1f4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5fa1f8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 58 | `0x5fa1fc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x5fa1fc` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (register, 0x4048, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5fa1fc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5fa1fc` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000062, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5fa200` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 63 | `0x5fa204` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x5fa204` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 65 | `0x5fa204` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5fa204` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5fa204` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5fa204` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5fa204` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5fa208` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 71 | `0x5fa208` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x5fa208` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5fa208` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5fa208` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5fa208` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5fa208` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5fa208` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5fa20c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x5fa210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 80 | `0x5fa210` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x5fa210` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5fa210` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5fa210` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5fa210` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5fa218` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 86 | `0x5fa21c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 87 | `0x5fa220` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 88 | `0x5fa224` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 89 | `0x5fa228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 90 | `0x5fa228` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x5fa22c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 92 | `0x5fa22c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x5fa230` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 94 | `0x5fa230` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x5fa234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x5020, 4)` | Store value to memory address |
| 96 | `0x5fa234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 97 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5fa234` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5fa234` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5fa234` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5fa234` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5fa234` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5fa238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5fa238` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5fa238` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5fa238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5fa23c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x5fa23c` | **CBRANCH** | `` | `(ram, 0x5fa268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5fa240` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x5fa240` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x5fa250` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5fa258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x5fa258` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5fa258` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5fa258` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x5fa258` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100001ba, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5fa258` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5fa258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5fa25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 165 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5fa25c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5fa25c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5fa25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5fa260` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5fa260` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5fa260` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 186 | `0x5fa260` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (unique, 0x100001e2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5fa260` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5fa260` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5fa260` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5fa260` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5fa260` | **LOAD** | `(unique, 0x10000252, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 192 | `0x5fa260` | **LOAD** | `(unique, 0x10000256, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 193 | `0x5fa264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x10000252, 4)` | Store value to memory address |
| 194 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5fa264` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5fa264` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5fa264` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5fa264` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5fa264` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5fa264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000256, 4)` | Store value to memory address |
| 215 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5fa268` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5fa26c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 232 | `0x5fa26c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 233 | `0x5fa26c` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 234 | `0x5fa26c` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 235 | `0x5fa26c` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 236 | `0x5fa26c` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 237 | `0x5fa26c` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 238 | `0x5fa26c` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 239 | `0x5fa26c` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 240 | `0x5fa26c` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 241 | `0x5fa26c` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 242 | `0x5fa26c` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 243 | `0x5fa26c` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 244 | `0x5fa26c` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 245 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 246 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 247 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 248 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 249 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 250 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 251 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 252 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 253 | `0x5fa26c` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 254 | `0x5fa26c` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 255 | `0x5fa26c` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 256 | `0x5fa26c` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 257 | `0x5fa26c` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 258 | `0x5fa26c` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 259 | `0x5fa26c` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 260 | `0x5fa26c` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 261 | `0x5fa26c` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 262 | `0x5fa26c` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 263 | `0x5fa26c` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 264 | `0x5fa26c` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 265 | `0x5fa26c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 266 | `0x5fa26c` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 267 | `0x5fa26c` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 268 | `0x5fa26c` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 269 | `0x5fa26c` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 270 | `0x5fa26c` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 271 | `0x5fa26c` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 272 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 273 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 274 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 275 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 276 | `0x5fa26c` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 277 | `0x5fa26c` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 278 | `0x5fa26c` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 279 | `0x5fa26c` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 280 | `0x5fa26c` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 281 | `0x5fa26c` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 282 | `0x5fa26c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 283 | `0x5fa26c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 284 | `0x5fa26c` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 285 | `0x5fa26c` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 286 | `0x5fa26c` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 287 | `0x5fa26c` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 288 | `0x5fa26c` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 289 | `0x5fa26c` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 290 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 291 | `0x5fa26c` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 292 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 293 | `0x5fa26c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 294 | `0x5fa26c` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 295 | `0x5fa26c` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 296 | `0x5fa26c` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 297 | `0x5fa26c` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 298 | `0x5fa26c` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 299 | `0x5fa26c` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 300 | `0x5fa26c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 56 | 877 | 821 |
| fVar6 | (register, 0x5000, 4) | ? | — | 101 | 138 | 37 |
| pCVar5 | (unique, 0xc200, 8) | ? | — | 855 | 868 | 13 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 832 | 844 | 12 |
| fVar8 | (register, 0x5060, 4) | ? | — | 123 | 147 | 24 |
| fVar7 | (register, 0x5040, 4) | ? | — | 113 | 145 | 32 |
| uVar2 | (register, 0x4048, 8) | ? | — | 3 | 338 | 335 |
| RVar1 | (unique, 0x10000256, 4) | ? | — | 871 | 876 | 5 |
| iVar4 | (register, 0x4050, 4) | ? | — | 66 | 865 | 799 |
| lVar3 | (register, 0x4048, 8) | ? | — | 505 | 828 | 323 |
| lVar3 | (register, 0x4048, 8) | ? | — | 22 | 505 | 483 |
| lVar3 | (register, 0x4048, 8) | ? | — | 203 | 505 | 302 |
| lVar3 | (register, 0x4048, 8) | ? | — | 223 | 505 | 282 |
| lVar3 | (register, 0x4048, 8) | ? | — | 245 | 505 | 260 |
| lVar3 | (register, 0x4048, 8) | ? | — | 269 | 505 | 236 |
| lVar3 | (register, 0x4048, 8) | ? | — | 293 | 505 | 212 |
| lVar3 | (register, 0x4048, 8) | ? | — | 319 | 505 | 186 |
| lVar3 | (register, 0x4048, 8) | ? | — | 347 | 505 | 158 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 90 | 133 | 43 |
| fVar9 | (register, 0x5080, 4) | ? | — | 78 | 147 | 69 |
| DistAlongRope | (register, 0x5000, 4) | ? | — | 54 | 539 | 485 |
| DistAlongRope | (register, 0x5000, 4) | ? | — | 42 | 539 | 497 |
| DistAlongRope | (register, 0x5000, 4) | ? | — | 44 | 539 | 495 |
| ID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 96 | 138 | 42 |
| pResultSpeed | (register, 0x4010, 8) | ? | — | 155 | 874 | 719 |
| pResult | (register, 0x4008, 8) | ? | — | 813 | 816 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DistAlongRope | float | 3 |
| ID | typedef UInt32 dword | 1 |
| pResultSpeed | CVector * | 1 |
| pResult | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x5fa1d0 | PTRADD@0x5fa1fc, PTRADD@0x5fa258, PTRADD@0x5fa260 |
| DistAlongRope | (register, 0x5000, 4) | 0x5fa1e0 | CALLOTHER@0x5fa1e4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 79

## Decompiler AST

Nodes: 634 | Edges: 633

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa0d4 | — |
| block_1 | BlockNode | B1 | 0x5fa0e8 | — |
| block_2 | BlockNode | B2 | 0x5fa0fc | — |
| block_3 | BlockNode | B3 | 0x5fa104 | — |
| block_4 | BlockNode | B4 | 0x5fa118 | — |
| block_5 | BlockNode | B5 | 0x5fa120 | — |
| block_6 | BlockNode | B6 | 0x5fa134 | — |
| block_7 | BlockNode | B7 | 0x5fa13c | — |
| block_8 | BlockNode | B8 | 0x5fa150 | — |
| block_9 | BlockNode | B9 | 0x5fa15c | — |
| block_10 | BlockNode | B10 | 0x5fa170 | — |
| block_11 | BlockNode | B11 | 0x5fa17c | — |
| block_12 | BlockNode | B12 | 0x5fa190 | — |
| block_13 | BlockNode | B13 | 0x5fa19c | — |
| block_14 | BlockNode | B14 | 0x5fa1b0 | — |
| block_15 | BlockNode | B15 | 0x5fa26c | — |
| block_16 | BlockNode | B16 | 0x5fa1c0 | — |
| block_17 | BlockNode | B17 | 0x5fa26c | — |
| block_18 | BlockNode | B18 | 0x5fa1cc | — |
| block_19 | BlockNode | B19 | 0x5fa1a8 | — |
| block_20 | BlockNode | B20 | 0x5fa188 | — |
| block_21 | BlockNode | B21 | 0x5fa168 | — |
| block_22 | BlockNode | B22 | 0x5fa148 | — |
| block_23 | BlockNode | B23 | 0x5fa12c | — |
| block_24 | BlockNode | B24 | 0x5fa110 | — |
| block_25 | BlockNode | B25 | 0x5fa0f4 | — |
| block_26 | BlockNode | B26 | 0x5fa1d0 | — |
| block_27 | BlockNode | B27 | 0x5fa1dc | — |
| block_28 | BlockNode | B28 | 0x5fa1e0 | — |
| block_29 | BlockNode | B29 | 0x5fa240 | — |
| block_30 | BlockNode | B30 | 0x5fa268 | — |
| stmt_0 | StmtNode | assignment | 0x5fa0dc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fa0e4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4189, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5fa0e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x5fa0fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fa0ec | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xcd4150, 8), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5fa0f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x5fa0fc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa0f4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5fa0f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fa1d0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa100 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd44c9, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5fa100 | 8 |
| expr_17 | ExprNode | None (ram, 0x5fa118, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fa108 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xcd4490, 8), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5fa10c | 10 |
| expr_21 | ExprNode | None (ram, 0x5fa118, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa110 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5fa114 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fa1d0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa11c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4809, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5fa11c | 14 |
| expr_29 | ExprNode | None (ram, 0x5fa134, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fa124 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xcd47d0, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5fa128 | 16 |
| expr_33 | ExprNode | None (ram, 0x5fa134, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fa12c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5fa130 | 18 |
| expr_37 | ExprNode | None (ram, 0x5fa1d0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fa138 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4b49, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5fa138 | 20 |
| expr_41 | ExprNode | None (ram, 0x5fa150, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa140 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xcd4b10, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5fa144 | 22 |
| expr_45 | ExprNode | None (ram, 0x5fa150, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fa148 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5fa14c | 24 |
| expr_49 | ExprNode | None (ram, 0x5fa1d0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fa158 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4e89, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5fa158 | 26 |
| expr_53 | ExprNode | None (ram, 0x5fa170, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fa160 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xcd4e50, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5fa164 | 28 |
| expr_57 | ExprNode | None (ram, 0x5fa170, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fa168 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5fa16c | 30 |
| expr_61 | ExprNode | None (ram, 0x5fa1d0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fa178 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd51c9, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5fa178 | 32 |
| expr_65 | ExprNode | None (ram, 0x5fa190, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fa180 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xcd5190, 8), (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5fa184 | 34 |
| expr_69 | ExprNode | None (ram, 0x5fa190, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fa188 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5fa18c | 36 |
| expr_73 | ExprNode | None (ram, 0x5fa1d0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fa198 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5509, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5fa198 | 38 |
| expr_77 | ExprNode | None (ram, 0x5fa1b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fa1a0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (ram, 0xcd54d0, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5fa1a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5fa1b0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fa1a8 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5fa1ac | 42 |
| expr_85 | ExprNode | None (ram, 0x5fa1d0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fa1bc | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5849, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x5fa1bc | 44 |
| expr_89 | ExprNode | None (ram, 0x5fa26c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fa1c4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (ram, 0xcd5810, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5fa1c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x5fa26c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fa1cc | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fa1d0 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x5fa1dc | 49 |
| expr_99 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5fa1dc | 50 |
| expr_101 | ExprNode | None (ram, 0x5fa1e0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fa1dc | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fa1e0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5fa1e4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000027a, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_108 | StmtNode | assignment | 0x5fa1e4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x1000027a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fa1ec | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41f80000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fa1f4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fa1f8 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fa1fc | 58 |
| expr_117 | ExprNode | (unique, 0x6db00, 8) (register, 0x4050, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fa1fc | 59 |
| expr_119 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x5fa1fc | 60 |
| expr_121 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fa1fc | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (unique, 0x10000062, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_124 | StmtNode | assignment | 0x5fa200 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x4050, 4) | — | — |
| stmt_126 | StmtNode | load | 0x5fa204 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5fa204 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fa204 | 65 |
| expr_131 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fa204 | 66 |
| expr_133 | ExprNode | (unique, 0x10000142, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fa204 | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fa204 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fa204 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5fa208 | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5fa208 | 71 |
| expr_143 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fa208 | 72 |
| expr_145 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fa208 | 73 |
| expr_147 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fa208 | 74 |
| expr_149 | ExprNode | (unique, 0x10000172, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fa208 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fa208 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fa208 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fa20c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | load | 0x5fa210 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5fa210 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fa210 | 81 |
| expr_163 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fa210 | 82 |
| expr_165 | ExprNode | (unique, 0x10000192, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fa210 | 83 |
| expr_167 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fa210 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fa218 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fa21c | 86 |
| expr_173 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fa220 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fa224 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fa228 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fa228 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fa22c | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fa22c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fa230 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fa230 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | store | 0x5fa234 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | store | 0x5fa234 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fa234 | 97 |
| expr_195 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x96, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fa234 | 98 |
| expr_197 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fa234 | 99 |
| expr_199 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x96, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fa234 | 100 |
| expr_201 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fa234 | 101 |
| expr_203 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x96, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fa234 | 102 |
| expr_205 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fa234 | 103 |
| expr_207 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x96, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fa234 | 104 |
| expr_209 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fa234 | 105 |
| expr_211 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x96, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fa234 | 106 |
| expr_213 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fa234 | 107 |
| expr_215 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x96, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fa234 | 108 |
| expr_217 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x98, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fa234 | 109 |
| expr_219 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x96, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fa234 | 110 |
| expr_221 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x98, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fa234 | 111 |
| expr_223 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x96, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fa234 | 112 |
| expr_225 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x98, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fa234 | 113 |
| expr_227 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x96, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fa234 | 114 |
| expr_229 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x98, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fa234 | 115 |
| expr_231 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x96, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fa234 | 116 |
| expr_233 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x98, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fa234 | 117 |
| expr_235 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x96, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5fa234 | 118 |
| expr_237 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x98, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fa234 | 119 |
| expr_239 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x96, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fa234 | 120 |
| expr_241 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x98, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fa234 | 121 |
| expr_243 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x96, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fa234 | 122 |
| expr_245 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x98, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fa234 | 123 |
| expr_247 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x96, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fa234 | 124 |
| expr_249 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x98, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fa234 | 125 |
| expr_251 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x96, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5fa234 | 126 |
| expr_253 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x98, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fa234 | 127 |
| expr_255 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x96, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fa234 | 128 |
| expr_257 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x98, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fa234 | 129 |
| expr_259 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fa234 | 130 |
| expr_261 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fa234 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fa234 | 132 |
| expr_265 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | store | 0x5fa238 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fa238 | 134 |
| expr_269 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x9a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fa238 | 135 |
| expr_271 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x9a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fa238 | 136 |
| expr_273 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x9a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fa238 | 137 |
| expr_275 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x9a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fa238 | 138 |
| expr_277 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x9a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fa238 | 139 |
| expr_279 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x9a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fa238 | 140 |
| expr_281 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x9a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fa238 | 141 |
| expr_283 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x9a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fa238 | 142 |
| expr_285 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x9a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fa238 | 143 |
| expr_287 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x9a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fa238 | 144 |
| expr_289 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x9a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fa238 | 145 |
| expr_291 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x9a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fa238 | 146 |
| expr_293 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x9a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fa238 | 147 |
| expr_295 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x9a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fa238 | 148 |
| expr_297 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x9a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fa238 | 149 |
| expr_299 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x9a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fa238 | 150 |
| expr_301 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5fa238 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fa23c | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x5fa23c | 153 |
| expr_307 | ExprNode | None (ram, 0x5fa268, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fa240 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fa240 | 155 |
| expr_311 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fa250 | 156 |
| expr_313 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_314 | StmtNode | load | 0x5fa258 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5fa258 | 158 |
| expr_317 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000004a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x5fa258 | 159 |
| expr_319 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x180, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5fa258 | 160 |
| expr_321 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5fa258 | 161 |
| expr_323 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000f2, 8), (unique, 0x100001ba, 8), (co... | — | — |
| stmt_324 | StmtNode | assignment | 0x5fa258 | 162 |
| expr_325 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fa258 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x5fa25c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fa25c | 165 |
| expr_331 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0xb1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fa25c | 166 |
| expr_333 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0xb1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fa25c | 167 |
| expr_335 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0xb1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fa25c | 168 |
| expr_337 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0xb1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fa25c | 169 |
| expr_339 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0xb1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fa25c | 170 |
| expr_341 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0xb1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fa25c | 171 |
| expr_343 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0xb1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fa25c | 172 |
| expr_345 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0xb1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fa25c | 173 |
| expr_347 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0xb1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fa25c | 174 |
| expr_349 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0xb1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5fa25c | 175 |
| expr_351 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0xb1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5fa25c | 176 |
| expr_353 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0xb1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fa25c | 177 |
| expr_355 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0xb1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fa25c | 178 |
| expr_357 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0xb1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5fa25c | 179 |
| expr_359 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0xb1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5fa25c | 180 |
| expr_361 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0xb1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5fa25c | 181 |
| expr_363 | ExprNode | (unique, 0x10000102, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5fa25c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5fa260 | 183 |
| expr_367 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000004a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x5fa260 | 184 |
| expr_369 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x180, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5fa260 | 185 |
| expr_371 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5fa260 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (unique, 0x100001e2, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x5fa260 | 187 |
| expr_375 | ExprNode | (unique, 0x10000232, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5fa260 | 188 |
| expr_377 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5fa260 | 189 |
| expr_379 | ExprNode | (unique, 0x10000242, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5fa260 | 190 |
| expr_381 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5fa260 | 191 |
| expr_383 | ExprNode | (unique, 0x10000252, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_384 | StmtNode | load | 0x5fa260 | 192 |
| expr_385 | ExprNode | (unique, 0x10000256, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_386 | StmtNode | store | 0x5fa264 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x10000252, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5fa264 | 194 |
| expr_389 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0xb5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5fa264 | 195 |
| expr_391 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0xb5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5fa264 | 196 |
| expr_393 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0xb5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5fa264 | 197 |
| expr_395 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0xb5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5fa264 | 198 |
| expr_397 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0xb5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5fa264 | 199 |
| expr_399 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0xb5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5fa264 | 200 |
| expr_401 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0xb5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5fa264 | 201 |
| expr_403 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0xb5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5fa264 | 202 |
| expr_405 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0xb5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5fa264 | 203 |
| expr_407 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0xb5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5fa264 | 204 |
| expr_409 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0xb5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5fa264 | 205 |
| expr_411 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0xb5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5fa264 | 206 |
| expr_413 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0xb5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5fa264 | 207 |
| expr_415 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0xb5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5fa264 | 208 |
| expr_417 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0xb5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5fa264 | 209 |
| expr_419 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0xb5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5fa264 | 210 |
| expr_421 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5fa264 | 211 |
| expr_423 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5fa264 | 212 |
| expr_425 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5fa264 | 213 |
| expr_427 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | store | 0x5fa264 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000256, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5fa268 | 215 |
| expr_431 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (ram, 0xcd4150, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5fa268 | 216 |
| expr_433 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5fa268 | 217 |
| expr_435 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (ram, 0xcd4490, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5fa268 | 218 |
| expr_437 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5fa268 | 219 |
| expr_439 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5fa268 | 220 |
| expr_441 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5fa268 | 221 |
| expr_443 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5fa268 | 222 |
| expr_445 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x5fa268 | 223 |
| expr_447 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5fa268 | 224 |
| expr_449 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5fa268 | 225 |
| expr_451 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (ram, 0xcd5190, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5fa268 | 226 |
| expr_453 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x5fa268 | 227 |
| expr_455 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5fa268 | 228 |
| expr_457 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x5fa268 | 229 |
| expr_459 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (ram, 0xcd5810, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5fa268 | 230 |
| expr_461 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | — | — |
| stmt_462 | StmtNode | return | 0x5fa26c | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x5fa26c | 232 |
| expr_465 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x5fa26c | 233 |
| expr_467 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa0dc | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x5fa0e4 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 2 | 0x5fa0e4 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa0fc, 1) |  | (ram, 0x5fa0fc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5fa0ec | (register, 0x108, 1) = int_notequal((ram, 0xcd4150, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4150, 8), (register, 0x4048, 8) | inferred |
| 4 | 0x5fa0f0 | if ((register, 0x108, 1)) goto (ram, 0x5fa0fc, 1) |  | (ram, 0x5fa0fc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5fa0f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5fa0f8 | branch((ram, 0x5fa1d0, 1)) |  | (ram, 0x5fa1d0, 1) | inferred |
| 7 | 0x5fa100 | (unique, 0x31500, 1) = int_equal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 8 | 0x5fa100 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa118, 1) |  | (ram, 0x5fa118, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5fa108 | (register, 0x108, 1) = int_notequal((ram, 0xcd4490, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4490, 8), (register, 0x4048, 8) | inferred |
| 10 | 0x5fa10c | if ((register, 0x108, 1)) goto (ram, 0x5fa118, 1) |  | (ram, 0x5fa118, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5fa110 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 12 | 0x5fa114 | branch((ram, 0x5fa1d0, 1)) |  | (ram, 0x5fa1d0, 1) | inferred |
| 13 | 0x5fa11c | (unique, 0x31500, 1) = int_equal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 14 | 0x5fa11c | if ((unique, 0x31500, 1)) goto (ram, 0x5fa134, 1) |  | (ram, 0x5fa134, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x5fa124 | (register, 0x108, 1) = int_notequal((ram, 0xcd47d0, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd47d0, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x5fa128 | if ((register, 0x108, 1)) goto (ram, 0x5fa134, 1) |  | (ram, 0x5fa134, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5fa12c | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 18 | 0x5fa130 | branch((ram, 0x5fa1d0, 1)) |  | (ram, 0x5fa1d0, 1) | inferred |
| 19 | 0x5fa138 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 20 | 0x5fa138 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa150, 1) |  | (ram, 0x5fa150, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x5fa140 | (register, 0x108, 1) = int_notequal((ram, 0xcd4b10, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4b10, 8), (register, 0x4048, 8) | inferred |
| 22 | 0x5fa144 | if ((register, 0x108, 1)) goto (ram, 0x5fa150, 1) |  | (ram, 0x5fa150, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5fa148 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 24 | 0x5fa14c | branch((ram, 0x5fa1d0, 1)) |  | (ram, 0x5fa1d0, 1) | inferred |
| 25 | 0x5fa158 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 26 | 0x5fa158 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa170, 1) |  | (ram, 0x5fa170, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5fa160 | (register, 0x108, 1) = int_notequal((ram, 0xcd4e50, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4e50, 8), (register, 0x4048, 8) | inferred |
| 28 | 0x5fa164 | if ((register, 0x108, 1)) goto (ram, 0x5fa170, 1) |  | (ram, 0x5fa170, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5fa168 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 30 | 0x5fa16c | branch((ram, 0x5fa1d0, 1)) |  | (ram, 0x5fa1d0, 1) | inferred |
| 31 | 0x5fa178 | (unique, 0x31500, 1) = int_equal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 32 | 0x5fa178 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa190, 1) |  | (ram, 0x5fa190, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x5fa180 | (register, 0x108, 1) = int_notequal((ram, 0xcd5190, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd5190, 8), (register, 0x4048, 8) | inferred |
| 34 | 0x5fa184 | if ((register, 0x108, 1)) goto (ram, 0x5fa190, 1) |  | (ram, 0x5fa190, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5fa188 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 36 | 0x5fa18c | branch((ram, 0x5fa1d0, 1)) |  | (ram, 0x5fa1d0, 1) | inferred |
| 37 | 0x5fa198 | (unique, 0x31500, 1) = int_equal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 38 | 0x5fa198 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa1b0, 1) |  | (ram, 0x5fa1b0, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x5fa1a0 | (register, 0x108, 1) = int_notequal((ram, 0xcd54d0, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd54d0, 8), (register, 0x4048, 8) | inferred |
| 40 | 0x5fa1a4 | if ((register, 0x108, 1)) goto (ram, 0x5fa1b0, 1) |  | (ram, 0x5fa1b0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5fa1a8 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 42 | 0x5fa1ac | branch((ram, 0x5fa1d0, 1)) |  | (ram, 0x5fa1d0, 1) | inferred |
| 43 | 0x5fa1bc | (unique, 0x31500, 1) = int_equal((ram, 0xcd5849, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5849, 1), (const, 0x0, 1) | inferred |
| 44 | 0x5fa1bc | if ((unique, 0x31500, 1)) goto (ram, 0x5fa26c, 1) |  | (ram, 0x5fa26c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x5fa1c4 | (register, 0x108, 1) = int_notequal((ram, 0xcd5810, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd5810, 8), (register, 0x4048, 8) | inferred |
| 46 | 0x5fa1c8 | if ((register, 0x108, 1)) goto (ram, 0x5fa26c, 1) |  | (ram, 0x5fa26c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5fa1cc | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 48 | 0x5fa1d0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 49 | 0x5fa1dc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x5fa1dc | if ((unique, 0x177b00, 1)) goto (ram, 0x5fa1e0, 1) |  | (ram, 0x5fa1e0, 1), (unique, 0x177b00, 1) | inferred |
| 51 | 0x5fa1dc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x5fa1e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5fa1e4 | (unique, 0x1000027a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f7fbe77, 4)) | (unique, 0x1000027a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f7fbe77, 4) | inferred |
| 54 | 0x5fa1e4 | (register, 0x5000, 4) = cast((unique, 0x1000027a, 4)) | (register, 0x5000, 4) | (unique, 0x1000027a, 4) | inferred |
| 55 | 0x5fa1ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41f80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f80000, 4) | inferred |
| 56 | 0x5fa1f4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 57 | 0x5fa1f8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x5fa1fc | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 59 | 0x5fa1fc | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4048, 8), (const, 0x340, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (register, 0x4048, 8), (const, 0x340, 8) | inferred |
| 60 | 0x5fa1fc | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5fa1fc | (register, 0x4058, 8) = ptradd((unique, 0x10000062, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (register, 0x4058, 8) | (unique, 0x10000062, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 62 | 0x5fa200 | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 63 | 0x5fa204 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x5fa204 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 65 | 0x5fa204 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5fa204 | (unique, 0x10000142, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5fa204 | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 68 | 0x5fa204 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5fa204 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5fa208 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 71 | 0x5fa208 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x5fa208 | (unique, 0x1000015a, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000015a, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 73 | 0x5fa208 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5fa208 | (unique, 0x10000172, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000172, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 75 | 0x5fa208 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5fa208 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 77 | 0x5fa208 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5fa20c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x5fa210 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 80 | 0x5fa210 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x5fa210 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5fa210 | (unique, 0x10000192, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5fa210 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5fa210 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | inferred |
| 85 | 0x5fa218 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x5fa21c | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 87 | 0x5fa220 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 88 | 0x5fa224 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 89 | 0x5fa228 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x5fa228 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x5fa22c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x5fa22c | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x5fa230 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x5fa230 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x5fa234 | *((unique, 0x100001a2, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x5020, 4) | exact |
| 96 | 0x5fa234 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 97 | 0x5fa234 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x96, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x96, 4) | inferred |
| 98 | 0x5fa234 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x98, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x98, 4) | inferred |
| 99 | 0x5fa234 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x96, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x96, 4) | inferred |
| 100 | 0x5fa234 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x98, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x98, 4) | inferred |
| 101 | 0x5fa234 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x96, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x96, 4) | inferred |
| 102 | 0x5fa234 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x98, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x98, 4) | inferred |
| 103 | 0x5fa234 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x96, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x96, 4) | inferred |
| 104 | 0x5fa234 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x98, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x98, 4) | inferred |
| 105 | 0x5fa234 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x96, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x96, 4) | inferred |
| 106 | 0x5fa234 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x98, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x98, 4) | inferred |
| 107 | 0x5fa234 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x96, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x96, 4) | inferred |
| 108 | 0x5fa234 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x98, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x98, 4) | inferred |
| 109 | 0x5fa234 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x96, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x96, 4) | inferred |
| 110 | 0x5fa234 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x98, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x98, 4) | inferred |
| 111 | 0x5fa234 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x96, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x96, 4) | inferred |
| 112 | 0x5fa234 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x98, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x98, 4) | inferred |
| 113 | 0x5fa234 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x96, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x96, 4) | inferred |
| 114 | 0x5fa234 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x98, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x98, 4) | inferred |
| 115 | 0x5fa234 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x96, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x96, 4) | inferred |
| 116 | 0x5fa234 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x98, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x98, 4) | inferred |
| 117 | 0x5fa234 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x96, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x96, 4) | inferred |
| 118 | 0x5fa234 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x98, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x98, 4) | inferred |
| 119 | 0x5fa234 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x96, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x96, 4) | inferred |
| 120 | 0x5fa234 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x98, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x98, 4) | inferred |
| 121 | 0x5fa234 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x96, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x96, 4) | inferred |
| 122 | 0x5fa234 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x98, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x98, 4) | inferred |
| 123 | 0x5fa234 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x96, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x96, 4) | inferred |
| 124 | 0x5fa234 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x98, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x98, 4) | inferred |
| 125 | 0x5fa234 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x96, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x96, 4) | inferred |
| 126 | 0x5fa234 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x98, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x98, 4) | inferred |
| 127 | 0x5fa234 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x96, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x96, 4) | inferred |
| 128 | 0x5fa234 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x98, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x98, 4) | inferred |
| 129 | 0x5fa234 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5fa234 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5fa234 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5fa234 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 133 | 0x5fa238 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 134 | 0x5fa238 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x9a, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x9a, 4) | inferred |
| 135 | 0x5fa238 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x9a, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x9a, 4) | inferred |
| 136 | 0x5fa238 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x9a, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x9a, 4) | inferred |
| 137 | 0x5fa238 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x9a, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x9a, 4) | inferred |
| 138 | 0x5fa238 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x9a, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x9a, 4) | inferred |
| 139 | 0x5fa238 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x9a, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x9a, 4) | inferred |
| 140 | 0x5fa238 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x9a, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x9a, 4) | inferred |
| 141 | 0x5fa238 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x9a, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x9a, 4) | inferred |
| 142 | 0x5fa238 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x9a, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x9a, 4) | inferred |
| 143 | 0x5fa238 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x9a, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x9a, 4) | inferred |
| 144 | 0x5fa238 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x9a, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x9a, 4) | inferred |
| 145 | 0x5fa238 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x9a, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x9a, 4) | inferred |
| 146 | 0x5fa238 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x9a, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x9a, 4) | inferred |
| 147 | 0x5fa238 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x9a, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x9a, 4) | inferred |
| 148 | 0x5fa238 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x9a, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x9a, 4) | inferred |
| 149 | 0x5fa238 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x9a, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x9a, 4) | inferred |
| 150 | 0x5fa238 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5fa238 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 152 | 0x5fa23c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5fa23c | if ((unique, 0x31600, 1)) goto (ram, 0x5fa268, 1) |  | (ram, 0x5fa268, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x5fa240 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 155 | 0x5fa240 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 156 | 0x5fa250 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 157 | 0x5fa258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x5fa258 | (unique, 0x100000ea, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x340, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x340, 8) | inferred |
| 159 | 0x5fa258 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x180, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x180, 8) | inferred |
| 160 | 0x5fa258 | (unique, 0x100001ba, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x100001ba, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 161 | 0x5fa258 | (unique, 0x100001c2, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0x100001ba, 8), (const, 0xc, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000f2, 8), (unique, 0x100001ba, 8), (const, 0xc, 8) | inferred |
| 162 | 0x5fa258 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5fa258 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5fa25c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 165 | 0x5fa25c | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0xb1, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0xb1, 4) | inferred |
| 166 | 0x5fa25c | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0xb1, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0xb1, 4) | inferred |
| 167 | 0x5fa25c | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0xb1, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0xb1, 4) | inferred |
| 168 | 0x5fa25c | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0xb1, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0xb1, 4) | inferred |
| 169 | 0x5fa25c | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0xb1, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0xb1, 4) | inferred |
| 170 | 0x5fa25c | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0xb1, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0xb1, 4) | inferred |
| 171 | 0x5fa25c | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0xb1, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0xb1, 4) | inferred |
| 172 | 0x5fa25c | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0xb1, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0xb1, 4) | inferred |
| 173 | 0x5fa25c | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0xb1, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0xb1, 4) | inferred |
| 174 | 0x5fa25c | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0xb1, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0xb1, 4) | inferred |
| 175 | 0x5fa25c | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0xb1, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0xb1, 4) | inferred |
| 176 | 0x5fa25c | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0xb1, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0xb1, 4) | inferred |
| 177 | 0x5fa25c | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0xb1, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0xb1, 4) | inferred |
| 178 | 0x5fa25c | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0xb1, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0xb1, 4) | inferred |
| 179 | 0x5fa25c | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0xb1, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0xb1, 4) | inferred |
| 180 | 0x5fa25c | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0xb1, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0xb1, 4) | inferred |
| 181 | 0x5fa25c | (unique, 0x10000102, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5fa25c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 183 | 0x5fa260 | (unique, 0x10000112, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x340, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x340, 8) | inferred |
| 184 | 0x5fa260 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x180, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x180, 8) | inferred |
| 185 | 0x5fa260 | (unique, 0x100001e2, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x100001e2, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 186 | 0x5fa260 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011a, 8), (unique, 0x100001e2, 8), (const, 0xc, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (unique, 0x100001e2, 8), (const, 0xc, 8) | inferred |
| 187 | 0x5fa260 | (unique, 0x10000232, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5fa260 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5fa260 | (unique, 0x10000242, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5fa260 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 191 | 0x5fa260 | (unique, 0x10000252, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000252, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 192 | 0x5fa260 | (unique, 0x10000256, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000256, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 193 | 0x5fa264 | *((unique, 0x10000262, 8)) = (unique, 0x10000252, 4) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x10000252, 4) | exact |
| 194 | 0x5fa264 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0xb5, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0xb5, 4) | inferred |
| 195 | 0x5fa264 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0xb5, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0xb5, 4) | inferred |
| 196 | 0x5fa264 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0xb5, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0xb5, 4) | inferred |
| 197 | 0x5fa264 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0xb5, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0xb5, 4) | inferred |
| 198 | 0x5fa264 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0xb5, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0xb5, 4) | inferred |
| 199 | 0x5fa264 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0xb5, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0xb5, 4) | inferred |
| 200 | 0x5fa264 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0xb5, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0xb5, 4) | inferred |
| 201 | 0x5fa264 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0xb5, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0xb5, 4) | inferred |
| 202 | 0x5fa264 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0xb5, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0xb5, 4) | inferred |
| 203 | 0x5fa264 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0xb5, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0xb5, 4) | inferred |
| 204 | 0x5fa264 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0xb5, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0xb5, 4) | inferred |
| 205 | 0x5fa264 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0xb5, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0xb5, 4) | inferred |
| 206 | 0x5fa264 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0xb5, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0xb5, 4) | inferred |
| 207 | 0x5fa264 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0xb5, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0xb5, 4) | inferred |
| 208 | 0x5fa264 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0xb5, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0xb5, 4) | inferred |
| 209 | 0x5fa264 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0xb5, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0xb5, 4) | inferred |
| 210 | 0x5fa264 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5fa264 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5fa264 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5fa264 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 214 | 0x5fa264 | *((unique, 0x10000272, 8)) = (unique, 0x10000256, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (unique, 0x10000256, 4) | exact |
| 215 | 0x5fa268 | (ram, 0xcd4150, 8) = phi((ram, 0xcd4150, 8), (ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (ram, 0xcd4150, 8) | inferred |
| 216 | 0x5fa268 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 217 | 0x5fa268 | (ram, 0xcd4490, 8) = phi((ram, 0xcd4490, 8), (ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (ram, 0xcd4490, 8) | inferred |
| 218 | 0x5fa268 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 219 | 0x5fa268 | (ram, 0xcd47d0, 8) = phi((ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8) | inferred |
| 220 | 0x5fa268 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 221 | 0x5fa268 | (ram, 0xcd4b10, 8) = phi((ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8) | inferred |
| 222 | 0x5fa268 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 223 | 0x5fa268 | (ram, 0xcd4e50, 8) = phi((ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8) | inferred |
| 224 | 0x5fa268 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 225 | 0x5fa268 | (ram, 0xcd5190, 8) = phi((ram, 0xcd5190, 8), (ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (ram, 0xcd5190, 8) | inferred |
| 226 | 0x5fa268 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 227 | 0x5fa268 | (ram, 0xcd54d0, 8) = phi((ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8) | inferred |
| 228 | 0x5fa268 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 229 | 0x5fa268 | (ram, 0xcd5810, 8) = phi((ram, 0xcd5810, 8), (ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (ram, 0xcd5810, 8) | inferred |
| 230 | 0x5fa268 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 231 | 0x5fa26c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 232 | 0x5fa26c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 233 | 0x5fa26c | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 234 | 0x5fa26c | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 235 | 0x5fa26c | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 236 | 0x5fa26c | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 237 | 0x5fa26c | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 238 | 0x5fa26c | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 239 | 0x5fa26c | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 240 | 0x5fa26c | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 241 | 0x5fa26c | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 242 | 0x5fa26c | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 243 | 0x5fa26c | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 244 | 0x5fa26c | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 245 | 0x5fa26c | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 246 | 0x5fa26c | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 247 | 0x5fa26c | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 248 | 0x5fa26c | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 249 | 0x5fa26c | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 250 | 0x5fa26c | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 251 | 0x5fa26c | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 252 | 0x5fa26c | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 253 | 0x5fa26c | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 254 | 0x5fa26c | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 255 | 0x5fa26c | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 256 | 0x5fa26c | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 257 | 0x5fa26c | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 258 | 0x5fa26c | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 259 | 0x5fa26c | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 260 | 0x5fa26c | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 261 | 0x5fa26c | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 262 | 0x5fa26c | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 263 | 0x5fa26c | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 264 | 0x5fa26c | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 265 | 0x5fa26c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 266 | 0x5fa26c | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 267 | 0x5fa26c | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 268 | 0x5fa26c | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 269 | 0x5fa26c | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 270 | 0x5fa26c | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 271 | 0x5fa26c | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 272 | 0x5fa26c | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 273 | 0x5fa26c | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 274 | 0x5fa26c | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 275 | 0x5fa26c | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 276 | 0x5fa26c | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 277 | 0x5fa26c | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 278 | 0x5fa26c | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 279 | 0x5fa26c | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 280 | 0x5fa26c | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 281 | 0x5fa26c | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 282 | 0x5fa26c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 283 | 0x5fa26c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 284 | 0x5fa26c | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 285 | 0x5fa26c | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 286 | 0x5fa26c | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 287 | 0x5fa26c | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 288 | 0x5fa26c | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 289 | 0x5fa26c | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 290 | 0x5fa26c | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 291 | 0x5fa26c | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 292 | 0x5fa26c | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 293 | 0x5fa26c | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 294 | 0x5fa26c | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 295 | 0x5fa26c | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 296 | 0x5fa26c | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 297 | 0x5fa26c | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 298 | 0x5fa26c | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 299 | 0x5fa26c | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 300 | 0x5fa26c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa0d4\n0x5fa0e4"]
    BB1["Block 1\n0x5fa0e8\n0x5fa0f0"]
    BB2["Block 2\n0x5fa0fc\n0x5fa100"]
    BB3["Block 3\n0x5fa104\n0x5fa10c"]
    BB4["Block 4\n0x5fa118\n0x5fa11c"]
    BB5["Block 5\n0x5fa120\n0x5fa128"]
    BB6["Block 6\n0x5fa134\n0x5fa138"]
    BB7["Block 7\n0x5fa13c\n0x5fa144"]
    BB8["Block 8\n0x5fa150\n0x5fa158"]
    BB9["Block 9\n0x5fa15c\n0x5fa164"]
    BB10["Block 10\n0x5fa170\n0x5fa178"]
    BB11["Block 11\n0x5fa17c\n0x5fa184"]
    BB12["Block 12\n0x5fa190\n0x5fa198"]
    BB13["Block 13\n0x5fa19c\n0x5fa1a4"]
    BB14["Block 14\n0x5fa1b0\n0x5fa1bc"]
    BB15["Block 15\n0x5fa26c\n0x5fa26c"]
    BB16["Block 16\n0x5fa1c0\n0x5fa1c8"]
    BB17["Block 17\n0x5fa26c\n0x5fa26c"]
    BB18["Block 18\n0x5fa1cc\n0x5fa1cc"]
    BB19["Block 19\n0x5fa1a8\n0x5fa1ac"]
    BB20["Block 20\n0x5fa188\n0x5fa18c"]
    BB21["Block 21\n0x5fa168\n0x5fa16c"]
    BB22["Block 22\n0x5fa148\n0x5fa14c"]
    BB23["Block 23\n0x5fa12c\n0x5fa130"]
    BB24["Block 24\n0x5fa110\n0x5fa114"]
    BB25["Block 25\n0x5fa0f4\n0x5fa0f8"]
    BB26["Block 26\n0x5fa1d0\n0x5fa1dc"]
    BB27["Block 27\n0x5fa1dc\n0x5fa1dc"]
    BB28["Block 28\n0x5fa1e0\n0x5fa23c"]
    BB29["Block 29\n0x5fa240\n0x5fa264"]
    BB30["Block 30\n0x5fa268\n0x5fa26c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa0d4 | 0x5fa0e4 | 0 | 2 |
| 1 | 0x5fa0e8 | 0x5fa0f0 | 1 | 2 |
| 2 | 0x5fa0fc | 0x5fa100 | 2 | 2 |
| 3 | 0x5fa104 | 0x5fa10c | 1 | 2 |
| 4 | 0x5fa118 | 0x5fa11c | 2 | 2 |
| 5 | 0x5fa120 | 0x5fa128 | 1 | 2 |
| 6 | 0x5fa134 | 0x5fa138 | 2 | 2 |
| 7 | 0x5fa13c | 0x5fa144 | 1 | 2 |
| 8 | 0x5fa150 | 0x5fa158 | 2 | 2 |
| 9 | 0x5fa15c | 0x5fa164 | 1 | 2 |
| 10 | 0x5fa170 | 0x5fa178 | 2 | 2 |
| 11 | 0x5fa17c | 0x5fa184 | 1 | 2 |
| 12 | 0x5fa190 | 0x5fa198 | 2 | 2 |
| 13 | 0x5fa19c | 0x5fa1a4 | 1 | 2 |
| 14 | 0x5fa1b0 | 0x5fa1bc | 2 | 2 |
| 15 | 0x5fa26c | 0x5fa26c | 1 | 0 |
| 16 | 0x5fa1c0 | 0x5fa1c8 | 1 | 2 |
| 17 | 0x5fa26c | 0x5fa26c | 1 | 0 |
| 18 | 0x5fa1cc | 0x5fa1cc | 1 | 1 |
| 19 | 0x5fa1a8 | 0x5fa1ac | 1 | 1 |
| 20 | 0x5fa188 | 0x5fa18c | 1 | 1 |
| 21 | 0x5fa168 | 0x5fa16c | 1 | 1 |
| 22 | 0x5fa148 | 0x5fa14c | 1 | 1 |
| 23 | 0x5fa12c | 0x5fa130 | 1 | 1 |
| 24 | 0x5fa110 | 0x5fa114 | 1 | 1 |
| 25 | 0x5fa0f4 | 0x5fa0f8 | 1 | 1 |
| 26 | 0x5fa1d0 | 0x5fa1dc | 8 | 2 |
| 27 | 0x5fa1dc | 0x5fa1dc | 1 | 1 |
| 28 | 0x5fa1e0 | 0x5fa23c | 2 | 2 |
| 29 | 0x5fa240 | 0x5fa264 | 1 | 1 |
| 30 | 0x5fa268 | 0x5fa26c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa0d4\n0x5fa0e7"]
    BB1["Block 1\n0x5fa0e8\n0x5fa0f3"]
    BB2["Block 2\n0x5fa0f4\n0x5fa0fb"]
    BB3["Block 3\n0x5fa0fc\n0x5fa103"]
    BB4["Block 4\n0x5fa104\n0x5fa10f"]
    BB5["Block 5\n0x5fa110\n0x5fa117"]
    BB6["Block 6\n0x5fa118\n0x5fa11f"]
    BB7["Block 7\n0x5fa120\n0x5fa12b"]
    BB8["Block 8\n0x5fa12c\n0x5fa133"]
    BB9["Block 9\n0x5fa134\n0x5fa13b"]
    BB10["Block 10\n0x5fa13c\n0x5fa147"]
    BB11["Block 11\n0x5fa148\n0x5fa14f"]
    BB12["Block 12\n0x5fa150\n0x5fa15b"]
    BB13["Block 13\n0x5fa15c\n0x5fa167"]
    BB14["Block 14\n0x5fa168\n0x5fa16f"]
    BB15["Block 15\n0x5fa170\n0x5fa17b"]
    BB16["Block 16\n0x5fa17c\n0x5fa187"]
    BB17["Block 17\n0x5fa188\n0x5fa18f"]
    BB18["Block 18\n0x5fa190\n0x5fa19b"]
    BB19["Block 19\n0x5fa19c\n0x5fa1a7"]
    BB20["Block 20\n0x5fa1a8\n0x5fa1af"]
    BB21["Block 21\n0x5fa1b0\n0x5fa1bf"]
    BB22["Block 22\n0x5fa1c0\n0x5fa1cb"]
    BB23["Block 23\n0x5fa1cc\n0x5fa1cf"]
    BB24["Block 24\n0x5fa1d0\n0x5fa23f"]
    BB25["Block 25\n0x5fa240\n0x5fa267"]
    BB26["Block 26\n0x5fa268\n0x5fa26b"]
    BB27["Block 27\n0x5fa26c\n0x5fa26f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB24
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa0d4 | 0x5fa0e7 | 5 |
| 1 | 0x5fa0e8 | 0x5fa0f3 | 3 |
| 2 | 0x5fa0f4 | 0x5fa0fb | 2 |
| 3 | 0x5fa0fc | 0x5fa103 | 2 |
| 4 | 0x5fa104 | 0x5fa10f | 3 |
| 5 | 0x5fa110 | 0x5fa117 | 2 |
| 6 | 0x5fa118 | 0x5fa11f | 2 |
| 7 | 0x5fa120 | 0x5fa12b | 3 |
| 8 | 0x5fa12c | 0x5fa133 | 2 |
| 9 | 0x5fa134 | 0x5fa13b | 2 |
| 10 | 0x5fa13c | 0x5fa147 | 3 |
| 11 | 0x5fa148 | 0x5fa14f | 2 |
| 12 | 0x5fa150 | 0x5fa15b | 3 |
| 13 | 0x5fa15c | 0x5fa167 | 3 |
| 14 | 0x5fa168 | 0x5fa16f | 2 |
| 15 | 0x5fa170 | 0x5fa17b | 3 |
| 16 | 0x5fa17c | 0x5fa187 | 3 |
| 17 | 0x5fa188 | 0x5fa18f | 2 |
| 18 | 0x5fa190 | 0x5fa19b | 3 |
| 19 | 0x5fa19c | 0x5fa1a7 | 3 |
| 20 | 0x5fa1a8 | 0x5fa1af | 2 |
| 21 | 0x5fa1b0 | 0x5fa1bf | 4 |
| 22 | 0x5fa1c0 | 0x5fa1cb | 3 |
| 23 | 0x5fa1cc | 0x5fa1cf | 1 |
| 24 | 0x5fa1d0 | 0x5fa23f | 28 |
| 25 | 0x5fa240 | 0x5fa267 | 10 |
| 26 | 0x5fa268 | 0x5fa26b | 1 |
| 27 | 0x5fa26c | 0x5fa26f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 14 | 17 |
| 16 | 18 |
| 13 | 19 |
| 11 | 20 |
| 9 | 21 |
| 7 | 22 |
| 5 | 23 |
| 3 | 24 |
| 1 | 25 |
| 0 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DistAlongRope | float |
| parameter | ID | typedef UInt32 dword |
| parameter | pResultSpeed | CVector * |
| parameter | pResult | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCoorsAlongRope["FindCoorsAlongRope"]
    FindCoorsAlongRope_caller["FindCoorsAlongRope"]
    FindCoorsAlongRope_caller --> FindCoorsAlongRope
    None_callee[""]
    FindCoorsAlongRope -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCoorsAlongRope` | `CRopes` | `0x31ee60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fa1e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407e0` | — | — | DATA | No | Yes |
| `0x31ee6c` | CRopes::FindCoorsAlongRope | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879590` | — | — | INDIRECTION | No | Yes |
| `0x8d3938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRopes::FindCoorsAlongRope | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```


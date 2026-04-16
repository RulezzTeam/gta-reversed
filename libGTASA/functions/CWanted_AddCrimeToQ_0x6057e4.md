# Function: `AddCrimeToQ`

> **Qualified Name:** `CWanted::AddCrimeToQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6057e4` |
| **Signature** | `bool AddCrimeToQ(CWanted * this, eCrimeType ArgCrimeType, u_native ArgCrimeID, CVector * Coors, bool bArgAlreadyReported, bool bArgPoliceDontReallyCare)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x6057e4` .. `0x605b8f` |

## Function Metadata

**Comment:**

Wanted.cpp:711
DWARF DIE: abfd35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AddCrimeToQ(CWanted * this, eCrimeType ArgCrimeType, u_native ArgCrimeID, CVector * Coors, bool bArgAlreadyReported, bool bArgPoliceDontReallyCare)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6057e4
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool AddCrimeToQ(CWanted * this, eCrimeType ArgCrimeType, u_native ArgCrimeID, CVector * Coors, bool bArgAlreadyReported, bool bArgPoliceDontReallyCare)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCrimeBeingQd * | CCrimeBeingQd
 * TYPE: eCrimeType | eCrimeType
 * TYPE: long | long
 * TYPE: bool * | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:711
   DWARF DIE: abfd35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AddCrimeToQ(CWanted * this, eCrimeType ArgCrimeType, u_native
   ArgCrimeID, CVector * Coors, bool bArgAlreadyReported, bool bArgPoliceDontReallyCare) */

bool __thiscall
CWanted::AddCrimeToQ
          (CWanted *this,eCrimeType ArgCrimeType,u_native ArgCrimeID,CVector *Coors,
          bool bArgAlreadyReported,bool bArgPoliceDontReallyCare)

{
  eCrimeType eVar1;
  eCrimeType eVar2;
  eCrimeType eVar3;
  eCrimeType eVar4;
  eCrimeType eVar5;
  eCrimeType eVar6;
  eCrimeType eVar7;
  eCrimeType eVar8;
  eCrimeType eVar9;
  eCrimeType eVar10;
  eCrimeType eVar11;
  eCrimeType eVar12;
  eCrimeType eVar13;
  eCrimeType eVar14;
  eCrimeType eVar15;
  bool bVar16;
  RwReal RVar17;
  uint32 uVar18;
  bool bVar19;
  long lVar20;
  bool *pbVar21;
  CCrimeBeingQd *pCVar22;
  
  pCVar22 = this->CrimesBeingQd;
                    /* Unresolved local var: Int32 C@[???] */
  if ((pCVar22->CrimeType == ArgCrimeType) && (this->CrimesBeingQd[0].CrimeID == ArgCrimeID)) {
    lVar20 = 0;
  }
  else {
    eVar12 = this->CrimesBeingQd[1].CrimeType;
    if ((eVar12 == ArgCrimeType) && (this->CrimesBeingQd[1].CrimeID == ArgCrimeID)) {
      lVar20 = 1;
    }
    else {
      eVar13 = this->CrimesBeingQd[2].CrimeType;
      if ((eVar13 == ArgCrimeType) && (this->CrimesBeingQd[2].CrimeID == ArgCrimeID)) {
        lVar20 = 2;
      }
      else {
        eVar14 = this->CrimesBeingQd[3].CrimeType;
        if ((eVar14 == ArgCrimeType) && (this->CrimesBeingQd[3].CrimeID == ArgCrimeID)) {
          lVar20 = 3;
        }
        else {
          eVar15 = this->CrimesBeingQd[4].CrimeType;
          if ((eVar15 == ArgCrimeType) && (this->CrimesBeingQd[4].CrimeID == ArgCrimeID)) {
            lVar20 = 4;
          }
          else {
            eVar1 = this->CrimesBeingQd[5].CrimeType;
            if ((eVar1 == ArgCrimeType) && (this->CrimesBeingQd[5].CrimeID == ArgCrimeID)) {
              lVar20 = 5;
            }
            else {
              eVar2 = this->CrimesBeingQd[6].CrimeType;
              if ((eVar2 == ArgCrimeType) && (this->CrimesBeingQd[6].CrimeID == ArgCrimeID)) {
                lVar20 = 6;
              }
              else {
                eVar3 = this->CrimesBeingQd[7].CrimeType;
                if ((eVar3 == ArgCrimeType) && (this->CrimesBeingQd[7].CrimeID == ArgCrimeID)) {
                  lVar20 = 7;
                }
                else {
                  eVar4 = this->CrimesBeingQd[8].CrimeType;
                  if ((eVar4 == ArgCrimeType) && (this->CrimesBeingQd[8].CrimeID == ArgCrimeID)) {
                    lVar20 = 8;
                  }
                  else {
                    eVar5 = this->CrimesBeingQd[9].CrimeType;
                    if ((eVar5 == ArgCrimeType) && (this->CrimesBeingQd[9].CrimeID == ArgCrimeID)) {
                      lVar20 = 9;
                    }
                    else {
                      eVar6 = this->CrimesBeingQd[10].CrimeType;
                      if ((eVar6 == ArgCrimeType) && (this->CrimesBeingQd[10].CrimeID == ArgCrimeID)
                         ) {
                        lVar20 = 10;
                      }
                      else {
                        eVar7 = this->CrimesBeingQd[0xb].CrimeType;
                        if ((eVar7 == ArgCrimeType) &&
                           (this->CrimesBeingQd[0xb].CrimeID == ArgCrimeID)) {
                          lVar20 = 0xb;
                        }
                        else {
                          eVar8 = this->CrimesBeingQd[0xc].CrimeType;
                          if ((eVar8 == ArgCrimeType) &&
                             (this->CrimesBeingQd[0xc].CrimeID == ArgCrimeID)) {
                            lVar20 = 0xc;
                          }
                          else {
                            eVar9 = this->CrimesBeingQd[0xd].CrimeType;
                            if ((eVar9 == ArgCrimeType) &&
                               (this->CrimesBeingQd[0xd].CrimeID == ArgCrimeID)) {
                              lVar20 = 0xd;
                            }
                            else {
                              eVar10 = this->CrimesBeingQd[0xe].CrimeType;
                              if ((eVar10 == ArgCrimeType) &&
                                 (this->CrimesBeingQd[0xe].CrimeID == ArgCrimeID)) {
                                lVar20 = 0xe;
                              }
                              else {
                                eVar11 = this->CrimesBeingQd[0xf].CrimeType;
                                if ((eVar11 != ArgCrimeType) ||
                                   (this->CrimesBeingQd[0xf].CrimeID != ArgCrimeID)) {
                                  if (pCVar22->CrimeType == CRIME_NONE) {
                                    lVar20 = 0;
                                  }
                                  else if (eVar12 == CRIME_NONE) {
                                    lVar20 = 1;
                                    pCVar22 = this->CrimesBeingQd + 1;
                                  }
                                  else if (eVar13 == CRIME_NONE) {
                                    lVar20 = 2;
                                    pCVar22 = this->CrimesBeingQd + 2;
                                  }
                                  else if (eVar14 == CRIME_NONE) {
                                    lVar20 = 3;
                                    pCVar22 = this->CrimesBeingQd + 3;
                                  }
                                  else if (eVar15 == CRIME_NONE) {
                                    lVar20 = 4;
                                    pCVar22 = this->CrimesBeingQd + 4;
                                  }
                                  else if (eVar1 == CRIME_NONE) {
                                    lVar20 = 5;
                                    pCVar22 = this->CrimesBeingQd + 5;
                                  }
                                  else if (eVar2 == CRIME_NONE) {
                                    lVar20 = 6;
                                    pCVar22 = this->CrimesBeingQd + 6;
                                  }
                                  else if (eVar3 == CRIME_NONE) {
                                    lVar20 = 7;
                                    pCVar22 = this->CrimesBeingQd + 7;
                                  }
                                  else if (eVar4 == CRIME_NONE) {
                                    lVar20 = 8;
                                    pCVar22 = this->CrimesBeingQd + 8;
                                  }
                                  else if (eVar5 == CRIME_NONE) {
                                    lVar20 = 9;
                                    pCVar22 = this->CrimesBeingQd + 9;
                                  }
                                  else if (eVar6 == CRIME_NONE) {
                                    lVar20 = 10;
                                    pCVar22 = this->CrimesBeingQd + 10;
                                  }
                                  else if (eVar7 == CRIME_NONE) {
                                    lVar20 = 0xb;
                                    pCVar22 = this->CrimesBeingQd + 0xb;
                                  }
                                  else if (eVar8 == CRIME_NONE) {
                                    lVar20 = 0xc;
                                    pCVar22 = this->CrimesBeingQd + 0xc;
                                  }
                                  else if (eVar9 == CRIME_NONE) {
                                    lVar20 = 0xd;
                                    pCVar22 = this->CrimesBeingQd + 0xd;
                                  }
                                  else if (eVar10 == CRIME_NONE) {
                                    lVar20 = 0xe;
                                    pCVar22 = this->CrimesBeingQd + 0xe;
                                  }
                                  else {
                                    if (eVar11 != CRIME_NONE) {
                                      return false;
                                    }
                                    lVar20 = 0xf;
                                    pCVar22 = this->CrimesBeingQd + 0xf;
                                  }
                                  pCVar22->CrimeType = ArgCrimeType;
                                  this->CrimesBeingQd[lVar20].CrimeID = ArgCrimeID;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                                  this->CrimesBeingQd[lVar20].Coors.super_RwV3d.z =
                                       (Coors->super_RwV3d).z;
                                  RVar17 = (Coors->super_RwV3d).y;
                                  this->CrimesBeingQd[lVar20].Coors.super_RwV3d.x =
                                       (Coors->super_RwV3d).x;
                                  uVar18 = CTimer::m_snTimeInMilliseconds;
                                  this->CrimesBeingQd[lVar20].Coors.super_RwV3d.y = RVar17;
                                  this->CrimesBeingQd[lVar20].bAlreadyReported = bArgAlreadyReported
                                  ;
                                  this->CrimesBeingQd[lVar20].bPoliceDontReallyCare =
                                       bArgPoliceDontReallyCare;
                                  this->CrimesBeingQd[lVar20].TimeOfQing = uVar18;
                                  return false;
                                }
                                lVar20 = 0xf;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pbVar21 = &this->CrimesBeingQd[lVar20].bAlreadyReported;
  bVar16 = *pbVar21;
  bVar19 = bVar16 != false;
  if ((bVar16 == false) && (bArgAlreadyReported)) {
    bVar19 = false;
    *pbVar21 = true;
  }
  return bVar19;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6057fc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 1 | `0x6057fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6057fc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x605804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x605808` | **CBRANCH** | `` | `(ram, 0x605820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60580c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x60580c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x60580c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x605810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 9 | `0x605814` | **CBRANCH** | `` | `(ram, 0x605820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x605818` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x60581c` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 12 | `0x605824` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 13 | `0x605824` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x605824` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x605824` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x605828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 17 | `0x60582c` | **CBRANCH** | `` | `(ram, 0x605844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x605830` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x605830` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x605830` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x605830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x605834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 23 | `0x605838` | **CBRANCH** | `` | `(ram, 0x605844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x60583c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 25 | `0x605840` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 26 | `0x605848` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 27 | `0x605848` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x605848` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x605848` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x60584c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 31 | `0x605850` | **CBRANCH** | `` | `(ram, 0x605868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x605854` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x605854` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x605854` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000012a, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x605854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x605858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 37 | `0x60585c` | **CBRANCH** | `` | `(ram, 0x605868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x605860` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 39 | `0x605864` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 40 | `0x60586c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 41 | `0x60586c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60586c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60586c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x1000013a, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x605870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 45 | `0x605874` | **CBRANCH** | `` | `(ram, 0x60588c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x605878` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x605878` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x605878` | **PTRADD** | `(unique, 0x10000562, 8)` | `(unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x605878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000562, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60587c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 51 | `0x605880` | **CBRANCH** | `` | `(ram, 0x60588c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x605884` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 53 | `0x605888` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 54 | `0x605890` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 55 | `0x605890` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x605890` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x605890` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x605894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 59 | `0x605898` | **CBRANCH** | `` | `(ram, 0x6058b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x60589c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x60589c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60589c` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x60589c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6058a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 65 | `0x6058a4` | **CBRANCH** | `` | `(ram, 0x6058b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6058a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 67 | `0x6058ac` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 68 | `0x6058b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 69 | `0x6058b0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6058b0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6058b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6058b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 73 | `0x6058b8` | **CBRANCH** | `` | `(ram, 0x6058d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6058bc` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6058bc` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6058bc` | **PTRADD** | `(unique, 0x10000592, 8)` | `(unique, 0x100001a2, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6058bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6058c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 79 | `0x6058c4` | **CBRANCH** | `` | `(ram, 0x6058d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6058c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 81 | `0x6058cc` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 82 | `0x6058d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 83 | `0x6058d0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6058d0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6058d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6058d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 87 | `0x6058d8` | **CBRANCH** | `` | `(ram, 0x6058f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6058dc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6058dc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6058dc` | **PTRADD** | `(unique, 0x100005aa, 8)` | `(unique, 0x100001ca, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6058dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6058e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 93 | `0x6058e4` | **CBRANCH** | `` | `(ram, 0x6058f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6058e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 95 | `0x6058ec` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 96 | `0x6058f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 97 | `0x6058f0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6058f0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6058f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6058f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 101 | `0x6058f8` | **CBRANCH** | `` | `(ram, 0x605910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6058fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6058fc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6058fc` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x100001f2, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6058fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x605900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 107 | `0x605904` | **CBRANCH** | `` | `(ram, 0x605910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x605908` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 109 | `0x60590c` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 110 | `0x605910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 111 | `0x605910` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x605910` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x605910` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x605914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 115 | `0x605918` | **CBRANCH** | `` | `(ram, 0x605930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x60591c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x60591c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x60591c` | **PTRADD** | `(unique, 0x100005da, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x60591c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x605920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 121 | `0x605924` | **CBRANCH** | `` | `(ram, 0x605930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x605928` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 123 | `0x60592c` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 124 | `0x605930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 125 | `0x605930` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x605930` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x605930` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x605934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 129 | `0x605938` | **CBRANCH** | `` | `(ram, 0x605950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x60593c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x60593c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x60593c` | **PTRADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x10000242, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x60593c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x605940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 135 | `0x605944` | **CBRANCH** | `` | `(ram, 0x605950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x605948` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 137 | `0x60594c` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 138 | `0x605950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 139 | `0x605950` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x605950` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x605950` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x605954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 143 | `0x605958` | **CBRANCH** | `` | `(ram, 0x605970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x60595c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x60595c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x60595c` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x1000026a, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x60595c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x605960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 149 | `0x605964` | **CBRANCH** | `` | `(ram, 0x605970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x605968` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 151 | `0x60596c` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 152 | `0x605970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 153 | `0x605970` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x605970` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x605970` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x605974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 157 | `0x605978` | **CBRANCH** | `` | `(ram, 0x605990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x60597c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x60597c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x60597c` | **PTRADD** | `(unique, 0x10000622, 8)` | `(unique, 0x10000292, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x60597c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000622, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x605980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 163 | `0x605984` | **CBRANCH** | `` | `(ram, 0x605990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x605988` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 165 | `0x60598c` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 166 | `0x605990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 167 | `0x605990` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x605990` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x605990` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x605994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 171 | `0x605998` | **CBRANCH** | `` | `(ram, 0x6059b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x60599c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x60599c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x60599c` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x100002ba, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x60599c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6059a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 177 | `0x6059a4` | **CBRANCH** | `` | `(ram, 0x6059b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6059a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 179 | `0x6059ac` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 180 | `0x6059b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 181 | `0x6059b0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6059b0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6059b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6059b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 185 | `0x6059b8` | **CBRANCH** | `` | `(ram, 0x6059d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6059bc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x6059bc` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6059bc` | **PTRADD** | `(unique, 0x10000652, 8)` | `(unique, 0x100002e2, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6059bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000652, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6059c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 191 | `0x6059c4` | **CBRANCH** | `` | `(ram, 0x6059d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6059c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 193 | `0x6059cc` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 194 | `0x6059d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 195 | `0x6059d0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6059d0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6059d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6059d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 199 | `0x6059d8` | **CBRANCH** | `` | `(ram, 0x6059f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6059dc` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x6059dc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6059dc` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6059dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6059e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 205 | `0x6059e4` | **CBRANCH** | `` | `(ram, 0x6059f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6059e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 207 | `0x6059ec` | **BRANCH** | `` | `(ram, 0x605a0c, 1)` | Unconditional jump to target address |
| 208 | `0x6059f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 209 | `0x6059f0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6059f0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6059f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x6059f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 213 | `0x6059f8` | **CBRANCH** | `` | `(ram, 0x605a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6059fc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x6059fc` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6059fc` | **PTRADD** | `(unique, 0x10000682, 8)` | `(unique, 0x10000332, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x6059fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000682, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x605a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 219 | `0x605a04` | **CBRANCH** | `` | `(ram, 0x605a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x605a08` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 221 | `0x605a0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x605a14` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 223 | `0x605a14` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x605a14` | **PTRADD** | `(unique, 0x10000692, 8)` | `(unique, 0x10000352, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x605a14` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000692, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x605a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x605a20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 228 | `0x605a20` | **CBRANCH** | `` | `(ram, 0x605a30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 229 | `0x605a24` | **CBRANCH** | `` | `(ram, 0x605a30, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 230 | `0x605a28` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x605a2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1)` | Store value to memory address |
| 232 | `0x605a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x605a30` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x605a30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x605a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 236 | `0x605a48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 237 | `0x605a48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 238 | `0x605a48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x605a48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x605a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 241 | `0x605a48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x605a48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 243 | `0x605a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 244 | `0x605a4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x605a4c` | **CBRANCH** | `` | `(ram, 0x605a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x605a50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 247 | `0x605a50` | **CBRANCH** | `` | `(ram, 0x605aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x605a54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x605a54` | **CBRANCH** | `` | `(ram, 0x605aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x605a58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x605a58` | **CBRANCH** | `` | `(ram, 0x605ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x605a5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 253 | `0x605a5c` | **CBRANCH** | `` | `(ram, 0x605ac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 254 | `0x605a60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 255 | `0x605a60` | **CBRANCH** | `` | `(ram, 0x605acc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 256 | `0x605a64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x605a64` | **CBRANCH** | `` | `(ram, 0x605ad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x605a68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 259 | `0x605a68` | **CBRANCH** | `` | `(ram, 0x605ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 260 | `0x605a6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x605a6c` | **CBRANCH** | `` | `(ram, 0x605af0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x605a70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 263 | `0x605a70` | **CBRANCH** | `` | `(ram, 0x605afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x605a74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 265 | `0x605a74` | **CBRANCH** | `` | `(ram, 0x605b08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x605a78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 267 | `0x605a78` | **CBRANCH** | `` | `(ram, 0x605b14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 268 | `0x605a7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 269 | `0x605a7c` | **CBRANCH** | `` | `(ram, 0x605b20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 270 | `0x605a80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x605a80` | **CBRANCH** | `` | `(ram, 0x605b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 272 | `0x605a84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 273 | `0x605a84` | **CBRANCH** | `` | `(ram, 0x605b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x605a88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 275 | `0x605a88` | **CBRANCH** | `` | `(ram, 0x605b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 276 | `0x605a94` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x605a9c` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 278 | `0x605aa0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 279 | `0x605aa4` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 280 | `0x605aa4` | **COPY** | `(unique, 0x10000856, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 281 | `0x605aa8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 282 | `0x605ab0` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 283 | `0x605ab0` | **COPY** | `(unique, 0x1000084e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 284 | `0x605ab4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 285 | `0x605abc` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 286 | `0x605abc` | **COPY** | `(unique, 0x10000846, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 287 | `0x605ac0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 288 | `0x605ac8` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 289 | `0x605ac8` | **COPY** | `(unique, 0x1000083e, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 290 | `0x605acc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x605acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000362, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x605ad0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 293 | `0x605ad4` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 294 | `0x605ad4` | **COPY** | `(unique, 0x10000836, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 295 | `0x605ad8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x605ad8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000372, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x605adc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 298 | `0x605ae0` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 299 | `0x605ae0` | **COPY** | `(unique, 0x1000082e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 300 | `0x605ae4` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x605ae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000382, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x605ae8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 303 | `0x605aec` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 304 | `0x605aec` | **COPY** | `(unique, 0x10000826, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 305 | `0x605af0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x605af0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000392, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x605af4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 308 | `0x605af8` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 309 | `0x605af8` | **COPY** | `(unique, 0x1000081e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 310 | `0x605afc` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x605afc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003a2, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x605b00` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 313 | `0x605b04` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 314 | `0x605b04` | **COPY** | `(unique, 0x10000816, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 315 | `0x605b08` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x605b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003b2, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x605b0c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 318 | `0x605b10` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 319 | `0x605b10` | **COPY** | `(unique, 0x1000080e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 320 | `0x605b14` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x605b14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c2, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x605b18` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 323 | `0x605b1c` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 324 | `0x605b1c` | **COPY** | `(unique, 0x10000806, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 325 | `0x605b20` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x605b20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003d2, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x605b24` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 328 | `0x605b28` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 329 | `0x605b28` | **COPY** | `(unique, 0x100007fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 330 | `0x605b2c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x605b2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003e2, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x605b30` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 333 | `0x605b34` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 334 | `0x605b34` | **COPY** | `(unique, 0x100007f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 335 | `0x605b38` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x605b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003f2, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x605b3c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 338 | `0x605b40` | **BRANCH** | `` | `(ram, 0x605b4c, 1)` | Unconditional jump to target address |
| 339 | `0x605b40` | **COPY** | `(unique, 0x100007ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 340 | `0x605b44` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x605b44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000402, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x605b48` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 343 | `0x605b48` | **COPY** | `(unique, 0x100007e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 344 | `0x605b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000412, 8), (register, 0x4008, 4)` | Store value to memory address |
| 345 | `0x605b4c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100007e6, 8), (unique, 0x100007ee, 8), (unique, 0x100007f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x605b4c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x605b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x605b4c` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x605b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 350 | `0x605b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x605b58` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x605b58` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(unique, 0x10000482, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x605b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x605b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x605b5c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x605b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000492, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x605b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 358 | `0x605b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x605b68` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x605b68` | **PTRADD** | `(unique, 0x10000712, 8)` | `(unique, 0x100004aa, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x605b68` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x605b68` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x605b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x605b6c` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x605b6c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000078a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x605b6c` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x605b6c` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x605b6c` | **LOAD** | `(unique, 0x100007aa, 4)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 369 | `0x605b6c` | **LOAD** | `(unique, 0x100007ae, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a2, 8)` | Load value from memory address |
| 370 | `0x605b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8), (unique, 0x100007aa, 4)` | Store value to memory address |
| 371 | `0x605b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x605b74` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x605b74` | **PTRADD** | `(unique, 0x1000072a, 8)` | `(unique, 0x100004ca, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x605b74` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x1000072a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x605b74` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x605b74` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x605b74` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x1000072a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x605b74` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x605b74` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x605b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x100007ae, 4)` | Store value to memory address |
| 381 | `0x605b74` | **COPY** | `(unique, 0x100007e2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 382 | `0x605b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 383 | `0x605b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x605b80` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x605b80` | **PTRADD** | `(unique, 0x1000073a, 8)` | `(unique, 0x100004e2, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x605b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x605b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 388 | `0x605b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x605b84` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x605b84` | **PTRADD** | `(unique, 0x1000074a, 8)` | `(unique, 0x100004fa, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x605b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074a, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x605b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007e2, 4)` | Store value to memory address |
| 393 | `0x605b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x605b88` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x605b88` | **PTRADD** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000512, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x605b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar22 | (unique, 0x100007e6, 8) | ? | — | 1093 | 1542 | 449 |
| pCVar22 | (unique, 0x100007ee, 8) | ? | — | 1093 | 1543 | 450 |
| pCVar22 | (unique, 0x100007f6, 8) | ? | — | 1093 | 1544 | 451 |
| pCVar22 | (unique, 0x100007fe, 8) | ? | — | 1093 | 1545 | 452 |
| pCVar22 | (unique, 0x10000806, 8) | ? | — | 1093 | 1546 | 453 |
| pCVar22 | (unique, 0x1000080e, 8) | ? | — | 1093 | 1547 | 454 |
| pCVar22 | (unique, 0x10000816, 8) | ? | — | 1093 | 1548 | 455 |
| pCVar22 | (unique, 0x1000081e, 8) | ? | — | 1093 | 1549 | 456 |
| pCVar22 | (unique, 0x10000826, 8) | ? | — | 1093 | 1550 | 457 |
| pCVar22 | (unique, 0x1000082e, 8) | ? | — | 1093 | 1551 | 458 |
| pCVar22 | (unique, 0x10000836, 8) | ? | — | 1093 | 1552 | 459 |
| pCVar22 | (unique, 0x1000083e, 8) | ? | — | 1093 | 1553 | 460 |
| pCVar22 | (unique, 0x10000846, 8) | ? | — | 1093 | 1554 | 461 |
| pCVar22 | (unique, 0x1000084e, 8) | ? | — | 1093 | 1555 | 462 |
| pCVar22 | (unique, 0x10000856, 8) | ? | — | 1093 | 1556 | 463 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1093 | 1313 | 220 |
| pCVar22 | (register, 0x4050, 8) | ? | — | 1093 | 1417 | 324 |
| eVar12 | (unique, 0x49300, 4) | ? | — | 128 | 578 | 450 |
| eVar13 | (unique, 0x49300, 4) | ? | — | 158 | 580 | 422 |
| eVar10 | (unique, 0x48f00, 4) | ? | — | 516 | 604 | 88 |
| eVar11 | (unique, 0x48f00, 4) | ? | — | 547 | 606 | 59 |
| eVar8 | (unique, 0x48f00, 4) | ? | — | 456 | 600 | 144 |
| eVar9 | (unique, 0x48f00, 4) | ? | — | 487 | 602 | 115 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 398 | 596 | 198 |
| eVar7 | (unique, 0x48f00, 4) | ? | — | 427 | 598 | 171 |
| lVar20 | (register, 0x4040, 8) | ? | — | 1090 | 1497 | 407 |
| lVar20 | (register, 0x4040, 8) | ? | — | 60 | 1090 | 1030 |
| lVar20 | (register, 0x4040, 8) | ? | — | 154 | 1090 | 936 |
| lVar20 | (register, 0x4040, 8) | ? | — | 184 | 1090 | 906 |
| lVar20 | (register, 0x4040, 8) | ? | — | 216 | 1090 | 874 |
| lVar20 | (register, 0x4040, 8) | ? | — | 246 | 1090 | 844 |
| lVar20 | (register, 0x4040, 8) | ? | — | 275 | 1090 | 815 |
| lVar20 | (register, 0x4040, 8) | ? | — | 306 | 1090 | 784 |
| lVar20 | (register, 0x4040, 8) | ? | — | 337 | 1090 | 753 |
| lVar20 | (register, 0x4040, 8) | ? | — | 366 | 1090 | 724 |
| lVar20 | (register, 0x4040, 8) | ? | — | 395 | 1090 | 695 |
| lVar20 | (register, 0x4040, 8) | ? | — | 424 | 1090 | 666 |
| lVar20 | (register, 0x4040, 8) | ? | — | 453 | 1090 | 637 |
| lVar20 | (register, 0x4040, 8) | ? | — | 484 | 1090 | 606 |
| lVar20 | (register, 0x4040, 8) | ? | — | 513 | 1090 | 577 |
| lVar20 | (register, 0x4040, 8) | ? | — | 544 | 1090 | 546 |
| lVar20 | (register, 0x4040, 8) | ? | — | 575 | 1090 | 515 |
| lVar20 | (register, 0x4058, 8) | ? | — | 1107 | 1522 | 415 |
| lVar20 | (register, 0x4058, 8) | ? | — | 620 | 1107 | 487 |
| lVar20 | (register, 0x4058, 8) | ? | — | 666 | 1107 | 441 |
| lVar20 | (register, 0x4058, 8) | ? | — | 675 | 1107 | 432 |
| lVar20 | (register, 0x4058, 8) | ? | — | 686 | 1107 | 421 |
| lVar20 | (register, 0x4058, 8) | ? | — | 695 | 1107 | 412 |
| lVar20 | (register, 0x4058, 8) | ? | — | 704 | 1107 | 403 |
| lVar20 | (register, 0x4058, 8) | ? | — | 713 | 1107 | 394 |
| lVar20 | (register, 0x4058, 8) | ? | — | 722 | 1107 | 385 |
| lVar20 | (register, 0x4058, 8) | ? | — | 733 | 1107 | 374 |
| lVar20 | (register, 0x4058, 8) | ? | — | 744 | 1107 | 363 |
| lVar20 | (register, 0x4058, 8) | ? | — | 753 | 1107 | 354 |
| lVar20 | (register, 0x4058, 8) | ? | — | 755 | 1107 | 352 |
| lVar20 | (register, 0x4058, 8) | ? | — | 760 | 1107 | 347 |
| lVar20 | (register, 0x4058, 8) | ? | — | 763 | 1107 | 344 |
| lVar20 | (register, 0x4058, 8) | ? | — | 766 | 1107 | 341 |
| lVar20 | (register, 0x4058, 8) | ? | — | 768 | 1107 | 339 |
| pbVar21 | (register, 0x4050, 8) | ? | — | 66 | 1498 | 1432 |
| uVar18 | (unique, 0x100007e2, 4) | ? | — | 655 | 1541 | 886 |
| bVar19 | (register, 0x108, 1) | ? | — | 73 | 1267 | 1194 |
| bVar19 | (register, 0x4040, 1) | ? | — | 1018 | 1267 | 249 |
| bVar19 | (register, 0x4040, 1) | ? | — | 1267 | 1274 | 7 |
| bVar16 | (unique, 0x49f00, 1) | ? | — | 66 | 80 | 14 |
| RVar17 | (unique, 0x100007ae, 4) | ? | — | 1533 | 1540 | 7 |
| ArgCrimeType | (register, 0x4008, 4) | ? | — | 40 | 622 | 582 |
| eVar14 | (unique, 0x49300, 4) | ? | — | 188 | 582 | 394 |
| eVar15 | (unique, 0x49300, 4) | ? | — | 220 | 584 | 364 |
| Coors | (register, 0x4018, 8) | ? | — | 1433 | 1530 | 97 |
| ArgCrimeID | (register, 0x4010, 8) | ? | — | 53 | 627 | 574 |
| bArgPoliceDontReallyCare | (register, 0x4028, 1) | ? | — | 653 | 653 | 0 |
| bArgAlreadyReported | (register, 0x4020, 1) | ? | — | 86 | 650 | 564 |
| this | (register, 0x4000, 8) | ? | — | 1312 | 1449 | 137 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 340 | 592 | 252 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 369 | 594 | 225 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 278 | 588 | 310 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 309 | 590 | 281 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 249 | 586 | 337 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgCrimeType | eCrimeType | 1 |
| Coors | CVector * | 1 |
| ArgCrimeID | typedef u_native ulong | 1 |
| bArgPoliceDontReallyCare | bool | 1 |
| bArgAlreadyReported | bool | 1 |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar22 | (register, 0x4050, 8) | 0x605b4c | PTRSUB@0x605b4c |
| lVar20 | (register, 0x4040, 8) | 0x605a0c | PTRADD@0x605a14 |
| lVar20 | (register, 0x4058, 8) | 0x605b4c | PTRADD@0x605b58, PTRADD@0x605b68, PTRADD@0x605b74, PTRADD@0x605b80, PTRADD@0x605b84, PT... |
| bVar19 | (register, 0x4040, 1) | 0x605a30 | COPY@0x605a48 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 260

## Decompiler AST

Nodes: 881 | Edges: 880

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6057e4 | — |
| block_1 | BlockNode | B1 | 0x60580c | — |
| block_2 | BlockNode | B2 | 0x605820 | — |
| block_3 | BlockNode | B3 | 0x605830 | — |
| block_4 | BlockNode | B4 | 0x605844 | — |
| block_5 | BlockNode | B5 | 0x605854 | — |
| block_6 | BlockNode | B6 | 0x605868 | — |
| block_7 | BlockNode | B7 | 0x605878 | — |
| block_8 | BlockNode | B8 | 0x60588c | — |
| block_9 | BlockNode | B9 | 0x60589c | — |
| block_10 | BlockNode | B10 | 0x6058b0 | — |
| block_11 | BlockNode | B11 | 0x6058bc | — |
| block_12 | BlockNode | B12 | 0x6058d0 | — |
| block_13 | BlockNode | B13 | 0x6058dc | — |
| block_14 | BlockNode | B14 | 0x6058f0 | — |
| block_15 | BlockNode | B15 | 0x6058fc | — |
| block_16 | BlockNode | B16 | 0x605910 | — |
| block_17 | BlockNode | B17 | 0x60591c | — |
| block_18 | BlockNode | B18 | 0x605930 | — |
| block_19 | BlockNode | B19 | 0x60593c | — |
| block_20 | BlockNode | B20 | 0x605950 | — |
| block_21 | BlockNode | B21 | 0x60595c | — |
| block_22 | BlockNode | B22 | 0x605970 | — |
| block_23 | BlockNode | B23 | 0x60597c | — |
| block_24 | BlockNode | B24 | 0x605990 | — |
| block_25 | BlockNode | B25 | 0x60599c | — |
| block_26 | BlockNode | B26 | 0x6059b0 | — |
| block_27 | BlockNode | B27 | 0x6059bc | — |
| block_28 | BlockNode | B28 | 0x6059d0 | — |
| block_29 | BlockNode | B29 | 0x6059dc | — |
| block_30 | BlockNode | B30 | 0x6059f0 | — |
| block_31 | BlockNode | B31 | 0x6059fc | — |
| block_32 | BlockNode | B32 | 0x605a4c | — |
| block_33 | BlockNode | B33 | 0x605a94 | — |
| block_34 | BlockNode | B34 | 0x605a50 | — |
| block_35 | BlockNode | B35 | 0x605aa0 | — |
| block_36 | BlockNode | B36 | 0x605a54 | — |
| block_37 | BlockNode | B37 | 0x605aa8 | — |
| block_38 | BlockNode | B38 | 0x605a58 | — |
| block_39 | BlockNode | B39 | 0x605ab4 | — |
| block_40 | BlockNode | B40 | 0x605a5c | — |
| block_41 | BlockNode | B41 | 0x605ac0 | — |
| block_42 | BlockNode | B42 | 0x605a60 | — |
| block_43 | BlockNode | B43 | 0x605acc | — |
| block_44 | BlockNode | B44 | 0x605a64 | — |
| block_45 | BlockNode | B45 | 0x605ad8 | — |
| block_46 | BlockNode | B46 | 0x605a68 | — |
| block_47 | BlockNode | B47 | 0x605ae4 | — |
| block_48 | BlockNode | B48 | 0x605a6c | — |
| block_49 | BlockNode | B49 | 0x605af0 | — |
| block_50 | BlockNode | B50 | 0x605a70 | — |
| block_51 | BlockNode | B51 | 0x605afc | — |
| block_52 | BlockNode | B52 | 0x605a74 | — |
| block_53 | BlockNode | B53 | 0x605b08 | — |
| block_54 | BlockNode | B54 | 0x605a78 | — |
| block_55 | BlockNode | B55 | 0x605b14 | — |
| block_56 | BlockNode | B56 | 0x605a7c | — |
| block_57 | BlockNode | B57 | 0x605b20 | — |
| block_58 | BlockNode | B58 | 0x605a80 | — |
| block_59 | BlockNode | B59 | 0x605b2c | — |
| block_60 | BlockNode | B60 | 0x605a84 | — |
| block_61 | BlockNode | B61 | 0x605b38 | — |
| block_62 | BlockNode | B62 | 0x605a88 | — |
| block_63 | BlockNode | B63 | 0x605a30 | — |
| block_64 | BlockNode | B64 | 0x605b44 | — |
| block_65 | BlockNode | B65 | 0x605a30 | — |
| block_66 | BlockNode | B66 | 0x605a08 | — |
| block_67 | BlockNode | B67 | 0x6059e8 | — |
| block_68 | BlockNode | B68 | 0x6059c8 | — |
| block_69 | BlockNode | B69 | 0x6059a8 | — |
| block_70 | BlockNode | B70 | 0x605988 | — |
| block_71 | BlockNode | B71 | 0x605968 | — |
| block_72 | BlockNode | B72 | 0x605948 | — |
| block_73 | BlockNode | B73 | 0x605928 | — |
| block_74 | BlockNode | B74 | 0x605908 | — |
| block_75 | BlockNode | B75 | 0x6058e8 | — |
| block_76 | BlockNode | B76 | 0x6058c8 | — |
| block_77 | BlockNode | B77 | 0x6058a8 | — |
| block_78 | BlockNode | B78 | 0x605884 | — |
| block_79 | BlockNode | B79 | 0x605860 | — |
| block_80 | BlockNode | B80 | 0x60583c | — |
| block_81 | BlockNode | B81 | 0x605818 | — |
| block_82 | BlockNode | B82 | 0x605a0c | — |
| block_83 | BlockNode | B83 | 0x605a24 | — |
| block_84 | BlockNode | B84 | 0x605a28 | — |
| block_85 | BlockNode | B85 | 0x605a30 | — |
| stmt_0 | StmtNode | load | 0x6057fc | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6057fc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6057fc | 2 |
| expr_5 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x605804 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x605808 | 4 |
| expr_9 | ExprNode | None (ram, 0x605820, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x60580c | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60580c | 6 |
| expr_13 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60580c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x605810 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x605814 | 9 |
| expr_19 | ExprNode | None (ram, 0x605820, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x605818 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x60581c | 11 |
| expr_23 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_24 | StmtNode | load | 0x605824 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x605824 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x605824 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x605824 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x605828 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x60582c | 17 |
| expr_35 | ExprNode | None (ram, 0x605844, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x605830 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x605830 | 19 |
| expr_39 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x605830 | 20 |
| expr_41 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x605830 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000532, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x605834 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x605838 | 23 |
| expr_47 | ExprNode | None (ram, 0x605844, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x60583c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x605840 | 25 |
| expr_51 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_52 | StmtNode | load | 0x605848 | 26 |
| expr_53 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x605848 | 27 |
| expr_55 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x605848 | 28 |
| expr_57 | ExprNode | (unique, 0x10000122, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x605848 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60584c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x605850 | 31 |
| expr_63 | ExprNode | None (ram, 0x605868, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x605854 | 32 |
| expr_65 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x605854 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x605854 | 34 |
| expr_69 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x1000012a, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x605854 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054a, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x605858 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x60585c | 37 |
| expr_75 | ExprNode | None (ram, 0x605868, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x605860 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x605864 | 39 |
| expr_79 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_80 | StmtNode | load | 0x60586c | 40 |
| expr_81 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60586c | 41 |
| expr_83 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60586c | 42 |
| expr_85 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60586c | 43 |
| expr_87 | ExprNode | (register, 0x4078, 8) (unique, 0x1000013a, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x605870 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x605874 | 45 |
| expr_91 | ExprNode | None (ram, 0x60588c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x605878 | 46 |
| expr_93 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x605878 | 47 |
| expr_95 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x605878 | 48 |
| expr_97 | ExprNode | (unique, 0x10000562, 8) (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_98 | StmtNode | assignment | 0x605878 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000562, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60587c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (register, 0x4010, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x605880 | 51 |
| expr_103 | ExprNode | None (ram, 0x60588c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x605884 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x605888 | 53 |
| expr_107 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_108 | StmtNode | load | 0x605890 | 54 |
| expr_109 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x605890 | 55 |
| expr_111 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x605890 | 56 |
| expr_113 | ExprNode | (unique, 0x10000172, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x605890 | 57 |
| expr_115 | ExprNode | (register, 0x4088, 8) (unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x605894 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x605898 | 59 |
| expr_119 | ExprNode | None (ram, 0x6058b0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x60589c | 60 |
| expr_121 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60589c | 61 |
| expr_123 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60589c | 62 |
| expr_125 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x60589c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000057a, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6058a0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6058a4 | 65 |
| expr_131 | ExprNode | None (ram, 0x6058b0, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6058a8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6058ac | 67 |
| expr_135 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6058b0 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6058b0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6058b0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6058b0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6058b4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6058b8 | 73 |
| expr_147 | ExprNode | None (ram, 0x6058d0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6058bc | 74 |
| expr_149 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6058bc | 75 |
| expr_151 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6058bc | 76 |
| expr_153 | ExprNode | (unique, 0x10000592, 8) (unique, 0x100001a2, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_154 | StmtNode | assignment | 0x6058bc | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000592, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6058c0 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4038, 8), (register, 0x4010, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6058c4 | 79 |
| expr_159 | ExprNode | None (ram, 0x6058d0, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6058c8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6058cc | 81 |
| expr_163 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6058d0 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6058d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6058d0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6058d0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6058d4 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6058d8 | 87 |
| expr_175 | ExprNode | None (ram, 0x6058f0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6058dc | 88 |
| expr_177 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6058dc | 89 |
| expr_179 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6058dc | 90 |
| expr_181 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100001ca, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x6058dc | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005aa, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6058e0 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6058e4 | 93 |
| expr_187 | ExprNode | None (ram, 0x6058f0, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6058e8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6058ec | 95 |
| expr_191 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6058f0 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6058f0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6058f0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6058f0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6058f4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6058f8 | 101 |
| expr_203 | ExprNode | None (ram, 0x605910, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6058fc | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6058fc | 103 |
| expr_207 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6058fc | 104 |
| expr_209 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100001f2, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_210 | StmtNode | assignment | 0x6058fc | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c2, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x605900 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x605904 | 107 |
| expr_215 | ExprNode | None (ram, 0x605910, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x605908 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x60590c | 109 |
| expr_219 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_220 | StmtNode | load | 0x605910 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x605910 | 111 |
| expr_223 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x605910 | 112 |
| expr_225 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x605910 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x605914 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x605918 | 115 |
| expr_231 | ExprNode | None (ram, 0x605930, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x60591c | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x60591c | 117 |
| expr_235 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60591c | 118 |
| expr_237 | ExprNode | (unique, 0x100005da, 8) (unique, 0x1000021a, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_238 | StmtNode | assignment | 0x60591c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005da, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x605920 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x605924 | 121 |
| expr_243 | ExprNode | None (ram, 0x605930, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x605928 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x60592c | 123 |
| expr_247 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_248 | StmtNode | load | 0x605930 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x605930 | 125 |
| expr_251 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x605930 | 126 |
| expr_253 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x605930 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x605934 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x605938 | 129 |
| expr_259 | ExprNode | None (ram, 0x605950, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | load | 0x60593c | 130 |
| expr_261 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x60593c | 131 |
| expr_263 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x60593c | 132 |
| expr_265 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x10000242, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_266 | StmtNode | assignment | 0x60593c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f2, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x605940 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4010, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x605944 | 135 |
| expr_271 | ExprNode | None (ram, 0x605950, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x605948 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x60594c | 137 |
| expr_275 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_276 | StmtNode | load | 0x605950 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x605950 | 139 |
| expr_279 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x605950 | 140 |
| expr_281 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x605950 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000252, 8), (const, 0xa, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x605954 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x605958 | 143 |
| expr_287 | ExprNode | None (ram, 0x605970, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x60595c | 144 |
| expr_289 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x60595c | 145 |
| expr_291 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x60595c | 146 |
| expr_293 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x1000026a, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_294 | StmtNode | assignment | 0x60595c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000060a, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x605960 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4010, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x605964 | 149 |
| expr_299 | ExprNode | None (ram, 0x605970, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x605968 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x60596c | 151 |
| expr_303 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_304 | StmtNode | load | 0x605970 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x605970 | 153 |
| expr_307 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x605970 | 154 |
| expr_309 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x605970 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0xb, 8), (const, 0x28, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x605974 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x605978 | 157 |
| expr_315 | ExprNode | None (ram, 0x605990, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | load | 0x60597c | 158 |
| expr_317 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x60597c | 159 |
| expr_319 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x60597c | 160 |
| expr_321 | ExprNode | (unique, 0x10000622, 8) (unique, 0x10000292, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_322 | StmtNode | assignment | 0x60597c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000622, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x605980 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4010, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x605984 | 163 |
| expr_327 | ExprNode | None (ram, 0x605990, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x605988 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x60598c | 165 |
| expr_331 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_332 | StmtNode | load | 0x605990 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x605990 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x605990 | 168 |
| expr_337 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x605990 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0xc, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x605994 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x605998 | 171 |
| expr_343 | ExprNode | None (ram, 0x6059b0, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x60599c | 172 |
| expr_345 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x60599c | 173 |
| expr_347 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x60599c | 174 |
| expr_349 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x100002ba, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_350 | StmtNode | assignment | 0x60599c | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000063a, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6059a0 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (register, 0x4010, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6059a4 | 177 |
| expr_355 | ExprNode | None (ram, 0x6059b0, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6059a8 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x6059ac | 179 |
| expr_359 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6059b0 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6059b0 | 181 |
| expr_363 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6059b0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002da, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6059b0 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0xd, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6059b4 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x6059b8 | 185 |
| expr_371 | ExprNode | None (ram, 0x6059d0, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x6059bc | 186 |
| expr_373 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6059bc | 187 |
| expr_375 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6059bc | 188 |
| expr_377 | ExprNode | (unique, 0x10000652, 8) (unique, 0x100002e2, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_378 | StmtNode | assignment | 0x6059bc | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000652, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6059c0 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (register, 0x4010, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x6059c4 | 191 |
| expr_383 | ExprNode | None (ram, 0x6059d0, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6059c8 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6059cc | 193 |
| expr_387 | ExprNode | None (ram, 0x605a0c, 1) | — | — |
| stmt_388 | StmtNode | load | 0x6059d0 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000302, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6059d0 | 195 |
| expr_391 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6059d0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000302, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6059d0 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0xe, 8), (const, 0x28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6059d4 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x6059d8 | 199 |
| expr_399 | ExprNode | None (ram, 0x6059f0, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x6059dc | 200 |
| expr_401 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6059dc | 201 |
| expr_403 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6059dc | 202 |
| expr_405 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_406 | StmtNode | assignment | 0x6059dc | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000066a, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6059e0 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 8), (register, 0x4010, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x6059e4 | 205 |
| expr_411 | ExprNode | None (ram, 0x6059f0, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6059e8 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6057fc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 1 | 0x6057fc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x6057fc | (unique, 0x100000d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x605804 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x605808 | if ((register, 0x108, 1)) goto (ram, 0x605820, 1) |  | (ram, 0x605820, 1), (register, 0x108, 1) | inferred |
| 5 | 0x60580c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x60580c | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x60580c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 8 | 0x605810 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x605814 | if ((register, 0x108, 1)) goto (ram, 0x605820, 1) |  | (ram, 0x605820, 1), (register, 0x108, 1) | inferred |
| 10 | 0x605818 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x60581c | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 12 | 0x605824 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 13 | 0x605824 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x605824 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x605824 | (register, 0x4050, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 16 | 0x605828 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x60582c | if ((register, 0x108, 1)) goto (ram, 0x605844, 1) |  | (ram, 0x605844, 1), (register, 0x108, 1) | inferred |
| 18 | 0x605830 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x605830 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x605830 | (unique, 0x10000532, 8) = ptradd((unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 21 | 0x605830 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000532, 8), (const, 0x8, 8) | inferred |
| 22 | 0x605834 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4010, 8) | inferred |
| 23 | 0x605838 | if ((register, 0x108, 1)) goto (ram, 0x605844, 1) |  | (ram, 0x605844, 1), (register, 0x108, 1) | inferred |
| 24 | 0x60583c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 25 | 0x605840 | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 26 | 0x605848 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 27 | 0x605848 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x605848 | (unique, 0x10000122, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 29 | 0x605848 | (register, 0x4068, 8) = ptradd((unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x28, 8)) | (register, 0x4068, 8) | (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 30 | 0x60584c | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 31 | 0x605850 | if ((register, 0x108, 1)) goto (ram, 0x605868, 1) |  | (ram, 0x605868, 1), (register, 0x108, 1) | inferred |
| 32 | 0x605854 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x605854 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x605854 | (unique, 0x1000054a, 8) = ptradd((unique, 0x1000012a, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000012a, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 35 | 0x605854 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054a, 8), (const, 0x8, 8) | inferred |
| 36 | 0x605858 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4010, 8) | inferred |
| 37 | 0x60585c | if ((register, 0x108, 1)) goto (ram, 0x605868, 1) |  | (ram, 0x605868, 1), (register, 0x108, 1) | inferred |
| 38 | 0x605860 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 39 | 0x605864 | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 40 | 0x60586c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 41 | 0x60586c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x60586c | (unique, 0x1000014a, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 43 | 0x60586c | (register, 0x4078, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x3, 8), (const, 0x28, 8)) | (register, 0x4078, 8) | (unique, 0x1000013a, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 44 | 0x605870 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 45 | 0x605874 | if ((register, 0x108, 1)) goto (ram, 0x60588c, 1) |  | (ram, 0x60588c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x605878 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x605878 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 48 | 0x605878 | (unique, 0x10000562, 8) = ptradd((unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x10000562, 8) | (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 49 | 0x605878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000562, 8), (const, 0x8, 8) | inferred |
| 50 | 0x60587c | (register, 0x108, 1) = int_equal((register, 0x4088, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (register, 0x4010, 8) | inferred |
| 51 | 0x605880 | if ((register, 0x108, 1)) goto (ram, 0x60588c, 1) |  | (ram, 0x60588c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x605884 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 53 | 0x605888 | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 54 | 0x605890 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 55 | 0x605890 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x605890 | (unique, 0x10000172, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 57 | 0x605890 | (register, 0x4088, 8) = ptradd((unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x28, 8)) | (register, 0x4088, 8) | (unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 58 | 0x605894 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 59 | 0x605898 | if ((register, 0x108, 1)) goto (ram, 0x6058b0, 1) |  | (ram, 0x6058b0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x60589c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x60589c | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 62 | 0x60589c | (unique, 0x1000057a, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x1000057a, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 63 | 0x60589c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6058a0 | (register, 0x108, 1) = int_equal((register, 0x4030, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (register, 0x4010, 8) | inferred |
| 65 | 0x6058a4 | if ((register, 0x108, 1)) goto (ram, 0x6058b0, 1) |  | (ram, 0x6058b0, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6058a8 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 67 | 0x6058ac | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 68 | 0x6058b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 69 | 0x6058b0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 70 | 0x6058b0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6058b0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 72 | 0x6058b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 73 | 0x6058b8 | if ((register, 0x108, 1)) goto (ram, 0x6058d0, 1) |  | (ram, 0x6058d0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6058bc | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6058bc | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 76 | 0x6058bc | (unique, 0x10000592, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000592, 8) | (unique, 0x100001a2, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 77 | 0x6058bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000592, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6058c0 | (register, 0x108, 1) = int_equal((register, 0x4038, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4038, 8), (register, 0x4010, 8) | inferred |
| 79 | 0x6058c4 | if ((register, 0x108, 1)) goto (ram, 0x6058d0, 1) |  | (ram, 0x6058d0, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6058c8 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 81 | 0x6058cc | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 82 | 0x6058d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 83 | 0x6058d0 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 84 | 0x6058d0 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6058d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 86 | 0x6058d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 87 | 0x6058d8 | if ((register, 0x108, 1)) goto (ram, 0x6058f0, 1) |  | (ram, 0x6058f0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6058dc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6058dc | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x6058dc | (unique, 0x100005aa, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100001ca, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 91 | 0x6058dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005aa, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6058e0 | (register, 0x108, 1) = int_equal((register, 0x4098, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4010, 8) | inferred |
| 93 | 0x6058e4 | if ((register, 0x108, 1)) goto (ram, 0x6058f0, 1) |  | (ram, 0x6058f0, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6058e8 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 95 | 0x6058ec | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 96 | 0x6058f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 97 | 0x6058f0 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 98 | 0x6058f0 | (unique, 0x100001ea, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6058f0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001da, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 100 | 0x6058f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 101 | 0x6058f8 | if ((register, 0x108, 1)) goto (ram, 0x605910, 1) |  | (ram, 0x605910, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6058fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6058fc | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 104 | 0x6058fc | (unique, 0x100005c2, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0x100005c2, 8) | (unique, 0x100001f2, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 105 | 0x6058fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c2, 8), (const, 0x8, 8) | inferred |
| 106 | 0x605900 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4010, 8) | inferred |
| 107 | 0x605904 | if ((register, 0x108, 1)) goto (ram, 0x605910, 1) |  | (ram, 0x605910, 1), (register, 0x108, 1) | inferred |
| 108 | 0x605908 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 109 | 0x60590c | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 110 | 0x605910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 111 | 0x605910 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 112 | 0x605910 | (unique, 0x10000212, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x605910 | (unique, 0xc000, 8) = ptradd((unique, 0x10000202, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 114 | 0x605914 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 115 | 0x605918 | if ((register, 0x108, 1)) goto (ram, 0x605930, 1) |  | (ram, 0x605930, 1), (register, 0x108, 1) | inferred |
| 116 | 0x60591c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x60591c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 118 | 0x60591c | (unique, 0x100005da, 8) = ptradd((unique, 0x1000021a, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x100005da, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 119 | 0x60591c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005da, 8), (const, 0x8, 8) | inferred |
| 120 | 0x605920 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4010, 8) | inferred |
| 121 | 0x605924 | if ((register, 0x108, 1)) goto (ram, 0x605930, 1) |  | (ram, 0x605930, 1), (register, 0x108, 1) | inferred |
| 122 | 0x605928 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 123 | 0x60592c | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 124 | 0x605930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 125 | 0x605930 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 126 | 0x605930 | (unique, 0x1000023a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x605930 | (unique, 0xc000, 8) = ptradd((unique, 0x1000022a, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 128 | 0x605934 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 129 | 0x605938 | if ((register, 0x108, 1)) goto (ram, 0x605950, 1) |  | (ram, 0x605950, 1), (register, 0x108, 1) | inferred |
| 130 | 0x60593c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x60593c | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 132 | 0x60593c | (unique, 0x100005f2, 8) = ptradd((unique, 0x10000242, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x100005f2, 8) | (unique, 0x10000242, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 133 | 0x60593c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f2, 8), (const, 0x8, 8) | inferred |
| 134 | 0x605940 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4010, 8) | inferred |
| 135 | 0x605944 | if ((register, 0x108, 1)) goto (ram, 0x605950, 1) |  | (ram, 0x605950, 1), (register, 0x108, 1) | inferred |
| 136 | 0x605948 | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 137 | 0x60594c | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 138 | 0x605950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 139 | 0x605950 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 140 | 0x605950 | (unique, 0x10000262, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x605950 | (unique, 0xc000, 8) = ptradd((unique, 0x10000252, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000252, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 142 | 0x605954 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 143 | 0x605958 | if ((register, 0x108, 1)) goto (ram, 0x605970, 1) |  | (ram, 0x605970, 1), (register, 0x108, 1) | inferred |
| 144 | 0x60595c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x60595c | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 146 | 0x60595c | (unique, 0x1000060a, 8) = ptradd((unique, 0x1000026a, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0x1000060a, 8) | (unique, 0x1000026a, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 147 | 0x60595c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060a, 8), (const, 0x8, 8) | inferred |
| 148 | 0x605960 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4010, 8) | inferred |
| 149 | 0x605964 | if ((register, 0x108, 1)) goto (ram, 0x605970, 1) |  | (ram, 0x605970, 1), (register, 0x108, 1) | inferred |
| 150 | 0x605968 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 151 | 0x60596c | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 152 | 0x605970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 153 | 0x605970 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 154 | 0x605970 | (unique, 0x1000028a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x605970 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027a, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 156 | 0x605974 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 157 | 0x605978 | if ((register, 0x108, 1)) goto (ram, 0x605990, 1) |  | (ram, 0x605990, 1), (register, 0x108, 1) | inferred |
| 158 | 0x60597c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x60597c | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 160 | 0x60597c | (unique, 0x10000622, 8) = ptradd((unique, 0x10000292, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0x10000622, 8) | (unique, 0x10000292, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 161 | 0x60597c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000622, 8), (const, 0x8, 8) | inferred |
| 162 | 0x605980 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4010, 8) | inferred |
| 163 | 0x605984 | if ((register, 0x108, 1)) goto (ram, 0x605990, 1) |  | (ram, 0x605990, 1), (register, 0x108, 1) | inferred |
| 164 | 0x605988 | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 165 | 0x60598c | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 166 | 0x605990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 167 | 0x605990 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 168 | 0x605990 | (unique, 0x100002b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x605990 | (unique, 0xc000, 8) = ptradd((unique, 0x100002a2, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 170 | 0x605994 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 171 | 0x605998 | if ((register, 0x108, 1)) goto (ram, 0x6059b0, 1) |  | (ram, 0x6059b0, 1), (register, 0x108, 1) | inferred |
| 172 | 0x60599c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x60599c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 174 | 0x60599c | (unique, 0x1000063a, 8) = ptradd((unique, 0x100002ba, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0x1000063a, 8) | (unique, 0x100002ba, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 175 | 0x60599c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063a, 8), (const, 0x8, 8) | inferred |
| 176 | 0x6059a0 | (register, 0x108, 1) = int_equal((register, 0x40c8, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (register, 0x4010, 8) | inferred |
| 177 | 0x6059a4 | if ((register, 0x108, 1)) goto (ram, 0x6059b0, 1) |  | (ram, 0x6059b0, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6059a8 | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 179 | 0x6059ac | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 180 | 0x6059b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 181 | 0x6059b0 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 182 | 0x6059b0 | (unique, 0x100002da, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6059b0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002ca, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 184 | 0x6059b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 185 | 0x6059b8 | if ((register, 0x108, 1)) goto (ram, 0x6059d0, 1) |  | (ram, 0x6059d0, 1), (register, 0x108, 1) | inferred |
| 186 | 0x6059bc | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x6059bc | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 188 | 0x6059bc | (unique, 0x10000652, 8) = ptradd((unique, 0x100002e2, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0x10000652, 8) | (unique, 0x100002e2, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 189 | 0x6059bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000652, 8), (const, 0x8, 8) | inferred |
| 190 | 0x6059c0 | (register, 0x108, 1) = int_equal((register, 0x40d0, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x4010, 8) | inferred |
| 191 | 0x6059c4 | if ((register, 0x108, 1)) goto (ram, 0x6059d0, 1) |  | (ram, 0x6059d0, 1), (register, 0x108, 1) | inferred |
| 192 | 0x6059c8 | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 193 | 0x6059cc | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 194 | 0x6059d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 195 | 0x6059d0 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 196 | 0x6059d0 | (unique, 0x10000302, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6059d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f2, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 198 | 0x6059d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 199 | 0x6059d8 | if ((register, 0x108, 1)) goto (ram, 0x6059f0, 1) |  | (ram, 0x6059f0, 1), (register, 0x108, 1) | inferred |
| 200 | 0x6059dc | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x6059dc | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 202 | 0x6059dc | (unique, 0x1000066a, 8) = ptradd((unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0x1000066a, 8) | (unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 203 | 0x6059dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066a, 8), (const, 0x8, 8) | inferred |
| 204 | 0x6059e0 | (register, 0x108, 1) = int_equal((register, 0x40d8, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40d8, 8), (register, 0x4010, 8) | inferred |
| 205 | 0x6059e4 | if ((register, 0x108, 1)) goto (ram, 0x6059f0, 1) |  | (ram, 0x6059f0, 1), (register, 0x108, 1) | inferred |
| 206 | 0x6059e8 | (register, 0x4040, 8) = copy((const, 0xe, 8)) | (register, 0x4040, 8) | (const, 0xe, 8) | inferred |
| 207 | 0x6059ec | branch((ram, 0x605a0c, 1)) |  | (ram, 0x605a0c, 1) | inferred |
| 208 | 0x6059f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 209 | 0x6059f0 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 210 | 0x6059f0 | (unique, 0x1000032a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6059f0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000031a, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 212 | 0x6059f4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 213 | 0x6059f8 | if ((register, 0x108, 1)) goto (ram, 0x605a4c, 1) |  | (ram, 0x605a4c, 1), (register, 0x108, 1) | inferred |
| 214 | 0x6059fc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x6059fc | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 216 | 0x6059fc | (unique, 0x10000682, 8) = ptradd((unique, 0x10000332, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0x10000682, 8) | (unique, 0x10000332, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 217 | 0x6059fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000682, 8), (const, 0x8, 8) | inferred |
| 218 | 0x605a00 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (register, 0x4010, 8) | inferred |
| 219 | 0x605a04 | if ((register, 0x108, 1)) goto (ram, 0x605a4c, 1) |  | (ram, 0x605a4c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x605a08 | (register, 0x4040, 8) = copy((const, 0xf, 8)) | (register, 0x4040, 8) | (const, 0xf, 8) | inferred |
| 221 | 0x605a0c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 222 | 0x605a14 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 223 | 0x605a14 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 224 | 0x605a14 | (unique, 0x10000692, 8) = ptradd((unique, 0x10000352, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000692, 8) | (unique, 0x10000352, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 225 | 0x605a14 | (register, 0x4050, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x10000692, 8), (const, 0x20, 8) | inferred |
| 226 | 0x605a18 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 227 | 0x605a20 | (unique, 0x31300, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 228 | 0x605a20 | if ((unique, 0x31300, 1)) goto (ram, 0x605a30, 1) |  | (ram, 0x605a30, 1), (unique, 0x31300, 1) | inferred |
| 229 | 0x605a24 | if ((register, 0x4020, 1)) goto (ram, 0x605a30, 1) |  | (ram, 0x605a30, 1), (register, 0x4020, 1) | inferred |
| 230 | 0x605a28 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x605a2c | *((register, 0x4050, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1) | exact |
| 232 | 0x605a2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 233 | 0x605a30 | (register, 0x4040, 1) = phi((register, 0x108, 1), (register, 0x108, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x108, 1), (register, 0x108, 1), (register, 0x4040, 1) | inferred |
| 234 | 0x605a30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 235 | 0x605a48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 236 | 0x605a48 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 237 | 0x605a48 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 238 | 0x605a48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x605a48 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x605a48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 241 | 0x605a48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x605a48 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 243 | 0x605a48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 244 | 0x605a4c | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 245 | 0x605a4c | if ((unique, 0x31500, 1)) goto (ram, 0x605a94, 1) |  | (ram, 0x605a94, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x605a50 | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 247 | 0x605a50 | if ((unique, 0x31500, 1)) goto (ram, 0x605aa0, 1) |  | (ram, 0x605aa0, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x605a54 | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 249 | 0x605a54 | if ((unique, 0x31500, 1)) goto (ram, 0x605aa8, 1) |  | (ram, 0x605aa8, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x605a58 | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 251 | 0x605a58 | if ((unique, 0x31500, 1)) goto (ram, 0x605ab4, 1) |  | (ram, 0x605ab4, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x605a5c | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 253 | 0x605a5c | if ((unique, 0x31500, 1)) goto (ram, 0x605ac0, 1) |  | (ram, 0x605ac0, 1), (unique, 0x31500, 1) | inferred |
| 254 | 0x605a60 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 255 | 0x605a60 | if ((unique, 0x31500, 1)) goto (ram, 0x605acc, 1) |  | (ram, 0x605acc, 1), (unique, 0x31500, 1) | inferred |
| 256 | 0x605a64 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 257 | 0x605a64 | if ((unique, 0x31500, 1)) goto (ram, 0x605ad8, 1) |  | (ram, 0x605ad8, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x605a68 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 259 | 0x605a68 | if ((unique, 0x31500, 1)) goto (ram, 0x605ae4, 1) |  | (ram, 0x605ae4, 1), (unique, 0x31500, 1) | inferred |
| 260 | 0x605a6c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x605a6c | if ((unique, 0x31500, 1)) goto (ram, 0x605af0, 1) |  | (ram, 0x605af0, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x605a70 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 263 | 0x605a70 | if ((unique, 0x31500, 1)) goto (ram, 0x605afc, 1) |  | (ram, 0x605afc, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x605a74 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x605a74 | if ((unique, 0x31500, 1)) goto (ram, 0x605b08, 1) |  | (ram, 0x605b08, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x605a78 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 267 | 0x605a78 | if ((unique, 0x31500, 1)) goto (ram, 0x605b14, 1) |  | (ram, 0x605b14, 1), (unique, 0x31500, 1) | inferred |
| 268 | 0x605a7c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 269 | 0x605a7c | if ((unique, 0x31500, 1)) goto (ram, 0x605b20, 1) |  | (ram, 0x605b20, 1), (unique, 0x31500, 1) | inferred |
| 270 | 0x605a80 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 271 | 0x605a80 | if ((unique, 0x31500, 1)) goto (ram, 0x605b2c, 1) |  | (ram, 0x605b2c, 1), (unique, 0x31500, 1) | inferred |
| 272 | 0x605a84 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 273 | 0x605a84 | if ((unique, 0x31500, 1)) goto (ram, 0x605b38, 1) |  | (ram, 0x605b38, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x605a88 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 275 | 0x605a88 | if ((unique, 0x31500, 1)) goto (ram, 0x605b44, 1) |  | (ram, 0x605b44, 1), (unique, 0x31500, 1) | inferred |
| 276 | 0x605a94 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x605a9c | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 278 | 0x605aa0 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 279 | 0x605aa4 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 280 | 0x605aa4 | (unique, 0x10000856, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000856, 8) | (register, 0x4050, 8) | inferred |
| 281 | 0x605aa8 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 282 | 0x605ab0 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 283 | 0x605ab0 | (unique, 0x1000084e, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000084e, 8) | (register, 0x4068, 8) | inferred |
| 284 | 0x605ab4 | (register, 0x4058, 8) = copy((const, 0x3, 8)) | (register, 0x4058, 8) | (const, 0x3, 8) | inferred |
| 285 | 0x605abc | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 286 | 0x605abc | (unique, 0x10000846, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000846, 8) | (register, 0x4078, 8) | inferred |
| 287 | 0x605ac0 | (register, 0x4058, 8) = copy((const, 0x4, 8)) | (register, 0x4058, 8) | (const, 0x4, 8) | inferred |
| 288 | 0x605ac8 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 289 | 0x605ac8 | (unique, 0x1000083e, 8) = copy((register, 0x4088, 8)) | (unique, 0x1000083e, 8) | (register, 0x4088, 8) | inferred |
| 290 | 0x605acc | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 291 | 0x605acc | (unique, 0x23700, 8) = ptradd((unique, 0x10000362, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000362, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 292 | 0x605ad0 | (register, 0x4058, 8) = copy((const, 0x5, 8)) | (register, 0x4058, 8) | (const, 0x5, 8) | inferred |
| 293 | 0x605ad4 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 294 | 0x605ad4 | (unique, 0x10000836, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000836, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x605ad8 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 296 | 0x605ad8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000372, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000372, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 297 | 0x605adc | (register, 0x4058, 8) = copy((const, 0x6, 8)) | (register, 0x4058, 8) | (const, 0x6, 8) | inferred |
| 298 | 0x605ae0 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 299 | 0x605ae0 | (unique, 0x1000082e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000082e, 8) | (unique, 0x23700, 8) | inferred |
| 300 | 0x605ae4 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 301 | 0x605ae4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000382, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000382, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 302 | 0x605ae8 | (register, 0x4058, 8) = copy((const, 0x7, 8)) | (register, 0x4058, 8) | (const, 0x7, 8) | inferred |
| 303 | 0x605aec | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 304 | 0x605aec | (unique, 0x10000826, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000826, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x605af0 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 306 | 0x605af0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000392, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000392, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 307 | 0x605af4 | (register, 0x4058, 8) = copy((const, 0x8, 8)) | (register, 0x4058, 8) | (const, 0x8, 8) | inferred |
| 308 | 0x605af8 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 309 | 0x605af8 | (unique, 0x1000081e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000081e, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x605afc | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 311 | 0x605afc | (unique, 0x23700, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a2, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 312 | 0x605b00 | (register, 0x4058, 8) = copy((const, 0x9, 8)) | (register, 0x4058, 8) | (const, 0x9, 8) | inferred |
| 313 | 0x605b04 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 314 | 0x605b04 | (unique, 0x10000816, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000816, 8) | (unique, 0x23700, 8) | inferred |
| 315 | 0x605b08 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 316 | 0x605b08 | (unique, 0x23700, 8) = ptradd((unique, 0x100003b2, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b2, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 317 | 0x605b0c | (register, 0x4058, 8) = copy((const, 0xa, 8)) | (register, 0x4058, 8) | (const, 0xa, 8) | inferred |
| 318 | 0x605b10 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 319 | 0x605b10 | (unique, 0x1000080e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000080e, 8) | (unique, 0x23700, 8) | inferred |
| 320 | 0x605b14 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 321 | 0x605b14 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c2, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c2, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 322 | 0x605b18 | (register, 0x4058, 8) = copy((const, 0xb, 8)) | (register, 0x4058, 8) | (const, 0xb, 8) | inferred |
| 323 | 0x605b1c | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 324 | 0x605b1c | (unique, 0x10000806, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000806, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x605b20 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 326 | 0x605b20 | (unique, 0x23700, 8) = ptradd((unique, 0x100003d2, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d2, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 327 | 0x605b24 | (register, 0x4058, 8) = copy((const, 0xc, 8)) | (register, 0x4058, 8) | (const, 0xc, 8) | inferred |
| 328 | 0x605b28 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 329 | 0x605b28 | (unique, 0x100007fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fe, 8) | (unique, 0x23700, 8) | inferred |
| 330 | 0x605b2c | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 331 | 0x605b2c | (unique, 0x23700, 8) = ptradd((unique, 0x100003e2, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e2, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 332 | 0x605b30 | (register, 0x4058, 8) = copy((const, 0xd, 8)) | (register, 0x4058, 8) | (const, 0xd, 8) | inferred |
| 333 | 0x605b34 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 334 | 0x605b34 | (unique, 0x100007f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007f6, 8) | (unique, 0x23700, 8) | inferred |
| 335 | 0x605b38 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 336 | 0x605b38 | (unique, 0x23700, 8) = ptradd((unique, 0x100003f2, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f2, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 337 | 0x605b3c | (register, 0x4058, 8) = copy((const, 0xe, 8)) | (register, 0x4058, 8) | (const, 0xe, 8) | inferred |
| 338 | 0x605b40 | branch((ram, 0x605b4c, 1)) |  | (ram, 0x605b4c, 1) | inferred |
| 339 | 0x605b40 | (unique, 0x100007ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007ee, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x605b44 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 341 | 0x605b44 | (unique, 0x23700, 8) = ptradd((unique, 0x10000402, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000402, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 342 | 0x605b48 | (register, 0x4058, 8) = copy((const, 0xf, 8)) | (register, 0x4058, 8) | (const, 0xf, 8) | inferred |
| 343 | 0x605b48 | (unique, 0x100007e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e6, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x605b4c | *((unique, 0x10000412, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000412, 8), (register, 0x4008, 4) | exact |
| 345 | 0x605b4c | (register, 0x4050, 8) = phi((unique, 0x100007e6, 8), (unique, 0x100007ee, 8), (unique, 0x100007f6, 8), (unique, 0x100007fe, 8), (unique, 0x10000806, 8), (unique, 0x1000080e, 8), (unique, 0x10000816, 8), (unique, 0x1000081e, 8), (unique, 0x10000826, 8), (unique, 0x1000082e, 8), (unique, 0x10000836, 8), (unique, 0x1000083e, 8), (unique, 0x10000846, 8), (unique, 0x1000084e, 8), (unique, 0x10000856, 8), (register, 0x4040, 8)) | (register, 0x4050, 8) | (unique, 0x100007e6, 8), (unique, 0x100007ee, 8), (unique, 0x100007... | inferred |
| 346 | 0x605b4c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 347 | 0x605b4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 348 | 0x605b4c | (unique, 0x10000412, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 349 | 0x605b58 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 350 | 0x605b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x273, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x273, 4) | inferred |
| 351 | 0x605b58 | (unique, 0x10000482, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 352 | 0x605b58 | (unique, 0x100006fa, 8) = ptradd((unique, 0x10000482, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100006fa, 8) | (unique, 0x10000482, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 353 | 0x605b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fa, 8), (const, 0x8, 8) | inferred |
| 354 | 0x605b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x605b5c | (unique, 0x10000492, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 356 | 0x605b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000492, 8), (const, 0x8, 8) | inferred |
| 357 | 0x605b68 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 358 | 0x605b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 359 | 0x605b68 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 360 | 0x605b68 | (unique, 0x10000712, 8) = ptradd((unique, 0x100004aa, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000712, 8) | (unique, 0x100004aa, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 361 | 0x605b68 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x14, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x14, 8) | inferred |
| 362 | 0x605b68 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 363 | 0x605b68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076a, 8), (const, 0x8, 8) | inferred |
| 364 | 0x605b6c | (unique, 0x1000078a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 365 | 0x605b6c | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000078a, 8), (const, 0x0, 8) | inferred |
| 366 | 0x605b6c | (unique, 0x1000079a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 367 | 0x605b6c | (unique, 0x100007a2, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x4, 8)) | (unique, 0x100007a2, 8) | (unique, 0x1000079a, 8), (const, 0x4, 8) | inferred |
| 368 | 0x605b6c | (unique, 0x100007aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007aa, 4) | (const, 0x1b1, 4), (unique, 0x10000792, 8) | exact |
| 369 | 0x605b6c | (unique, 0x100007ae, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007ae, 4) | (const, 0x1b1, 4), (unique, 0x100007a2, 8) | exact |
| 370 | 0x605b74 | *((unique, 0x100007c2, 8)) = (unique, 0x100007aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c2, 8), (unique, 0x100007aa, 4) | exact |
| 371 | 0x605b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x282, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x282, 4) | inferred |
| 372 | 0x605b74 | (unique, 0x100004ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100004ca, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 373 | 0x605b74 | (unique, 0x1000072a, 8) = ptradd((unique, 0x100004ca, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000072a, 8) | (unique, 0x100004ca, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 374 | 0x605b74 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x14, 8)) | (unique, 0x100007b2, 8) | (unique, 0x1000072a, 8), (const, 0x14, 8) | inferred |
| 375 | 0x605b74 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 376 | 0x605b74 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 377 | 0x605b74 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x14, 8)) | (unique, 0x100007ca, 8) | (unique, 0x1000072a, 8), (const, 0x14, 8) | inferred |
| 378 | 0x605b74 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007ca, 8), (const, 0x0, 8) | inferred |
| 379 | 0x605b74 | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x4, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x4, 8) | inferred |
| 380 | 0x605b74 | *((unique, 0x100007da, 8)) = (unique, 0x100007ae, 4) |  | (const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x100007ae, 4) | exact |
| 381 | 0x605b74 | (unique, 0x100007e2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100007e2, 4) | (ram, 0xcdc558, 4) | inferred |
| 382 | 0x605b80 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 383 | 0x605b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28a, 4) | inferred |
| 384 | 0x605b80 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100004e2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 385 | 0x605b80 | (unique, 0x1000073a, 8) = ptradd((unique, 0x100004e2, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000073a, 8) | (unique, 0x100004e2, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 386 | 0x605b80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000073a, 8), (const, 0x20, 8) | inferred |
| 387 | 0x605b84 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 388 | 0x605b84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28d, 4) | inferred |
| 389 | 0x605b84 | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 390 | 0x605b84 | (unique, 0x1000074a, 8) = ptradd((unique, 0x100004fa, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100004fa, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 391 | 0x605b84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000074a, 8), (const, 0x21, 8) | inferred |
| 392 | 0x605b88 | *((unique, 0xc000, 8)) = (unique, 0x100007e2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007e2, 4) | exact |
| 393 | 0x605b88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28f, 4) | inferred |
| 394 | 0x605b88 | (unique, 0x10000512, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 395 | 0x605b88 | (unique, 0x1000075a, 8) = ptradd((unique, 0x10000512, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000512, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 396 | 0x605b88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075a, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x6057e4\n0x605808"]
    BB1["Block 1\n0x60580c\n0x605814"]
    BB2["Block 2\n0x605820\n0x60582c"]
    BB3["Block 3\n0x605830\n0x605838"]
    BB4["Block 4\n0x605844\n0x605850"]
    BB5["Block 5\n0x605854\n0x60585c"]
    BB6["Block 6\n0x605868\n0x605874"]
    BB7["Block 7\n0x605878\n0x605880"]
    BB8["Block 8\n0x60588c\n0x605898"]
    BB9["Block 9\n0x60589c\n0x6058a4"]
    BB10["Block 10\n0x6058b0\n0x6058b8"]
    BB11["Block 11\n0x6058bc\n0x6058c4"]
    BB12["Block 12\n0x6058d0\n0x6058d8"]
    BB13["Block 13\n0x6058dc\n0x6058e4"]
    BB14["Block 14\n0x6058f0\n0x6058f8"]
    BB15["Block 15\n0x6058fc\n0x605904"]
    BB16["Block 16\n0x605910\n0x605918"]
    BB17["Block 17\n0x60591c\n0x605924"]
    BB18["Block 18\n0x605930\n0x605938"]
    BB19["Block 19\n0x60593c\n0x605944"]
    BB20["Block 20\n0x605950\n0x605958"]
    BB21["Block 21\n0x60595c\n0x605964"]
    BB22["Block 22\n0x605970\n0x605978"]
    BB23["Block 23\n0x60597c\n0x605984"]
    BB24["Block 24\n0x605990\n0x605998"]
    BB25["Block 25\n0x60599c\n0x6059a4"]
    BB26["Block 26\n0x6059b0\n0x6059b8"]
    BB27["Block 27\n0x6059bc\n0x6059c4"]
    BB28["Block 28\n0x6059d0\n0x6059d8"]
    BB29["Block 29\n0x6059dc\n0x6059e4"]
    BB30["Block 30\n0x6059f0\n0x6059f8"]
    BB31["Block 31\n0x6059fc\n0x605a04"]
    BB32["Block 32\n0x605a4c\n0x605a4c"]
    BB33["Block 33\n0x605a94\n0x605a9c"]
    BB34["Block 34\n0x605a50\n0x605a50"]
    BB35["Block 35\n0x605aa0\n0x605aa4"]
    BB36["Block 36\n0x605a54\n0x605a54"]
    BB37["Block 37\n0x605aa8\n0x605ab0"]
    BB38["Block 38\n0x605a58\n0x605a58"]
    BB39["Block 39\n0x605ab4\n0x605abc"]
    BB40["Block 40\n0x605a5c\n0x605a5c"]
    BB41["Block 41\n0x605ac0\n0x605ac8"]
    BB42["Block 42\n0x605a60\n0x605a60"]
    BB43["Block 43\n0x605acc\n0x605ad4"]
    BB44["Block 44\n0x605a64\n0x605a64"]
    BB45["Block 45\n0x605ad8\n0x605ae0"]
    BB46["Block 46\n0x605a68\n0x605a68"]
    BB47["Block 47\n0x605ae4\n0x605aec"]
    BB48["Block 48\n0x605a6c\n0x605a6c"]
    BB49["Block 49\n0x605af0\n0x605af8"]
    BB50["Block 50\n0x605a70\n0x605a70"]
    BB51["Block 51\n0x605afc\n0x605b04"]
    BB52["Block 52\n0x605a74\n0x605a74"]
    BB53["Block 53\n0x605b08\n0x605b10"]
    BB54["Block 54\n0x605a78\n0x605a78"]
    BB55["Block 55\n0x605b14\n0x605b1c"]
    BB56["Block 56\n0x605a7c\n0x605a7c"]
    BB57["Block 57\n0x605b20\n0x605b28"]
    BB58["Block 58\n0x605a80\n0x605a80"]
    BB59["Block 59\n0x605b2c\n0x605b34"]
    BB60["Block 60\n0x605a84\n0x605a84"]
    BB61["Block 61\n0x605b38\n0x605b40"]
    BB62["Block 62\n0x605a88\n0x605a88"]
    BB63["Block 63\n0x605a30\n0x605a90"]
    BB64["Block 64\n0x605b44\n0x605b48"]
    BB65["Block 65\n0x605a30\n0x605b8c"]
    BB66["Block 66\n0x605a08\n0x605a08"]
    BB67["Block 67\n0x6059e8\n0x6059ec"]
    BB68["Block 68\n0x6059c8\n0x6059cc"]
    BB69["Block 69\n0x6059a8\n0x6059ac"]
    BB70["Block 70\n0x605988\n0x60598c"]
    BB71["Block 71\n0x605968\n0x60596c"]
    BB72["Block 72\n0x605948\n0x60594c"]
    BB73["Block 73\n0x605928\n0x60592c"]
    BB74["Block 74\n0x605908\n0x60590c"]
    BB75["Block 75\n0x6058e8\n0x6058ec"]
    BB76["Block 76\n0x6058c8\n0x6058cc"]
    BB77["Block 77\n0x6058a8\n0x6058ac"]
    BB78["Block 78\n0x605884\n0x605888"]
    BB79["Block 79\n0x605860\n0x605864"]
    BB80["Block 80\n0x60583c\n0x605840"]
    BB81["Block 81\n0x605818\n0x60581c"]
    BB82["Block 82\n0x605a0c\n0x605a20"]
    BB83["Block 83\n0x605a24\n0x605a24"]
    BB84["Block 84\n0x605a28\n0x605a2c"]
    BB85["Block 85\n0x605a30\n0x605a48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB81
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB80
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB79
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB78
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB77
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB76
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB75
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB74
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB73
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB72
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB71
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB70
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB69
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB68
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB67
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB66
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB85
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB85
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB85
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB85
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB85
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB85
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB85
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB85
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB85
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB85
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB85
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB85
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB85
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB85
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB85
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB85
    BB64 -->|"fallthrough"| BB85
    BB66 -->|"fallthrough"| BB82
    BB67 -->|"fallthrough"| BB82
    BB68 -->|"fallthrough"| BB82
    BB69 -->|"fallthrough"| BB82
    BB70 -->|"fallthrough"| BB82
    BB71 -->|"fallthrough"| BB82
    BB72 -->|"fallthrough"| BB82
    BB73 -->|"fallthrough"| BB82
    BB74 -->|"fallthrough"| BB82
    BB75 -->|"fallthrough"| BB82
    BB76 -->|"fallthrough"| BB82
    BB77 -->|"fallthrough"| BB82
    BB78 -->|"fallthrough"| BB82
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6057e4 | 0x605808 | 0 | 2 |
| 1 | 0x60580c | 0x605814 | 1 | 2 |
| 2 | 0x605820 | 0x60582c | 2 | 2 |
| 3 | 0x605830 | 0x605838 | 1 | 2 |
| 4 | 0x605844 | 0x605850 | 2 | 2 |
| 5 | 0x605854 | 0x60585c | 1 | 2 |
| 6 | 0x605868 | 0x605874 | 2 | 2 |
| 7 | 0x605878 | 0x605880 | 1 | 2 |
| 8 | 0x60588c | 0x605898 | 2 | 2 |
| 9 | 0x60589c | 0x6058a4 | 1 | 2 |
| 10 | 0x6058b0 | 0x6058b8 | 2 | 2 |
| 11 | 0x6058bc | 0x6058c4 | 1 | 2 |
| 12 | 0x6058d0 | 0x6058d8 | 2 | 2 |
| 13 | 0x6058dc | 0x6058e4 | 1 | 2 |
| 14 | 0x6058f0 | 0x6058f8 | 2 | 2 |
| 15 | 0x6058fc | 0x605904 | 1 | 2 |
| 16 | 0x605910 | 0x605918 | 2 | 2 |
| 17 | 0x60591c | 0x605924 | 1 | 2 |
| 18 | 0x605930 | 0x605938 | 2 | 2 |
| 19 | 0x60593c | 0x605944 | 1 | 2 |
| 20 | 0x605950 | 0x605958 | 2 | 2 |
| 21 | 0x60595c | 0x605964 | 1 | 2 |
| 22 | 0x605970 | 0x605978 | 2 | 2 |
| 23 | 0x60597c | 0x605984 | 1 | 2 |
| 24 | 0x605990 | 0x605998 | 2 | 2 |
| 25 | 0x60599c | 0x6059a4 | 1 | 2 |
| 26 | 0x6059b0 | 0x6059b8 | 2 | 2 |
| 27 | 0x6059bc | 0x6059c4 | 1 | 2 |
| 28 | 0x6059d0 | 0x6059d8 | 2 | 2 |
| 29 | 0x6059dc | 0x6059e4 | 1 | 2 |
| 30 | 0x6059f0 | 0x6059f8 | 2 | 2 |
| 31 | 0x6059fc | 0x605a04 | 1 | 2 |
| 32 | 0x605a4c | 0x605a4c | 2 | 2 |
| 33 | 0x605a94 | 0x605a9c | 1 | 1 |
| 34 | 0x605a50 | 0x605a50 | 1 | 2 |
| 35 | 0x605aa0 | 0x605aa4 | 1 | 1 |
| 36 | 0x605a54 | 0x605a54 | 1 | 2 |
| 37 | 0x605aa8 | 0x605ab0 | 1 | 1 |
| 38 | 0x605a58 | 0x605a58 | 1 | 2 |
| 39 | 0x605ab4 | 0x605abc | 1 | 1 |
| 40 | 0x605a5c | 0x605a5c | 1 | 2 |
| 41 | 0x605ac0 | 0x605ac8 | 1 | 1 |
| 42 | 0x605a60 | 0x605a60 | 1 | 2 |
| 43 | 0x605acc | 0x605ad4 | 1 | 1 |
| 44 | 0x605a64 | 0x605a64 | 1 | 2 |
| 45 | 0x605ad8 | 0x605ae0 | 1 | 1 |
| 46 | 0x605a68 | 0x605a68 | 1 | 2 |
| 47 | 0x605ae4 | 0x605aec | 1 | 1 |
| 48 | 0x605a6c | 0x605a6c | 1 | 2 |
| 49 | 0x605af0 | 0x605af8 | 1 | 1 |
| 50 | 0x605a70 | 0x605a70 | 1 | 2 |
| 51 | 0x605afc | 0x605b04 | 1 | 1 |
| 52 | 0x605a74 | 0x605a74 | 1 | 2 |
| 53 | 0x605b08 | 0x605b10 | 1 | 1 |
| 54 | 0x605a78 | 0x605a78 | 1 | 2 |
| 55 | 0x605b14 | 0x605b1c | 1 | 1 |
| 56 | 0x605a7c | 0x605a7c | 1 | 2 |
| 57 | 0x605b20 | 0x605b28 | 1 | 1 |
| 58 | 0x605a80 | 0x605a80 | 1 | 2 |
| 59 | 0x605b2c | 0x605b34 | 1 | 1 |
| 60 | 0x605a84 | 0x605a84 | 1 | 2 |
| 61 | 0x605b38 | 0x605b40 | 1 | 1 |
| 62 | 0x605a88 | 0x605a88 | 1 | 2 |
| 63 | 0x605a30 | 0x605a90 | 1 | 0 |
| 64 | 0x605b44 | 0x605b48 | 1 | 1 |
| 65 | 0x605a30 | 0x605b8c | 16 | 0 |
| 66 | 0x605a08 | 0x605a08 | 1 | 1 |
| 67 | 0x6059e8 | 0x6059ec | 1 | 1 |
| 68 | 0x6059c8 | 0x6059cc | 1 | 1 |
| 69 | 0x6059a8 | 0x6059ac | 1 | 1 |
| 70 | 0x605988 | 0x60598c | 1 | 1 |
| 71 | 0x605968 | 0x60596c | 1 | 1 |
| 72 | 0x605948 | 0x60594c | 1 | 1 |
| 73 | 0x605928 | 0x60592c | 1 | 1 |
| 74 | 0x605908 | 0x60590c | 1 | 1 |
| 75 | 0x6058e8 | 0x6058ec | 1 | 1 |
| 76 | 0x6058c8 | 0x6058cc | 1 | 1 |
| 77 | 0x6058a8 | 0x6058ac | 1 | 1 |
| 78 | 0x605884 | 0x605888 | 1 | 1 |
| 79 | 0x605860 | 0x605864 | 1 | 1 |
| 80 | 0x60583c | 0x605840 | 1 | 1 |
| 81 | 0x605818 | 0x60581c | 1 | 1 |
| 82 | 0x605a0c | 0x605a20 | 16 | 2 |
| 83 | 0x605a24 | 0x605a24 | 1 | 2 |
| 84 | 0x605a28 | 0x605a2c | 1 | 1 |
| 85 | 0x605a30 | 0x605a48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 86 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x6057e4\n0x60580b"]
    BB1["Block 1\n0x60580c\n0x605817"]
    BB2["Block 2\n0x605818\n0x60581f"]
    BB3["Block 3\n0x605820\n0x60582f"]
    BB4["Block 4\n0x605830\n0x60583b"]
    BB5["Block 5\n0x60583c\n0x605843"]
    BB6["Block 6\n0x605844\n0x605853"]
    BB7["Block 7\n0x605854\n0x60585f"]
    BB8["Block 8\n0x605860\n0x605867"]
    BB9["Block 9\n0x605868\n0x605877"]
    BB10["Block 10\n0x605878\n0x605883"]
    BB11["Block 11\n0x605884\n0x60588b"]
    BB12["Block 12\n0x60588c\n0x60589b"]
    BB13["Block 13\n0x60589c\n0x6058a7"]
    BB14["Block 14\n0x6058a8\n0x6058af"]
    BB15["Block 15\n0x6058b0\n0x6058bb"]
    BB16["Block 16\n0x6058bc\n0x6058c7"]
    BB17["Block 17\n0x6058c8\n0x6058cf"]
    BB18["Block 18\n0x6058d0\n0x6058db"]
    BB19["Block 19\n0x6058dc\n0x6058e7"]
    BB20["Block 20\n0x6058e8\n0x6058ef"]
    BB21["Block 21\n0x6058f0\n0x6058fb"]
    BB22["Block 22\n0x6058fc\n0x605907"]
    BB23["Block 23\n0x605908\n0x60590f"]
    BB24["Block 24\n0x605910\n0x60591b"]
    BB25["Block 25\n0x60591c\n0x605927"]
    BB26["Block 26\n0x605928\n0x60592f"]
    BB27["Block 27\n0x605930\n0x60593b"]
    BB28["Block 28\n0x60593c\n0x605947"]
    BB29["Block 29\n0x605948\n0x60594f"]
    BB30["Block 30\n0x605950\n0x60595b"]
    BB31["Block 31\n0x60595c\n0x605967"]
    BB32["Block 32\n0x605968\n0x60596f"]
    BB33["Block 33\n0x605970\n0x60597b"]
    BB34["Block 34\n0x60597c\n0x605987"]
    BB35["Block 35\n0x605988\n0x60598f"]
    BB36["Block 36\n0x605990\n0x60599b"]
    BB37["Block 37\n0x60599c\n0x6059a7"]
    BB38["Block 38\n0x6059a8\n0x6059af"]
    BB39["Block 39\n0x6059b0\n0x6059bb"]
    BB40["Block 40\n0x6059bc\n0x6059c7"]
    BB41["Block 41\n0x6059c8\n0x6059cf"]
    BB42["Block 42\n0x6059d0\n0x6059db"]
    BB43["Block 43\n0x6059dc\n0x6059e7"]
    BB44["Block 44\n0x6059e8\n0x6059ef"]
    BB45["Block 45\n0x6059f0\n0x6059fb"]
    BB46["Block 46\n0x6059fc\n0x605a07"]
    BB47["Block 47\n0x605a08\n0x605a0b"]
    BB48["Block 48\n0x605a0c\n0x605a23"]
    BB49["Block 49\n0x605a24\n0x605a27"]
    BB50["Block 50\n0x605a28\n0x605a2f"]
    BB51["Block 51\n0x605a30\n0x605a4b"]
    BB52["Block 52\n0x605a4c\n0x605a4f"]
    BB53["Block 53\n0x605a50\n0x605a53"]
    BB54["Block 54\n0x605a54\n0x605a57"]
    BB55["Block 55\n0x605a58\n0x605a5b"]
    BB56["Block 56\n0x605a5c\n0x605a5f"]
    BB57["Block 57\n0x605a60\n0x605a63"]
    BB58["Block 58\n0x605a64\n0x605a67"]
    BB59["Block 59\n0x605a68\n0x605a6b"]
    BB60["Block 60\n0x605a6c\n0x605a6f"]
    BB61["Block 61\n0x605a70\n0x605a73"]
    BB62["Block 62\n0x605a74\n0x605a77"]
    BB63["Block 63\n0x605a78\n0x605a7b"]
    BB64["Block 64\n0x605a7c\n0x605a7f"]
    BB65["Block 65\n0x605a80\n0x605a83"]
    BB66["Block 66\n0x605a84\n0x605a87"]
    BB67["Block 67\n0x605a88\n0x605a8b"]
    BB68["Block 68\n0x605a8c\n0x605a93"]
    BB69["Block 69\n0x605a94\n0x605a9f"]
    BB70["Block 70\n0x605aa0\n0x605aa7"]
    BB71["Block 71\n0x605aa8\n0x605ab3"]
    BB72["Block 72\n0x605ab4\n0x605abf"]
    BB73["Block 73\n0x605ac0\n0x605acb"]
    BB74["Block 74\n0x605acc\n0x605ad7"]
    BB75["Block 75\n0x605ad8\n0x605ae3"]
    BB76["Block 76\n0x605ae4\n0x605aef"]
    BB77["Block 77\n0x605af0\n0x605afb"]
    BB78["Block 78\n0x605afc\n0x605b07"]
    BB79["Block 79\n0x605b08\n0x605b13"]
    BB80["Block 80\n0x605b14\n0x605b1f"]
    BB81["Block 81\n0x605b20\n0x605b2b"]
    BB82["Block 82\n0x605b2c\n0x605b37"]
    BB83["Block 83\n0x605b38\n0x605b43"]
    BB84["Block 84\n0x605b44\n0x605b4b"]
    BB85["Block 85\n0x605b4c\n0x605b8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB48
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB48
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB48
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB48
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB48
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB48
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB48
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB48
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB48
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB48
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB48
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB48
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB48
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB48
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"CONDITIONAL JUMP"| BB69
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB70
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB71
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB72
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB73
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB74
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB75
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB76
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB77
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB78
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB79
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB80
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB81
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB82
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB83
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB84
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB51
    BB69 -->|"UNCONDITIONAL JUMP"| BB85
    BB70 -->|"UNCONDITIONAL JUMP"| BB85
    BB71 -->|"UNCONDITIONAL JUMP"| BB85
    BB72 -->|"UNCONDITIONAL JUMP"| BB85
    BB73 -->|"UNCONDITIONAL JUMP"| BB85
    BB74 -->|"UNCONDITIONAL JUMP"| BB85
    BB75 -->|"UNCONDITIONAL JUMP"| BB85
    BB76 -->|"UNCONDITIONAL JUMP"| BB85
    BB77 -->|"UNCONDITIONAL JUMP"| BB85
    BB78 -->|"UNCONDITIONAL JUMP"| BB85
    BB79 -->|"UNCONDITIONAL JUMP"| BB85
    BB80 -->|"UNCONDITIONAL JUMP"| BB85
    BB81 -->|"UNCONDITIONAL JUMP"| BB85
    BB82 -->|"UNCONDITIONAL JUMP"| BB85
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6057e4 | 0x60580b | 10 |
| 1 | 0x60580c | 0x605817 | 3 |
| 2 | 0x605818 | 0x60581f | 2 |
| 3 | 0x605820 | 0x60582f | 4 |
| 4 | 0x605830 | 0x60583b | 3 |
| 5 | 0x60583c | 0x605843 | 2 |
| 6 | 0x605844 | 0x605853 | 4 |
| 7 | 0x605854 | 0x60585f | 3 |
| 8 | 0x605860 | 0x605867 | 2 |
| 9 | 0x605868 | 0x605877 | 4 |
| 10 | 0x605878 | 0x605883 | 3 |
| 11 | 0x605884 | 0x60588b | 2 |
| 12 | 0x60588c | 0x60589b | 4 |
| 13 | 0x60589c | 0x6058a7 | 3 |
| 14 | 0x6058a8 | 0x6058af | 2 |
| 15 | 0x6058b0 | 0x6058bb | 3 |
| 16 | 0x6058bc | 0x6058c7 | 3 |
| 17 | 0x6058c8 | 0x6058cf | 2 |
| 18 | 0x6058d0 | 0x6058db | 3 |
| 19 | 0x6058dc | 0x6058e7 | 3 |
| 20 | 0x6058e8 | 0x6058ef | 2 |
| 21 | 0x6058f0 | 0x6058fb | 3 |
| 22 | 0x6058fc | 0x605907 | 3 |
| 23 | 0x605908 | 0x60590f | 2 |
| 24 | 0x605910 | 0x60591b | 3 |
| 25 | 0x60591c | 0x605927 | 3 |
| 26 | 0x605928 | 0x60592f | 2 |
| 27 | 0x605930 | 0x60593b | 3 |
| 28 | 0x60593c | 0x605947 | 3 |
| 29 | 0x605948 | 0x60594f | 2 |
| 30 | 0x605950 | 0x60595b | 3 |
| 31 | 0x60595c | 0x605967 | 3 |
| 32 | 0x605968 | 0x60596f | 2 |
| 33 | 0x605970 | 0x60597b | 3 |
| 34 | 0x60597c | 0x605987 | 3 |
| 35 | 0x605988 | 0x60598f | 2 |
| 36 | 0x605990 | 0x60599b | 3 |
| 37 | 0x60599c | 0x6059a7 | 3 |
| 38 | 0x6059a8 | 0x6059af | 2 |
| 39 | 0x6059b0 | 0x6059bb | 3 |
| 40 | 0x6059bc | 0x6059c7 | 3 |
| 41 | 0x6059c8 | 0x6059cf | 2 |
| 42 | 0x6059d0 | 0x6059db | 3 |
| 43 | 0x6059dc | 0x6059e7 | 3 |
| 44 | 0x6059e8 | 0x6059ef | 2 |
| 45 | 0x6059f0 | 0x6059fb | 3 |
| 46 | 0x6059fc | 0x605a07 | 3 |
| 47 | 0x605a08 | 0x605a0b | 1 |
| 48 | 0x605a0c | 0x605a23 | 6 |
| 49 | 0x605a24 | 0x605a27 | 1 |
| 50 | 0x605a28 | 0x605a2f | 2 |
| 51 | 0x605a30 | 0x605a4b | 7 |
| 52 | 0x605a4c | 0x605a4f | 1 |
| 53 | 0x605a50 | 0x605a53 | 1 |
| 54 | 0x605a54 | 0x605a57 | 1 |
| 55 | 0x605a58 | 0x605a5b | 1 |
| 56 | 0x605a5c | 0x605a5f | 1 |
| 57 | 0x605a60 | 0x605a63 | 1 |
| 58 | 0x605a64 | 0x605a67 | 1 |
| 59 | 0x605a68 | 0x605a6b | 1 |
| 60 | 0x605a6c | 0x605a6f | 1 |
| 61 | 0x605a70 | 0x605a73 | 1 |
| 62 | 0x605a74 | 0x605a77 | 1 |
| 63 | 0x605a78 | 0x605a7b | 1 |
| 64 | 0x605a7c | 0x605a7f | 1 |
| 65 | 0x605a80 | 0x605a83 | 1 |
| 66 | 0x605a84 | 0x605a87 | 1 |
| 67 | 0x605a88 | 0x605a8b | 1 |
| 68 | 0x605a8c | 0x605a93 | 2 |
| 69 | 0x605a94 | 0x605a9f | 3 |
| 70 | 0x605aa0 | 0x605aa7 | 2 |
| 71 | 0x605aa8 | 0x605ab3 | 3 |
| 72 | 0x605ab4 | 0x605abf | 3 |
| 73 | 0x605ac0 | 0x605acb | 3 |
| 74 | 0x605acc | 0x605ad7 | 3 |
| 75 | 0x605ad8 | 0x605ae3 | 3 |
| 76 | 0x605ae4 | 0x605aef | 3 |
| 77 | 0x605af0 | 0x605afb | 3 |
| 78 | 0x605afc | 0x605b07 | 3 |
| 79 | 0x605b08 | 0x605b13 | 3 |
| 80 | 0x605b14 | 0x605b1f | 3 |
| 81 | 0x605b20 | 0x605b2b | 3 |
| 82 | 0x605b2c | 0x605b37 | 3 |
| 83 | 0x605b38 | 0x605b43 | 3 |
| 84 | 0x605b44 | 0x605b4b | 2 |
| 85 | 0x605b4c | 0x605b8f | 17 |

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
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 64 |
| 31 | 66 |
| 29 | 67 |
| 27 | 68 |
| 25 | 69 |
| 23 | 70 |
| 21 | 71 |
| 19 | 72 |
| 17 | 73 |
| 15 | 74 |
| 13 | 75 |
| 11 | 76 |
| 9 | 77 |
| 7 | 78 |
| 5 | 79 |
| 3 | 80 |
| 1 | 81 |
| 0 | 82 |
| 82 | 83 |
| 83 | 84 |
| 0 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgCrimeType | eCrimeType |
| parameter | Coors | CVector * |
| parameter | ArgCrimeID | typedef u_native ulong |
| parameter | bArgPoliceDontReallyCare | bool |
| parameter | bArgAlreadyReported | bool |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000412, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007c2, 8) |
| global_write | addr: (unique, 0x100007da, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    AddCrimeToQ["AddCrimeToQ"]
    RegisterCrime_Immediately_caller["RegisterCrime_Immediately"]
    RegisterCrime_Immediately_caller --> AddCrimeToQ
    RegisterCrime_caller["RegisterCrime"]
    RegisterCrime_caller --> AddCrimeToQ
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterCrime_Immediately` | `CWanted` | `0x605b90` |
| `RegisterCrime` | `CWanted` | `0x6057cc` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ae0` | — | — | INDIRECTION | No | Yes |
| `0x8d4c50` | — | — | DATA | No | Yes |
| `0x605bc0` | CWanted::RegisterCrime_Immediately | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6057e0` | CWanted::RegisterCrime | CWanted | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWanted::AddCrimeToQ | CWanted | WRITE | Yes | Yes |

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


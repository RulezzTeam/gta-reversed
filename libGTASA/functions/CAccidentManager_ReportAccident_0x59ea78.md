# Function: `ReportAccident`

> **Qualified Name:** `CAccidentManager::ReportAccident`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ea78` |
| **Signature** | `void ReportAccident(CAccidentManager * this, CPed * pInjuredPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x59ea78` .. `0x59ec7f` |

## Function Metadata

**Comment:**

accident.cpp:45
DWARF DIE: 94ade1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportAccident(CAccidentManager * this, CPed * pInjuredPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ea78
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: void ReportAccident(CAccidentManager * this, CPed * pInjuredPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CAccident * | CAccident
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* accident.cpp:45
   DWARF DIE: 94ade1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportAccident(CAccidentManager * this, CPed * pInjuredPed) */

void __thiscall CAccidentManager::ReportAccident(CAccidentManager *this,CPed *pInjuredPed)

{
  CAccident *ppAddress;
  int iVar1;
  int iVar2;
  CPed *pCVar3;
  CPed *pCVar4;
  CPed *pCVar5;
  
                    /* Unresolved local var: int iFreeSlot@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: lexical_block_1
                       Unresolved local var: CAccident * accident@[???] */
  if ((((pInjuredPed->CharCreatedBy != '\x02') && (*(int *)&pInjuredPed->m_nPedFlags < 0)) &&
      (pCVar3 = this->m_accidents[0].m_pInjuredPed, pCVar3 != pInjuredPed)) &&
     (pCVar4 = this->m_accidents[1].m_pInjuredPed, pCVar4 != pInjuredPed)) {
    pCVar5 = this->m_accidents[2].m_pInjuredPed;
    iVar2 = -(uint)(pCVar3 != (CPed *)0x0);
    if (pCVar4 == (CPed *)0x0 && pCVar3 != (CPed *)0x0) {
      iVar2 = 1;
    }
    if (pCVar5 != pInjuredPed) {
      pCVar3 = this->m_accidents[3].m_pInjuredPed;
      iVar1 = 2;
      if (pCVar5 != (CPed *)0x0 || iVar2 != -1) {
        iVar1 = iVar2;
      }
      if (pCVar3 != pInjuredPed) {
        pCVar4 = this->m_accidents[4].m_pInjuredPed;
        iVar2 = 3;
        if (pCVar3 != (CPed *)0x0 || iVar1 != -1) {
          iVar2 = iVar1;
        }
        if (pCVar4 != pInjuredPed) {
          pCVar3 = this->m_accidents[5].m_pInjuredPed;
          iVar1 = 4;
          if (pCVar4 != (CPed *)0x0 || iVar2 != -1) {
            iVar1 = iVar2;
          }
          if (pCVar3 != pInjuredPed) {
            pCVar4 = this->m_accidents[6].m_pInjuredPed;
            iVar2 = 5;
            if (pCVar3 != (CPed *)0x0 || iVar1 != -1) {
              iVar2 = iVar1;
            }
            if (pCVar4 != pInjuredPed) {
              pCVar3 = this->m_accidents[7].m_pInjuredPed;
              iVar1 = 6;
              if (pCVar4 != (CPed *)0x0 || iVar2 != -1) {
                iVar1 = iVar2;
              }
              if (pCVar3 != pInjuredPed) {
                pCVar4 = this->m_accidents[8].m_pInjuredPed;
                iVar2 = 7;
                if (pCVar3 != (CPed *)0x0 || iVar1 != -1) {
                  iVar2 = iVar1;
                }
                if (pCVar4 != pInjuredPed) {
                  pCVar3 = this->m_accidents[9].m_pInjuredPed;
                  iVar1 = 8;
                  if (pCVar4 != (CPed *)0x0 || iVar2 != -1) {
                    iVar1 = iVar2;
                  }
                  if (pCVar3 != pInjuredPed) {
                    pCVar4 = this->m_accidents[10].m_pInjuredPed;
                    iVar2 = 9;
                    if (pCVar3 != (CPed *)0x0 || iVar1 != -1) {
                      iVar2 = iVar1;
                    }
                    if (pCVar4 != pInjuredPed) {
                      pCVar3 = this->m_accidents[0xb].m_pInjuredPed;
                      iVar1 = 10;
                      if (pCVar4 != (CPed *)0x0 || iVar2 != -1) {
                        iVar1 = iVar2;
                      }
                      if (pCVar3 != pInjuredPed) {
                        pCVar4 = this->m_accidents[0xc].m_pInjuredPed;
                        iVar2 = 0xb;
                        if (pCVar3 != (CPed *)0x0 || iVar1 != -1) {
                          iVar2 = iVar1;
                        }
                        if (pCVar4 != pInjuredPed) {
                          pCVar3 = this->m_accidents[0xd].m_pInjuredPed;
                          iVar1 = 0xc;
                          if (pCVar4 != (CPed *)0x0 || iVar2 != -1) {
                            iVar1 = iVar2;
                          }
                          if (pCVar3 != pInjuredPed) {
                            pCVar4 = this->m_accidents[0xe].m_pInjuredPed;
                            iVar2 = 0xd;
                            if (pCVar3 != (CPed *)0x0 || iVar1 != -1) {
                              iVar2 = iVar1;
                            }
                            if (pCVar4 != pInjuredPed) {
                              pCVar3 = this->m_accidents[0xf].m_pInjuredPed;
                              iVar1 = 0xe;
                              if (pCVar4 != (CPed *)0x0 || iVar2 != -1) {
                                iVar1 = iVar2;
                              }
                              if (pCVar3 != pInjuredPed) {
                                iVar2 = 0xf;
                                if (pCVar3 != (CPed *)0x0 || iVar1 != -1) {
                                  iVar2 = iVar1;
                                }
                                if (iVar2 != -1) {
                                  ppAddress = this->m_accidents + iVar2;
                                  ppAddress->m_pInjuredPed = pInjuredPed;
                                  ppAddress->m_bBeingDealtWith = false;
                                  ppAddress->m_bHealed = false;
                                  CEntity::RegisterReference
                                            ((CEntity *)pInjuredPed,(CEntity **)ppAddress);
                                  return;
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ea78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x59ea78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59ea7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3 | `0x59ea80` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59ea84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8)` | Load value from memory address |
| 5 | `0x59ea84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59ea84` | **CAST** | `(unique, 0x1000045d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x59ea88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x59ea88` | **CBRANCH** | `` | `(ram, 0x59ea90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x59ea8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x59ea90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 11 | `0x59ea90` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59ea90` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x59ea94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 14 | `0x59ea98` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x59ea9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 16 | `0x59ea9c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59ea9c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59ea9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x59eaa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 20 | `0x59eaa4` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x59eaa8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 22 | `0x59eaa8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59eaa8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59eaa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x59eaac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x59eab0` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x59eab0` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 28 | `0x59eab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x59eab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x59eabc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000163, 1)` | Conditional branch based on boolean condition |
| 31 | `0x59eabc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x59eabc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3be00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x59eabc` | **BOOL_AND** | `(unique, 0x10000163, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 34 | `0x59eac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 35 | `0x59eac4` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x59eac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x59eacc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 38 | `0x59eacc` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x59eacc` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x59eacc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x59ead4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 42 | `0x59eadc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000168, 1)` | Conditional branch based on boolean condition |
| 43 | `0x59eadc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000459, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x59eadc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 45 | `0x59eadc` | **BOOL_OR** | `(unique, 0x10000168, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 46 | `0x59eadc` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 47 | `0x59eadc` | **COPY** | `(unique, 0x10000459, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 48 | `0x59eae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 49 | `0x59eae4` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x59eae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x59eaec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 52 | `0x59eaec` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59eaec` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59eaec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x59eaf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 56 | `0x59eaf4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 57 | `0x59eaf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000016d, 1)` | Conditional branch based on boolean condition |
| 58 | `0x59eaf8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000044d, 4), (unique, 0x10000451, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x59eaf8` | **BOOL_OR** | `(unique, 0x1000016d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 60 | `0x59eaf8` | **COPY** | `(unique, 0x1000044d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 61 | `0x59eaf8` | **COPY** | `(unique, 0x10000451, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 62 | `0x59eafc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 63 | `0x59eb00` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x59eb04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x59eb08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 66 | `0x59eb08` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x59eb08` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x59eb08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x59eb10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 70 | `0x59eb18` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000172, 1)` | Conditional branch based on boolean condition |
| 71 | `0x59eb18` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000445, 4), (unique, 0x10000449, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x59eb18` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 73 | `0x59eb18` | **BOOL_OR** | `(unique, 0x10000172, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 74 | `0x59eb18` | **COPY** | `(unique, 0x10000445, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 75 | `0x59eb18` | **COPY** | `(unique, 0x10000449, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 76 | `0x59eb1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 77 | `0x59eb20` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x59eb24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x59eb28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 80 | `0x59eb28` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x59eb28` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x59eb28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x59eb2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 84 | `0x59eb34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 85 | `0x59eb34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000441, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x59eb34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 87 | `0x59eb34` | **BOOL_OR** | `(unique, 0x10000177, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 88 | `0x59eb34` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 89 | `0x59eb34` | **COPY** | `(unique, 0x10000441, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 90 | `0x59eb38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 91 | `0x59eb3c` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x59eb40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x59eb44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 94 | `0x59eb44` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x59eb44` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x59eb44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x59eb4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 98 | `0x59eb50` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 99 | `0x59eb54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 100 | `0x59eb54` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000439, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x59eb54` | **BOOL_OR** | `(unique, 0x1000017c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 102 | `0x59eb54` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 103 | `0x59eb54` | **COPY** | `(unique, 0x10000439, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 104 | `0x59eb58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 105 | `0x59eb5c` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x59eb60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x59eb64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 108 | `0x59eb64` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x59eb64` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x59eb64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x59eb68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 112 | `0x59eb6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 113 | `0x59eb70` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 114 | `0x59eb70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000042d, 4), (unique, 0x10000431, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x59eb70` | **BOOL_OR** | `(unique, 0x10000181, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 116 | `0x59eb70` | **COPY** | `(unique, 0x1000042d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 117 | `0x59eb70` | **COPY** | `(unique, 0x10000431, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 118 | `0x59eb74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 119 | `0x59eb78` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x59eb7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x59eb80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 122 | `0x59eb80` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x59eb80` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x59eb80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x59eb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 126 | `0x59eb90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000186, 1)` | Conditional branch based on boolean condition |
| 127 | `0x59eb90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x59eb90` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 129 | `0x59eb90` | **BOOL_OR** | `(unique, 0x10000186, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 130 | `0x59eb90` | **COPY** | `(unique, 0x10000425, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 131 | `0x59eb90` | **COPY** | `(unique, 0x10000429, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 132 | `0x59eb94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 133 | `0x59eb98` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x59eb9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x59eba0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 136 | `0x59eba0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x59eba0` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x59eba0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x59eba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 140 | `0x59ebac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000018b, 1)` | Conditional branch based on boolean condition |
| 141 | `0x59ebac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000041d, 4), (unique, 0x10000421, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x59ebac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 143 | `0x59ebac` | **BOOL_OR** | `(unique, 0x1000018b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 144 | `0x59ebac` | **COPY** | `(unique, 0x1000041d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 145 | `0x59ebac` | **COPY** | `(unique, 0x10000421, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 146 | `0x59ebb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 147 | `0x59ebb4` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x59ebb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x59ebbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 150 | `0x59ebbc` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x59ebbc` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x59ebbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x59ebc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 154 | `0x59ebcc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000190, 1)` | Conditional branch based on boolean condition |
| 155 | `0x59ebcc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000415, 4), (unique, 0x10000419, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x59ebcc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 157 | `0x59ebcc` | **BOOL_OR** | `(unique, 0x10000190, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 158 | `0x59ebcc` | **COPY** | `(unique, 0x10000415, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 159 | `0x59ebcc` | **COPY** | `(unique, 0x10000419, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 160 | `0x59ebd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 161 | `0x59ebd4` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x59ebd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x59ebdc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 164 | `0x59ebdc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x59ebdc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x59ebdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x59ebe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 168 | `0x59ebe8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 169 | `0x59ebe8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000411, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x59ebe8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 171 | `0x59ebe8` | **BOOL_OR** | `(unique, 0x10000195, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 172 | `0x59ebe8` | **COPY** | `(unique, 0x1000040d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 173 | `0x59ebe8` | **COPY** | `(unique, 0x10000411, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 174 | `0x59ebec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 175 | `0x59ebf0` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x59ebf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x59ebf8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 178 | `0x59ebf8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x59ebf8` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x59ebf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x59ec00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 182 | `0x59ec04` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 183 | `0x59ec08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 184 | `0x59ec08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000409, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x59ec08` | **BOOL_OR** | `(unique, 0x1000019a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 186 | `0x59ec08` | **COPY** | `(unique, 0x10000405, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 187 | `0x59ec08` | **COPY** | `(unique, 0x10000409, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 188 | `0x59ec0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 189 | `0x59ec10` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x59ec14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x59ec18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 192 | `0x59ec18` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x59ec18` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x59ec18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x59ec1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 196 | `0x59ec24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000019f, 1)` | Conditional branch based on boolean condition |
| 197 | `0x59ec24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003fd, 4), (unique, 0x10000401, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x59ec24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 199 | `0x59ec24` | **BOOL_OR** | `(unique, 0x1000019f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 200 | `0x59ec24` | **COPY** | `(unique, 0x100003fd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 201 | `0x59ec24` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 202 | `0x59ec28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 203 | `0x59ec2c` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x59ec30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x59ec34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 206 | `0x59ec34` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x59ec34` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x59ec34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x59ec3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 210 | `0x59ec40` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 211 | `0x59ec44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 212 | `0x59ec44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x59ec44` | **BOOL_OR** | `(unique, 0x100001a4, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 214 | `0x59ec44` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 215 | `0x59ec44` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 216 | `0x59ec48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 217 | `0x59ec4c` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x59ec50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x59ec54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 220 | `0x59ec58` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 221 | `0x59ec5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001a9, 1)` | Conditional branch based on boolean condition |
| 222 | `0x59ec5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003ed, 4), (unique, 0x100003f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x59ec5c` | **BOOL_OR** | `(unique, 0x100001a9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 224 | `0x59ec5c` | **COPY** | `(unique, 0x100003ed, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 225 | `0x59ec5c` | **COPY** | `(unique, 0x100003f1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 226 | `0x59ec60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 227 | `0x59ec64` | **CBRANCH** | `` | `(ram, 0x59ea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x59ec68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x59ec68` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x59ec68` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000032d, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x59ec6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (register, 0x4008, 8)` | Store value to memory address |
| 232 | `0x59ec6c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x59ec78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x59ec78` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x59ec78` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x22800, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x59ec78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 237 | `0x59ec7c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000465, 8), (unique, 0x1000046d, 8)` | Direct function call |
| 238 | `0x59ec7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x59ec7c` | **CAST** | `(unique, 0x10000465, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 240 | `0x59ec7c` | **CAST** | `(unique, 0x1000046d, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (unique, 0x22800, 8) | ? | — | 1412 | 1448 | 36 |
| this | (register, 0x4000, 8) | ? | — | 1347 | 1393 | 46 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 880 | 1441 | 561 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 878 | 1437 | 559 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 876 | 1433 | 557 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 874 | 1429 | 555 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 872 | 1425 | 553 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 870 | 1421 | 551 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 798 | 867 | 69 |
| iVar2 | (unique, 0x3be00, 4) | ? | — | 65 | 885 | 820 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 885 | 1445 | 560 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 102 | 885 | 783 |
| iVar2 | (unique, 0x100003ed, 4) | ? | — | 867 | 1418 | 551 |
| iVar2 | (unique, 0x100003f1, 4) | ? | — | 867 | 1419 | 552 |
| iVar2 | (unique, 0x100003fd, 4) | ? | — | 870 | 1422 | 552 |
| iVar2 | (unique, 0x10000401, 4) | ? | — | 870 | 1423 | 553 |
| iVar2 | (unique, 0x1000040d, 4) | ? | — | 872 | 1426 | 554 |
| iVar2 | (unique, 0x10000411, 4) | ? | — | 872 | 1427 | 555 |
| iVar2 | (unique, 0x1000041d, 4) | ? | — | 874 | 1430 | 556 |
| iVar2 | (unique, 0x10000421, 4) | ? | — | 874 | 1431 | 557 |
| iVar2 | (unique, 0x1000042d, 4) | ? | — | 876 | 1434 | 558 |
| iVar2 | (unique, 0x10000431, 4) | ? | — | 876 | 1435 | 559 |
| iVar2 | (unique, 0x1000043d, 4) | ? | — | 878 | 1438 | 560 |
| iVar2 | (unique, 0x10000441, 4) | ? | — | 878 | 1439 | 561 |
| iVar2 | (unique, 0x1000044d, 4) | ? | — | 880 | 1442 | 562 |
| iVar2 | (unique, 0x10000451, 4) | ? | — | 880 | 1443 | 563 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 881 | 1443 | 562 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 879 | 1439 | 560 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 877 | 1435 | 558 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 875 | 1431 | 556 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 873 | 1427 | 554 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 871 | 1423 | 552 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 869 | 1419 | 550 |
| iVar1 | (unique, 0x100003f5, 4) | ? | — | 869 | 1420 | 551 |
| iVar1 | (unique, 0x100003f9, 4) | ? | — | 869 | 1421 | 552 |
| iVar1 | (unique, 0x10000405, 4) | ? | — | 871 | 1424 | 553 |
| iVar1 | (unique, 0x10000409, 4) | ? | — | 871 | 1425 | 554 |
| iVar1 | (unique, 0x10000415, 4) | ? | — | 873 | 1428 | 555 |
| iVar1 | (unique, 0x10000419, 4) | ? | — | 873 | 1429 | 556 |
| iVar1 | (unique, 0x10000425, 4) | ? | — | 875 | 1432 | 557 |
| iVar1 | (unique, 0x10000429, 4) | ? | — | 875 | 1433 | 558 |
| iVar1 | (unique, 0x10000435, 4) | ? | — | 877 | 1436 | 559 |
| iVar1 | (unique, 0x10000439, 4) | ? | — | 877 | 1437 | 560 |
| iVar1 | (unique, 0x10000445, 4) | ? | — | 879 | 1440 | 561 |
| iVar1 | (unique, 0x10000449, 4) | ? | — | 879 | 1441 | 562 |
| iVar1 | (unique, 0x10000455, 4) | ? | — | 881 | 1444 | 563 |
| iVar1 | (unique, 0x10000459, 4) | ? | — | 881 | 1445 | 564 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 37 | 72 | 35 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 174 | 218 | 44 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 273 | 315 | 42 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 372 | 416 | 44 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 471 | 513 | 42 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 568 | 610 | 42 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 667 | 709 | 42 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 25 | 1238 | 1213 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 125 | 168 | 43 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 224 | 267 | 43 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 321 | 366 | 45 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 422 | 465 | 43 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 519 | 562 | 43 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 616 | 661 | 45 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 715 | 760 | 45 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 49 | 119 | 70 |
| pInjuredPed | (register, 0x4008, 8) | ? | — | 30 | 1447 | 1417 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAccidentManager * | 1 |
| pInjuredPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x59eaf8 | INT_NOTEQUAL@0x59eb10, COPY@0x59eb18 |
| iVar2 | (unique, 0x3b200, 4) | 0x59eb34 | INT_NOTEQUAL@0x59eb4c, COPY@0x59eb54 |
| iVar2 | (unique, 0x3b200, 4) | 0x59eb70 | INT_NOTEQUAL@0x59eb88, COPY@0x59eb90 |
| iVar2 | (unique, 0x3b200, 4) | 0x59ebac | INT_NOTEQUAL@0x59ebc4, COPY@0x59ebcc |
| iVar2 | (unique, 0x3b200, 4) | 0x59ebe8 | INT_NOTEQUAL@0x59ec00, COPY@0x59ec08 |
| iVar2 | (unique, 0x3b200, 4) | 0x59ec24 | INT_NOTEQUAL@0x59ec3c, COPY@0x59ec44 |
| iVar2 | (unique, 0x3b200, 4) | 0x59ec5c | INT_NOTEQUAL@0x59ec60, INT_SEXT@0x59ec68 |
| iVar2 | (unique, 0x3c500, 4) | 0x59eabc | INT_NOTEQUAL@0x59ead4, COPY@0x59eadc |
| iVar1 | (unique, 0x3b200, 4) | 0x59eadc | INT_NOTEQUAL@0x59eaf0, COPY@0x59eaf8 |
| iVar1 | (unique, 0x3b200, 4) | 0x59eb18 | INT_NOTEQUAL@0x59eb2c, COPY@0x59eb34 |
| iVar1 | (unique, 0x3b200, 4) | 0x59eb54 | INT_NOTEQUAL@0x59eb68, COPY@0x59eb70 |
| iVar1 | (unique, 0x3b200, 4) | 0x59eb90 | INT_NOTEQUAL@0x59eba4, COPY@0x59ebac |
| iVar1 | (unique, 0x3b200, 4) | 0x59ebcc | INT_NOTEQUAL@0x59ebe0, COPY@0x59ebe8 |
| iVar1 | (unique, 0x3b200, 4) | 0x59ec08 | INT_NOTEQUAL@0x59ec1c, COPY@0x59ec24 |
| iVar1 | (unique, 0x3b200, 4) | 0x59ec44 | INT_NOTEQUAL@0x59ec54, COPY@0x59ec5c |

### SSA Def-Use Graph

Nodes: 64 | Edges: 196

## Decompiler AST

Nodes: 534 | Edges: 533

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ea78 | — |
| block_1 | BlockNode | B1 | 0x59ea84 | — |
| block_2 | BlockNode | B2 | 0x59ea90 | — |
| block_3 | BlockNode | B3 | 0x59ea9c | — |
| block_4 | BlockNode | B4 | 0x59eaa8 | — |
| block_5 | BlockNode | B5 | 0x59eabc | — |
| block_6 | BlockNode | B6 | 0x59eabc | — |
| block_7 | BlockNode | B7 | 0x59eac8 | — |
| block_8 | BlockNode | B8 | 0x59eadc | — |
| block_9 | BlockNode | B9 | 0x59eadc | — |
| block_10 | BlockNode | B10 | 0x59eae8 | — |
| block_11 | BlockNode | B11 | 0x59eaf8 | — |
| block_12 | BlockNode | B12 | 0x59eaf8 | — |
| block_13 | BlockNode | B13 | 0x59eb04 | — |
| block_14 | BlockNode | B14 | 0x59eb18 | — |
| block_15 | BlockNode | B15 | 0x59eb18 | — |
| block_16 | BlockNode | B16 | 0x59eb24 | — |
| block_17 | BlockNode | B17 | 0x59eb34 | — |
| block_18 | BlockNode | B18 | 0x59eb34 | — |
| block_19 | BlockNode | B19 | 0x59eb40 | — |
| block_20 | BlockNode | B20 | 0x59eb54 | — |
| block_21 | BlockNode | B21 | 0x59eb54 | — |
| block_22 | BlockNode | B22 | 0x59eb60 | — |
| block_23 | BlockNode | B23 | 0x59eb70 | — |
| block_24 | BlockNode | B24 | 0x59eb70 | — |
| block_25 | BlockNode | B25 | 0x59eb7c | — |
| block_26 | BlockNode | B26 | 0x59eb90 | — |
| block_27 | BlockNode | B27 | 0x59eb90 | — |
| block_28 | BlockNode | B28 | 0x59eb9c | — |
| block_29 | BlockNode | B29 | 0x59ebac | — |
| block_30 | BlockNode | B30 | 0x59ebac | — |
| block_31 | BlockNode | B31 | 0x59ebb8 | — |
| block_32 | BlockNode | B32 | 0x59ebcc | — |
| block_33 | BlockNode | B33 | 0x59ebcc | — |
| block_34 | BlockNode | B34 | 0x59ebd8 | — |
| block_35 | BlockNode | B35 | 0x59ebe8 | — |
| block_36 | BlockNode | B36 | 0x59ebe8 | — |
| block_37 | BlockNode | B37 | 0x59ebf4 | — |
| block_38 | BlockNode | B38 | 0x59ec08 | — |
| block_39 | BlockNode | B39 | 0x59ec08 | — |
| block_40 | BlockNode | B40 | 0x59ec14 | — |
| block_41 | BlockNode | B41 | 0x59ec24 | — |
| block_42 | BlockNode | B42 | 0x59ec24 | — |
| block_43 | BlockNode | B43 | 0x59ec30 | — |
| block_44 | BlockNode | B44 | 0x59ec44 | — |
| block_45 | BlockNode | B45 | 0x59ec44 | — |
| block_46 | BlockNode | B46 | 0x59ec50 | — |
| block_47 | BlockNode | B47 | 0x59ec5c | — |
| block_48 | BlockNode | B48 | 0x59ec5c | — |
| block_49 | BlockNode | B49 | 0x59ec68 | — |
| block_50 | BlockNode | B50 | 0x59ea8c | — |
| stmt_0 | StmtNode | load | 0x59ea78 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59ea78 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ea7c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59ea80 | 3 |
| expr_7 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x59ea84 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000045d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59ea84 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59ea84 | 6 |
| expr_13 | ExprNode | (unique, 0x1000045d, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59ea88 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x59ea88 | 8 |
| expr_17 | ExprNode | None (ram, 0x59ea90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | return | 0x59ea8c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x59ea90 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59ea90 | 11 |
| expr_23 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59ea90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59ea94 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x59ea98 | 14 |
| expr_29 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x59ea9c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59ea9c | 16 |
| expr_33 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59ea9c | 17 |
| expr_35 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59ea9c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59eaa0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x59eaa4 | 20 |
| expr_41 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x59eaa8 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59eaa8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59eaa8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ed, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59eaa8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59eaac | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59eab0 | 26 |
| expr_53 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x59eab0 | 27 |
| expr_55 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x59eab4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59eab8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x59eabc | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (unique, 0x10000163, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x59eabc | 31 |
| expr_63 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59eabc | 32 |
| expr_65 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3be00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59eabc | 33 |
| expr_67 | ExprNode | (unique, 0x10000163, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x59eac0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x59eac4 | 35 |
| expr_71 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x59eac8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x59eacc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59eacc | 38 |
| expr_77 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59eacc | 39 |
| expr_79 | ExprNode | (unique, 0x10000205, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59eacc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59ead4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x59eadc | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x10000168, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x59eadc | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000455, 4), (unique, 0x10000459, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x59eadc | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x59eadc | 45 |
| expr_91 | ExprNode | (unique, 0x10000168, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x59eadc | 46 |
| expr_93 | ExprNode | (unique, 0x10000455, 4) (register, 0x4058, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x59eadc | 47 |
| expr_95 | ExprNode | (unique, 0x10000459, 4) (unique, 0x3c500, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x59eae0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x59eae4 | 49 |
| expr_99 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x59eae8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x59eaec | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59eaec | 52 |
| expr_105 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59eaec | 53 |
| expr_107 | ExprNode | (unique, 0x1000021d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59eaec | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59eaf0 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59eaf4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x59eaf8 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x1000016d, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x59eaf8 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000044d, 4), (unique, 0x10000451, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x59eaf8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016d, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x59eaf8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000044d, 4) (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x59eaf8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000451, 4) (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59eafc | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x59eb00 | 63 |
| expr_127 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x59eb04 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x59eb08 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59eb08 | 66 |
| expr_133 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59eb08 | 67 |
| expr_135 | ExprNode | (unique, 0x10000235, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59eb08 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000225, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59eb10 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x59eb18 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x10000172, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x59eb18 | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000445, 4), (unique, 0x10000449, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x59eb18 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x59eb18 | 73 |
| expr_147 | ExprNode | (unique, 0x10000172, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x59eb18 | 74 |
| expr_149 | ExprNode | (unique, 0x10000445, 4) (register, 0x4058, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x59eb18 | 75 |
| expr_151 | ExprNode | (unique, 0x10000449, 4) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x59eb1c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x59eb20 | 77 |
| expr_155 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x59eb24 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x59eb28 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x59eb28 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x59eb28 | 81 |
| expr_163 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x59eb28 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59eb2c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x59eb34 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (unique, 0x10000177, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x59eb34 | 85 |
| expr_171 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000043d, 4), (unique, 0x10000441, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59eb34 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x59eb34 | 87 |
| expr_175 | ExprNode | (unique, 0x10000177, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x59eb34 | 88 |
| expr_177 | ExprNode | (unique, 0x1000043d, 4) (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x59eb34 | 89 |
| expr_179 | ExprNode | (unique, 0x10000441, 4) (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x59eb38 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x59eb3c | 91 |
| expr_183 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x59eb40 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x59eb44 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x59eb44 | 94 |
| expr_189 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x59eb44 | 95 |
| expr_191 | ExprNode | (unique, 0x10000265, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x59eb44 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x59eb4c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x59eb50 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 4) (const, 0x6, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x59eb54 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x59eb54 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000435, 4), (unique, 0x10000439, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x59eb54 | 101 |
| expr_203 | ExprNode | (unique, 0x1000017c, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x59eb54 | 102 |
| expr_205 | ExprNode | (unique, 0x10000435, 4) (register, 0x4058, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x59eb54 | 103 |
| expr_207 | ExprNode | (unique, 0x10000439, 4) (unique, 0x3b200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x59eb58 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x59eb5c | 105 |
| expr_211 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x59eb60 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x59eb64 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59eb64 | 108 |
| expr_217 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x59eb64 | 109 |
| expr_219 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x59eb64 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x59eb68 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x59eb6c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x59eb70 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x10000181, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x59eb70 | 114 |
| expr_229 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000042d, 4), (unique, 0x10000431, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x59eb70 | 115 |
| expr_231 | ExprNode | (unique, 0x10000181, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x59eb70 | 116 |
| expr_233 | ExprNode | (unique, 0x1000042d, 4) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x59eb70 | 117 |
| expr_235 | ExprNode | (unique, 0x10000431, 4) (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x59eb74 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x59eb78 | 119 |
| expr_239 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x59eb7c | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x59eb80 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x59eb80 | 122 |
| expr_245 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x59eb80 | 123 |
| expr_247 | ExprNode | (unique, 0x10000295, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x59eb80 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000285, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x59eb88 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x59eb90 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (unique, 0x10000186, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x59eb90 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000425, 4), (unique, 0x10000429, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x59eb90 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 4) (const, 0x8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x59eb90 | 129 |
| expr_259 | ExprNode | (unique, 0x10000186, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x59eb90 | 130 |
| expr_261 | ExprNode | (unique, 0x10000425, 4) (register, 0x4058, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x59eb90 | 131 |
| expr_263 | ExprNode | (unique, 0x10000429, 4) (unique, 0x3b200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x59eb94 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x59eb98 | 133 |
| expr_267 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x59eb9c | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x59eba0 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002ad, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x59eba0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x59eba0 | 137 |
| expr_275 | ExprNode | (unique, 0x100002ad, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x59eba0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59eba4 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x59ebac | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (unique, 0x1000018b, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x59ebac | 141 |
| expr_283 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000041d, 4), (unique, 0x10000421, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x59ebac | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x59ebac | 143 |
| expr_287 | ExprNode | (unique, 0x1000018b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x59ebac | 144 |
| expr_289 | ExprNode | (unique, 0x1000041d, 4) (register, 0x4040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x59ebac | 145 |
| expr_291 | ExprNode | (unique, 0x10000421, 4) (unique, 0x3b200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x59ebb0 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x59ebb4 | 147 |
| expr_295 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x59ebb8 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x59ebbc | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x59ebbc | 150 |
| expr_301 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x59ebbc | 151 |
| expr_303 | ExprNode | (unique, 0x100002c5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x59ebbc | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x59ebc4 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x59ebcc | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (unique, 0x10000190, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x59ebcc | 155 |
| expr_311 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000415, 4), (unique, 0x10000419, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x59ebcc | 156 |
| expr_313 | ExprNode | (register, 0x4058, 4) (const, 0xa, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x59ebcc | 157 |
| expr_315 | ExprNode | (unique, 0x10000190, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x59ebcc | 158 |
| expr_317 | ExprNode | (unique, 0x10000415, 4) (register, 0x4058, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x59ebcc | 159 |
| expr_319 | ExprNode | (unique, 0x10000419, 4) (unique, 0x3b200, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x59ebd0 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x59ebd4 | 161 |
| expr_323 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x59ebd8 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x59ebdc | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x59ebdc | 164 |
| expr_329 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x59ebdc | 165 |
| expr_331 | ExprNode | (unique, 0x100002dd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x59ebdc | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x59ebe0 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x59ebe8 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (unique, 0x10000195, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x59ebe8 | 169 |
| expr_339 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000040d, 4), (unique, 0x10000411, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x59ebe8 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x59ebe8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000195, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x59ebe8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000040d, 4) (register, 0x4040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x59ebe8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000411, 4) (unique, 0x3b200, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x59ebec | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x59ebf0 | 175 |
| expr_351 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x59ebf4 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x59ebf8 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x59ebf8 | 178 |
| expr_357 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x59ebf8 | 179 |
| expr_359 | ExprNode | (unique, 0x100002f5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x59ebf8 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x59ec00 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x59ec04 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 4) (const, 0xc, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x59ec08 | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x59ec08 | 184 |
| expr_369 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000405, 4), (unique, 0x10000409, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x59ec08 | 185 |
| expr_371 | ExprNode | (unique, 0x1000019a, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x59ec08 | 186 |
| expr_373 | ExprNode | (unique, 0x10000405, 4) (register, 0x4058, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x59ec08 | 187 |
| expr_375 | ExprNode | (unique, 0x10000409, 4) (unique, 0x3b200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x59ec0c | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x59ec10 | 189 |
| expr_379 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x59ec14 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x59ec18 | 191 |
| expr_383 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x59ec18 | 192 |
| expr_385 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x59ec18 | 193 |
| expr_387 | ExprNode | (unique, 0x1000030d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x59ec18 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fd, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x59ec1c | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x59ec24 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (unique, 0x1000019f, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x59ec24 | 197 |
| expr_395 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003fd, 4), (unique, 0x10000401, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x59ec24 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (const, 0xd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x59ec24 | 199 |
| expr_399 | ExprNode | (unique, 0x1000019f, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x59ec24 | 200 |
| expr_401 | ExprNode | (unique, 0x100003fd, 4) (register, 0x4040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x59ec24 | 201 |
| expr_403 | ExprNode | (unique, 0x10000401, 4) (unique, 0x3b200, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x59ec28 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x59ec2c | 203 |
| expr_407 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x59ec30 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x59ec34 | 205 |
| expr_411 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x59ec34 | 206 |
| expr_413 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x59ec34 | 207 |
| expr_415 | ExprNode | (unique, 0x10000325, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x59ec34 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x59ec3c | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x59ec40 | 210 |
| expr_421 | ExprNode | (register, 0x4058, 4) (const, 0xe, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x59ec44 | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (unique, 0x100001a4, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x59ec44 | 212 |
| expr_425 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003f5, 4), (unique, 0x100003f9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x59ec44 | 213 |
| expr_427 | ExprNode | (unique, 0x100001a4, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x59ec44 | 214 |
| expr_429 | ExprNode | (unique, 0x100003f5, 4) (register, 0x4058, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x59ec44 | 215 |
| expr_431 | ExprNode | (unique, 0x100003f9, 4) (unique, 0x3b200, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x59ec48 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x59ec4c | 217 |
| expr_435 | ExprNode | None (ram, 0x59ea8c, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x59ec50 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x59ec54 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x59ec58 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 4) (const, 0xf, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x59ec5c | 221 |
| expr_443 | ExprNode | None (const, 0x2, 1), (unique, 0x100001a9, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x59ec5c | 222 |
| expr_445 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003ed, 4), (unique, 0x100003f1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x59ec5c | 223 |
| expr_447 | ExprNode | (unique, 0x100001a9, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ea78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x59ea78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 2 | 0x59ea7c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x59ea80 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x59ea84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000045d, 8) | exact |
| 5 | 0x59ea84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x59ea84 | (unique, 0x1000045d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000045d, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x59ea88 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x59ea88 | if ((unique, 0x30c00, 1)) goto (ram, 0x59ea90, 1) |  | (ram, 0x59ea90, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x59ea8c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x59ea90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 11 | 0x59ea90 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x59ea90 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 13 | 0x59ea94 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x59ea98 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x59ea9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 16 | 0x59ea9c | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x59ea9c | (unique, 0x100001d5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x59ea9c | (unique, 0xc200, 8) = ptradd((unique, 0x100001c5, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x59eaa0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x59eaa4 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x59eaa8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 22 | 0x59eaa8 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x59eaa8 | (unique, 0x100001ed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59eaa8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 25 | 0x59eaac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x59eab0 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 27 | 0x59eab0 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 28 | 0x59eab4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x59eab8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x59eabc | if ((unique, 0x10000163, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000163, 1) | inferred |
| 31 | 0x59eabc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x59eabc | (unique, 0x3c500, 4) = phi((unique, 0x3be00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3be00, 4), (unique, 0x3c500, 4) | inferred |
| 33 | 0x59eabc | (unique, 0x10000163, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000163, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 34 | 0x59eac0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x59eac4 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x59eac8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x59eacc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 38 | 0x59eacc | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x59eacc | (unique, 0x10000205, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x59eacc | (unique, 0xc200, 8) = ptradd((unique, 0x100001f5, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x59ead4 | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0xffffffff, 4) | inferred |
| 42 | 0x59eadc | if ((unique, 0x10000168, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000168, 1) | inferred |
| 43 | 0x59eadc | (unique, 0x3b200, 4) = phi((unique, 0x10000455, 4), (unique, 0x10000459, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000455, 4), (unique, 0x10000459, 4) | inferred |
| 44 | 0x59eadc | (register, 0x4058, 4) = copy((const, 0x2, 4)) | (register, 0x4058, 4) | (const, 0x2, 4) | inferred |
| 45 | 0x59eadc | (unique, 0x10000168, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000168, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 46 | 0x59eadc | (unique, 0x10000455, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000455, 4) | (register, 0x4058, 4) | inferred |
| 47 | 0x59eadc | (unique, 0x10000459, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000459, 4) | (unique, 0x3c500, 4) | inferred |
| 48 | 0x59eae0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x59eae4 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x59eae8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 51 | 0x59eaec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 52 | 0x59eaec | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x59eaec | (unique, 0x1000021d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 54 | 0x59eaec | (unique, 0xc200, 8) = ptradd((unique, 0x1000020d, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 55 | 0x59eaf0 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x59eaf4 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 57 | 0x59eaf8 | if ((unique, 0x1000016d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000016d, 1) | inferred |
| 58 | 0x59eaf8 | (unique, 0x3b200, 4) = phi((unique, 0x1000044d, 4), (unique, 0x10000451, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000044d, 4), (unique, 0x10000451, 4) | inferred |
| 59 | 0x59eaf8 | (unique, 0x1000016d, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000016d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 60 | 0x59eaf8 | (unique, 0x1000044d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000044d, 4) | (register, 0x4040, 4) | inferred |
| 61 | 0x59eaf8 | (unique, 0x10000451, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000451, 4) | (unique, 0x3b200, 4) | inferred |
| 62 | 0x59eafc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x59eb00 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x59eb04 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 65 | 0x59eb08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 66 | 0x59eb08 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x59eb08 | (unique, 0x10000235, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 68 | 0x59eb08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000225, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 69 | 0x59eb10 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 70 | 0x59eb18 | if ((unique, 0x10000172, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000172, 1) | inferred |
| 71 | 0x59eb18 | (unique, 0x3b200, 4) = phi((unique, 0x10000445, 4), (unique, 0x10000449, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000445, 4), (unique, 0x10000449, 4) | inferred |
| 72 | 0x59eb18 | (register, 0x4058, 4) = copy((const, 0x4, 4)) | (register, 0x4058, 4) | (const, 0x4, 4) | inferred |
| 73 | 0x59eb18 | (unique, 0x10000172, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000172, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 74 | 0x59eb18 | (unique, 0x10000445, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000445, 4) | (register, 0x4058, 4) | inferred |
| 75 | 0x59eb18 | (unique, 0x10000449, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000449, 4) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x59eb1c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x59eb20 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x59eb24 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 79 | 0x59eb28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 80 | 0x59eb28 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x59eb28 | (unique, 0x1000024d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 82 | 0x59eb28 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023d, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 83 | 0x59eb2c | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 84 | 0x59eb34 | if ((unique, 0x10000177, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000177, 1) | inferred |
| 85 | 0x59eb34 | (unique, 0x3b200, 4) = phi((unique, 0x1000043d, 4), (unique, 0x10000441, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000043d, 4), (unique, 0x10000441, 4) | inferred |
| 86 | 0x59eb34 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 87 | 0x59eb34 | (unique, 0x10000177, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000177, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 88 | 0x59eb34 | (unique, 0x1000043d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000043d, 4) | (register, 0x4040, 4) | inferred |
| 89 | 0x59eb34 | (unique, 0x10000441, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000441, 4) | (unique, 0x3b200, 4) | inferred |
| 90 | 0x59eb38 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x59eb3c | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x59eb40 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 93 | 0x59eb44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 94 | 0x59eb44 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x59eb44 | (unique, 0x10000265, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 96 | 0x59eb44 | (unique, 0xc200, 8) = ptradd((unique, 0x10000255, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 97 | 0x59eb4c | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 98 | 0x59eb50 | (register, 0x4058, 4) = copy((const, 0x6, 4)) | (register, 0x4058, 4) | (const, 0x6, 4) | inferred |
| 99 | 0x59eb54 | if ((unique, 0x1000017c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000017c, 1) | inferred |
| 100 | 0x59eb54 | (unique, 0x3b200, 4) = phi((unique, 0x10000435, 4), (unique, 0x10000439, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000435, 4), (unique, 0x10000439, 4) | inferred |
| 101 | 0x59eb54 | (unique, 0x1000017c, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000017c, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 102 | 0x59eb54 | (unique, 0x10000435, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000435, 4) | (register, 0x4058, 4) | inferred |
| 103 | 0x59eb54 | (unique, 0x10000439, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000439, 4) | (unique, 0x3b200, 4) | inferred |
| 104 | 0x59eb58 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x59eb5c | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 106 | 0x59eb60 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 107 | 0x59eb64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 108 | 0x59eb64 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x59eb64 | (unique, 0x1000027d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 110 | 0x59eb64 | (unique, 0xc200, 8) = ptradd((unique, 0x1000026d, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 111 | 0x59eb68 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x59eb6c | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 113 | 0x59eb70 | if ((unique, 0x10000181, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000181, 1) | inferred |
| 114 | 0x59eb70 | (unique, 0x3b200, 4) = phi((unique, 0x1000042d, 4), (unique, 0x10000431, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000042d, 4), (unique, 0x10000431, 4) | inferred |
| 115 | 0x59eb70 | (unique, 0x10000181, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000181, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 116 | 0x59eb70 | (unique, 0x1000042d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000042d, 4) | (register, 0x4040, 4) | inferred |
| 117 | 0x59eb70 | (unique, 0x10000431, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000431, 4) | (unique, 0x3b200, 4) | inferred |
| 118 | 0x59eb74 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x59eb78 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x59eb7c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 121 | 0x59eb80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 122 | 0x59eb80 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x59eb80 | (unique, 0x10000295, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 124 | 0x59eb80 | (unique, 0xc200, 8) = ptradd((unique, 0x10000285, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 125 | 0x59eb88 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 126 | 0x59eb90 | if ((unique, 0x10000186, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000186, 1) | inferred |
| 127 | 0x59eb90 | (unique, 0x3b200, 4) = phi((unique, 0x10000425, 4), (unique, 0x10000429, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000425, 4), (unique, 0x10000429, 4) | inferred |
| 128 | 0x59eb90 | (register, 0x4058, 4) = copy((const, 0x8, 4)) | (register, 0x4058, 4) | (const, 0x8, 4) | inferred |
| 129 | 0x59eb90 | (unique, 0x10000186, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000186, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 130 | 0x59eb90 | (unique, 0x10000425, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000425, 4) | (register, 0x4058, 4) | inferred |
| 131 | 0x59eb90 | (unique, 0x10000429, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000429, 4) | (unique, 0x3b200, 4) | inferred |
| 132 | 0x59eb94 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 133 | 0x59eb98 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 134 | 0x59eb9c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 135 | 0x59eba0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 136 | 0x59eba0 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x59eba0 | (unique, 0x100002ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 138 | 0x59eba0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029d, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 139 | 0x59eba4 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 140 | 0x59ebac | if ((unique, 0x1000018b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000018b, 1) | inferred |
| 141 | 0x59ebac | (unique, 0x3b200, 4) = phi((unique, 0x1000041d, 4), (unique, 0x10000421, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000041d, 4), (unique, 0x10000421, 4) | inferred |
| 142 | 0x59ebac | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 143 | 0x59ebac | (unique, 0x1000018b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000018b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 144 | 0x59ebac | (unique, 0x1000041d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000041d, 4) | (register, 0x4040, 4) | inferred |
| 145 | 0x59ebac | (unique, 0x10000421, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000421, 4) | (unique, 0x3b200, 4) | inferred |
| 146 | 0x59ebb0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 147 | 0x59ebb4 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 148 | 0x59ebb8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 149 | 0x59ebbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 150 | 0x59ebbc | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x59ebbc | (unique, 0x100002c5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 152 | 0x59ebbc | (unique, 0xc200, 8) = ptradd((unique, 0x100002b5, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 153 | 0x59ebc4 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 154 | 0x59ebcc | if ((unique, 0x10000190, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000190, 1) | inferred |
| 155 | 0x59ebcc | (unique, 0x3b200, 4) = phi((unique, 0x10000415, 4), (unique, 0x10000419, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000415, 4), (unique, 0x10000419, 4) | inferred |
| 156 | 0x59ebcc | (register, 0x4058, 4) = copy((const, 0xa, 4)) | (register, 0x4058, 4) | (const, 0xa, 4) | inferred |
| 157 | 0x59ebcc | (unique, 0x10000190, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000190, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 158 | 0x59ebcc | (unique, 0x10000415, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000415, 4) | (register, 0x4058, 4) | inferred |
| 159 | 0x59ebcc | (unique, 0x10000419, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000419, 4) | (unique, 0x3b200, 4) | inferred |
| 160 | 0x59ebd0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 161 | 0x59ebd4 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 162 | 0x59ebd8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 163 | 0x59ebdc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 164 | 0x59ebdc | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x59ebdc | (unique, 0x100002dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 166 | 0x59ebdc | (unique, 0xc200, 8) = ptradd((unique, 0x100002cd, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 167 | 0x59ebe0 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 168 | 0x59ebe8 | if ((unique, 0x10000195, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000195, 1) | inferred |
| 169 | 0x59ebe8 | (unique, 0x3b200, 4) = phi((unique, 0x1000040d, 4), (unique, 0x10000411, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000040d, 4), (unique, 0x10000411, 4) | inferred |
| 170 | 0x59ebe8 | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 171 | 0x59ebe8 | (unique, 0x10000195, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000195, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 172 | 0x59ebe8 | (unique, 0x1000040d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000040d, 4) | (register, 0x4040, 4) | inferred |
| 173 | 0x59ebe8 | (unique, 0x10000411, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000411, 4) | (unique, 0x3b200, 4) | inferred |
| 174 | 0x59ebec | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 175 | 0x59ebf0 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 176 | 0x59ebf4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 177 | 0x59ebf8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 178 | 0x59ebf8 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x59ebf8 | (unique, 0x100002f5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 180 | 0x59ebf8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002e5, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 181 | 0x59ec00 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 182 | 0x59ec04 | (register, 0x4058, 4) = copy((const, 0xc, 4)) | (register, 0x4058, 4) | (const, 0xc, 4) | inferred |
| 183 | 0x59ec08 | if ((unique, 0x1000019a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000019a, 1) | inferred |
| 184 | 0x59ec08 | (unique, 0x3b200, 4) = phi((unique, 0x10000405, 4), (unique, 0x10000409, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000405, 4), (unique, 0x10000409, 4) | inferred |
| 185 | 0x59ec08 | (unique, 0x1000019a, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000019a, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 186 | 0x59ec08 | (unique, 0x10000405, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000405, 4) | (register, 0x4058, 4) | inferred |
| 187 | 0x59ec08 | (unique, 0x10000409, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000409, 4) | (unique, 0x3b200, 4) | inferred |
| 188 | 0x59ec0c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 189 | 0x59ec10 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 190 | 0x59ec14 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 191 | 0x59ec18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 192 | 0x59ec18 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x59ec18 | (unique, 0x1000030d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 194 | 0x59ec18 | (unique, 0xc200, 8) = ptradd((unique, 0x100002fd, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 195 | 0x59ec1c | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 196 | 0x59ec24 | if ((unique, 0x1000019f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000019f, 1) | inferred |
| 197 | 0x59ec24 | (unique, 0x3b200, 4) = phi((unique, 0x100003fd, 4), (unique, 0x10000401, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003fd, 4), (unique, 0x10000401, 4) | inferred |
| 198 | 0x59ec24 | (register, 0x4040, 4) = copy((const, 0xd, 4)) | (register, 0x4040, 4) | (const, 0xd, 4) | inferred |
| 199 | 0x59ec24 | (unique, 0x1000019f, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000019f, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 200 | 0x59ec24 | (unique, 0x100003fd, 4) = copy((register, 0x4040, 4)) | (unique, 0x100003fd, 4) | (register, 0x4040, 4) | inferred |
| 201 | 0x59ec24 | (unique, 0x10000401, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000401, 4) | (unique, 0x3b200, 4) | inferred |
| 202 | 0x59ec28 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 203 | 0x59ec2c | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 204 | 0x59ec30 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 205 | 0x59ec34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 206 | 0x59ec34 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x59ec34 | (unique, 0x10000325, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 208 | 0x59ec34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000315, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 209 | 0x59ec3c | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 210 | 0x59ec40 | (register, 0x4058, 4) = copy((const, 0xe, 4)) | (register, 0x4058, 4) | (const, 0xe, 4) | inferred |
| 211 | 0x59ec44 | if ((unique, 0x100001a4, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001a4, 1) | inferred |
| 212 | 0x59ec44 | (unique, 0x3b200, 4) = phi((unique, 0x100003f5, 4), (unique, 0x100003f9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003f5, 4), (unique, 0x100003f9, 4) | inferred |
| 213 | 0x59ec44 | (unique, 0x100001a4, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001a4, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 214 | 0x59ec44 | (unique, 0x100003f5, 4) = copy((register, 0x4058, 4)) | (unique, 0x100003f5, 4) | (register, 0x4058, 4) | inferred |
| 215 | 0x59ec44 | (unique, 0x100003f9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100003f9, 4) | (unique, 0x3b200, 4) | inferred |
| 216 | 0x59ec48 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 217 | 0x59ec4c | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 218 | 0x59ec50 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 219 | 0x59ec54 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 220 | 0x59ec58 | (register, 0x4048, 4) = copy((const, 0xf, 4)) | (register, 0x4048, 4) | (const, 0xf, 4) | inferred |
| 221 | 0x59ec5c | if ((unique, 0x100001a9, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001a9, 1) | inferred |
| 222 | 0x59ec5c | (unique, 0x3b200, 4) = phi((unique, 0x100003ed, 4), (unique, 0x100003f1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003ed, 4), (unique, 0x100003f1, 4) | inferred |
| 223 | 0x59ec5c | (unique, 0x100001a9, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001a9, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 224 | 0x59ec5c | (unique, 0x100003ed, 4) = copy((register, 0x4048, 4)) | (unique, 0x100003ed, 4) | (register, 0x4048, 4) | inferred |
| 225 | 0x59ec5c | (unique, 0x100003f1, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100003f1, 4) | (unique, 0x3b200, 4) | inferred |
| 226 | 0x59ec60 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 227 | 0x59ec64 | if ((register, 0x108, 1)) goto (ram, 0x59ea8c, 1) |  | (ram, 0x59ea8c, 1), (register, 0x108, 1) | inferred |
| 228 | 0x59ec68 | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 229 | 0x59ec68 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x59ec68 | (unique, 0x22800, 8) = ptradd((unique, 0x1000032d, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000032d, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 231 | 0x59ec6c | *((unique, 0x100003cd, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (register, 0x4008, 8) | exact |
| 232 | 0x59ec6c | (unique, 0x100003cd, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 233 | 0x59ec78 | *((unique, 0x100003dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x0, 1) | exact |
| 234 | 0x59ec78 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x100003dd, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 235 | 0x59ec78 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x22800, 8), (const, 0x9, 8)) | (unique, 0x100003e5, 8) | (unique, 0x22800, 8), (const, 0x9, 8) | inferred |
| 236 | 0x59ec78 | *((unique, 0x100003e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 1) | exact |
| 237 | 0x59ec7c | (ram, 0x325aa0, 8)((unique, 0x10000465, 8), (unique, 0x1000046d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000465, 8), (unique, 0x1000046d, 8) | inferred |
| 238 | 0x59ec7c | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x59ec7c | (unique, 0x10000465, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000465, 8) | (register, 0x4008, 8) | inferred |
| 240 | 0x59ec7c | (unique, 0x1000046d, 8) = cast((unique, 0x22800, 8)) | (unique, 0x1000046d, 8) | (unique, 0x22800, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x59ea78\n0x59ea80"]
    BB1["Block 1\n0x59ea84\n0x59ea88"]
    BB2["Block 2\n0x59ea90\n0x59ea98"]
    BB3["Block 3\n0x59ea9c\n0x59eaa4"]
    BB4["Block 4\n0x59eaa8\n0x59eabc"]
    BB5["Block 5\n0x59eabc\n0x59eabc"]
    BB6["Block 6\n0x59eabc\n0x59eac4"]
    BB7["Block 7\n0x59eac8\n0x59eadc"]
    BB8["Block 8\n0x59eadc\n0x59eadc"]
    BB9["Block 9\n0x59eadc\n0x59eae4"]
    BB10["Block 10\n0x59eae8\n0x59eaf8"]
    BB11["Block 11\n0x59eaf8\n0x59eaf8"]
    BB12["Block 12\n0x59eaf8\n0x59eb00"]
    BB13["Block 13\n0x59eb04\n0x59eb18"]
    BB14["Block 14\n0x59eb18\n0x59eb18"]
    BB15["Block 15\n0x59eb18\n0x59eb20"]
    BB16["Block 16\n0x59eb24\n0x59eb34"]
    BB17["Block 17\n0x59eb34\n0x59eb34"]
    BB18["Block 18\n0x59eb34\n0x59eb3c"]
    BB19["Block 19\n0x59eb40\n0x59eb54"]
    BB20["Block 20\n0x59eb54\n0x59eb54"]
    BB21["Block 21\n0x59eb54\n0x59eb5c"]
    BB22["Block 22\n0x59eb60\n0x59eb70"]
    BB23["Block 23\n0x59eb70\n0x59eb70"]
    BB24["Block 24\n0x59eb70\n0x59eb78"]
    BB25["Block 25\n0x59eb7c\n0x59eb90"]
    BB26["Block 26\n0x59eb90\n0x59eb90"]
    BB27["Block 27\n0x59eb90\n0x59eb98"]
    BB28["Block 28\n0x59eb9c\n0x59ebac"]
    BB29["Block 29\n0x59ebac\n0x59ebac"]
    BB30["Block 30\n0x59ebac\n0x59ebb4"]
    BB31["Block 31\n0x59ebb8\n0x59ebcc"]
    BB32["Block 32\n0x59ebcc\n0x59ebcc"]
    BB33["Block 33\n0x59ebcc\n0x59ebd4"]
    BB34["Block 34\n0x59ebd8\n0x59ebe8"]
    BB35["Block 35\n0x59ebe8\n0x59ebe8"]
    BB36["Block 36\n0x59ebe8\n0x59ebf0"]
    BB37["Block 37\n0x59ebf4\n0x59ec08"]
    BB38["Block 38\n0x59ec08\n0x59ec08"]
    BB39["Block 39\n0x59ec08\n0x59ec10"]
    BB40["Block 40\n0x59ec14\n0x59ec24"]
    BB41["Block 41\n0x59ec24\n0x59ec24"]
    BB42["Block 42\n0x59ec24\n0x59ec2c"]
    BB43["Block 43\n0x59ec30\n0x59ec44"]
    BB44["Block 44\n0x59ec44\n0x59ec44"]
    BB45["Block 45\n0x59ec44\n0x59ec4c"]
    BB46["Block 46\n0x59ec50\n0x59ec5c"]
    BB47["Block 47\n0x59ec5c\n0x59ec5c"]
    BB48["Block 48\n0x59ec5c\n0x59ec64"]
    BB49["Block 49\n0x59ec68\n0x59ec7c"]
    BB50["Block 50\n0x59ea8c\n0x59ea8c"]
    BB0 -->|"branch false"| BB50
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB50
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB50
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB50
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB50
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB50
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB50
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB50
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB50
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB50
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB50
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB50
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB50
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB50
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB50
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB50
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ea78 | 0x59ea80 | 0 | 2 |
| 1 | 0x59ea84 | 0x59ea88 | 1 | 2 |
| 2 | 0x59ea90 | 0x59ea98 | 1 | 2 |
| 3 | 0x59ea9c | 0x59eaa4 | 1 | 2 |
| 4 | 0x59eaa8 | 0x59eabc | 1 | 2 |
| 5 | 0x59eabc | 0x59eabc | 1 | 1 |
| 6 | 0x59eabc | 0x59eac4 | 2 | 2 |
| 7 | 0x59eac8 | 0x59eadc | 1 | 2 |
| 8 | 0x59eadc | 0x59eadc | 1 | 1 |
| 9 | 0x59eadc | 0x59eae4 | 2 | 2 |
| 10 | 0x59eae8 | 0x59eaf8 | 1 | 2 |
| 11 | 0x59eaf8 | 0x59eaf8 | 1 | 1 |
| 12 | 0x59eaf8 | 0x59eb00 | 2 | 2 |
| 13 | 0x59eb04 | 0x59eb18 | 1 | 2 |
| 14 | 0x59eb18 | 0x59eb18 | 1 | 1 |
| 15 | 0x59eb18 | 0x59eb20 | 2 | 2 |
| 16 | 0x59eb24 | 0x59eb34 | 1 | 2 |
| 17 | 0x59eb34 | 0x59eb34 | 1 | 1 |
| 18 | 0x59eb34 | 0x59eb3c | 2 | 2 |
| 19 | 0x59eb40 | 0x59eb54 | 1 | 2 |
| 20 | 0x59eb54 | 0x59eb54 | 1 | 1 |
| 21 | 0x59eb54 | 0x59eb5c | 2 | 2 |
| 22 | 0x59eb60 | 0x59eb70 | 1 | 2 |
| 23 | 0x59eb70 | 0x59eb70 | 1 | 1 |
| 24 | 0x59eb70 | 0x59eb78 | 2 | 2 |
| 25 | 0x59eb7c | 0x59eb90 | 1 | 2 |
| 26 | 0x59eb90 | 0x59eb90 | 1 | 1 |
| 27 | 0x59eb90 | 0x59eb98 | 2 | 2 |
| 28 | 0x59eb9c | 0x59ebac | 1 | 2 |
| 29 | 0x59ebac | 0x59ebac | 1 | 1 |
| 30 | 0x59ebac | 0x59ebb4 | 2 | 2 |
| 31 | 0x59ebb8 | 0x59ebcc | 1 | 2 |
| 32 | 0x59ebcc | 0x59ebcc | 1 | 1 |
| 33 | 0x59ebcc | 0x59ebd4 | 2 | 2 |
| 34 | 0x59ebd8 | 0x59ebe8 | 1 | 2 |
| 35 | 0x59ebe8 | 0x59ebe8 | 1 | 1 |
| 36 | 0x59ebe8 | 0x59ebf0 | 2 | 2 |
| 37 | 0x59ebf4 | 0x59ec08 | 1 | 2 |
| 38 | 0x59ec08 | 0x59ec08 | 1 | 1 |
| 39 | 0x59ec08 | 0x59ec10 | 2 | 2 |
| 40 | 0x59ec14 | 0x59ec24 | 1 | 2 |
| 41 | 0x59ec24 | 0x59ec24 | 1 | 1 |
| 42 | 0x59ec24 | 0x59ec2c | 2 | 2 |
| 43 | 0x59ec30 | 0x59ec44 | 1 | 2 |
| 44 | 0x59ec44 | 0x59ec44 | 1 | 1 |
| 45 | 0x59ec44 | 0x59ec4c | 2 | 2 |
| 46 | 0x59ec50 | 0x59ec5c | 1 | 2 |
| 47 | 0x59ec5c | 0x59ec5c | 1 | 1 |
| 48 | 0x59ec5c | 0x59ec64 | 2 | 2 |
| 49 | 0x59ec68 | 0x59ec7c | 1 | 0 |
| 50 | 0x59ea8c | 0x59ea8c | 19 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x59ea78\n0x59ea83"]
    BB1["Block 1\n0x59ea84\n0x59ea8b"]
    BB2["Block 2\n0x59ea8c\n0x59ea8f"]
    BB3["Block 3\n0x59ea90\n0x59ea9b"]
    BB4["Block 4\n0x59ea9c\n0x59eaa7"]
    BB5["Block 5\n0x59eaa8\n0x59eac7"]
    BB6["Block 6\n0x59eac8\n0x59eae7"]
    BB7["Block 7\n0x59eae8\n0x59eb03"]
    BB8["Block 8\n0x59eb04\n0x59eb23"]
    BB9["Block 9\n0x59eb24\n0x59eb3f"]
    BB10["Block 10\n0x59eb40\n0x59eb5f"]
    BB11["Block 11\n0x59eb60\n0x59eb7b"]
    BB12["Block 12\n0x59eb7c\n0x59eb9b"]
    BB13["Block 13\n0x59eb9c\n0x59ebb7"]
    BB14["Block 14\n0x59ebb8\n0x59ebd7"]
    BB15["Block 15\n0x59ebd8\n0x59ebf3"]
    BB16["Block 16\n0x59ebf4\n0x59ec13"]
    BB17["Block 17\n0x59ec14\n0x59ec2f"]
    BB18["Block 18\n0x59ec30\n0x59ec4f"]
    BB19["Block 19\n0x59ec50\n0x59ec67"]
    BB20["Block 20\n0x59ec68\n0x59ec7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ea78 | 0x59ea83 | 3 |
| 1 | 0x59ea84 | 0x59ea8b | 2 |
| 2 | 0x59ea8c | 0x59ea8f | 1 |
| 3 | 0x59ea90 | 0x59ea9b | 3 |
| 4 | 0x59ea9c | 0x59eaa7 | 3 |
| 5 | 0x59eaa8 | 0x59eac7 | 8 |
| 6 | 0x59eac8 | 0x59eae7 | 8 |
| 7 | 0x59eae8 | 0x59eb03 | 7 |
| 8 | 0x59eb04 | 0x59eb23 | 8 |
| 9 | 0x59eb24 | 0x59eb3f | 7 |
| 10 | 0x59eb40 | 0x59eb5f | 8 |
| 11 | 0x59eb60 | 0x59eb7b | 7 |
| 12 | 0x59eb7c | 0x59eb9b | 8 |
| 13 | 0x59eb9c | 0x59ebb7 | 7 |
| 14 | 0x59ebb8 | 0x59ebd7 | 8 |
| 15 | 0x59ebd8 | 0x59ebf3 | 7 |
| 16 | 0x59ebf4 | 0x59ec13 | 8 |
| 17 | 0x59ec14 | 0x59ec2f | 7 |
| 18 | 0x59ec30 | 0x59ec4f | 8 |
| 19 | 0x59ec50 | 0x59ec67 | 6 |
| 20 | 0x59ec68 | 0x59ec7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 9 | 10 |
| 12 | 13 |
| 15 | 16 |
| 18 | 19 |
| 21 | 22 |
| 24 | 25 |
| 27 | 28 |
| 30 | 31 |
| 33 | 34 |
| 36 | 37 |
| 39 | 40 |
| 42 | 43 |
| 45 | 46 |
| 48 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccidentManager * |
| parameter | pInjuredPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportAccident["ReportAccident"]
    ReportAccident_caller["ReportAccident"]
    ReportAccident_caller --> ReportAccident
    RegisterReference_callee["RegisterReference"]
    ReportAccident -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportAccident` | `CAccidentManager` | `0x3300e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x59ec7c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949120` | — | — | DATA | No | Yes |
| `0x3300ec` | CAccidentManager::ReportAccident | CAccidentManager | COMPUTED_CALL | Yes | Yes |
| `0x8778c0` | — | — | INDIRECTION | No | Yes |
| `0x8cc098` | — | — | DATA | No | Yes |

## Class Context: `CAccidentManager`

```mermaid
classDiagram
    class CAccidentManager {
        CAccident[16] m_accidents
        ComputeNoOfFreeAccidents()
        GetNearestFreeAccidentExceptThisOne()
        GetNearestFreeAccident()
        ReportAccident()
        CAccidentManager()
    }
    note "No inheritance relations found"
```


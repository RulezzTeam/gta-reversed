# Function: `CreateInstance`

> **Qualified Name:** `CDamageAtomicModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b1c0` |
| **Signature** | `RwObject * CreateInstance(CDamageAtomicModelInfo * this, RwMatrix * pMatrix)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CDamageAtomicModelInfo` |
| **Class** | `CDamageAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x55b1c0` .. `0x55b2a3` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:533
DWARF DIE: 7f537f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwObject * CreateInstance(CDamageAtomicModelInfo * this, RwMatrix * pMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b1c0
 * Qualified namespace: CDamageAtomicModelInfo
 * Class / struct (namespace): CDamageAtomicModelInfo
 * Signature: RwObject * CreateInstance(CDamageAtomicModelInfo * this, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 */

/* AtomicModelInfo.cpp:533
   DWARF DIE: 7f537f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwObject * CreateInstance(CDamageAtomicModelInfo * this, RwMatrix *
   pMatrix) */

RwObject * __thiscall
CDamageAtomicModelInfo::CreateInstance(CDamageAtomicModelInfo *this,RwMatrix *pMatrix)

{
  RwReal RVar1;
  RwReal RVar2;
  RpAtomic *pRVar3;
  RwFrame *pRVar4;
  
  if (m_bCreateDamagedVersion) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
    if (this->m_pDamageAtomic != (RpAtomic *)0x0) {
      pRVar3 = RpAtomicClone(this->m_pDamageAtomic);
      pRVar4 = RwFrameCreate();
      RVar1 = (pMatrix->pos).x;
      RVar2 = (pMatrix->pos).y;
      *(undefined8 *)&(pRVar4->modelling).pos.z = *(undefined8 *)&(pMatrix->pos).z;
      (pRVar4->modelling).pos.x = RVar1;
      (pRVar4->modelling).pos.y = RVar2;
      RVar1 = (pMatrix->at).x;
      RVar2 = (pMatrix->at).y;
      *(undefined8 *)&(pRVar4->modelling).at.z = *(undefined8 *)&(pMatrix->at).z;
      (pRVar4->modelling).at.x = RVar1;
      (pRVar4->modelling).at.y = RVar2;
      RVar1 = (pMatrix->up).x;
      RVar2 = (pMatrix->up).y;
      *(undefined8 *)&(pRVar4->modelling).up.z = *(undefined8 *)&(pMatrix->up).z;
      (pRVar4->modelling).up.x = RVar1;
      (pRVar4->modelling).up.y = RVar2;
      RVar1 = (pMatrix->right).x;
      RVar2 = (pMatrix->right).y;
      *(undefined8 *)&(pRVar4->modelling).right.z = *(undefined8 *)&(pMatrix->right).z;
      (pRVar4->modelling).right.x = RVar1;
      (pRVar4->modelling).right.y = RVar2;
      RpAtomicSetFrame(pRVar3,pRVar4);
      return (RwObject *)pRVar3;
    }
  }
  else {
                    /* Begin: inline RwObject * CreateInstance(CAtomicModelInfo * this, RwMatrix *
                       pMatrix)
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
    if ((this->super_CAtomicModelInfo).super_CBaseModelInfo.m_pRwObject != (RwObject *)0x0) {
      CBaseModelInfo::AddRef((CBaseModelInfo *)this);
      pRVar3 = RpAtomicClone((RpAtomic *)
                             (this->super_CAtomicModelInfo).super_CBaseModelInfo.m_pRwObject);
      pRVar4 = RwFrameCreate();
      RVar1 = (pMatrix->pos).x;
      RVar2 = (pMatrix->pos).y;
      *(undefined8 *)&(pRVar4->modelling).pos.z = *(undefined8 *)&(pMatrix->pos).z;
      (pRVar4->modelling).pos.x = RVar1;
      (pRVar4->modelling).pos.y = RVar2;
      RVar1 = (pMatrix->at).x;
      RVar2 = (pMatrix->at).y;
      *(undefined8 *)&(pRVar4->modelling).at.z = *(undefined8 *)&(pMatrix->at).z;
      (pRVar4->modelling).at.x = RVar1;
      (pRVar4->modelling).at.y = RVar2;
      RVar1 = (pMatrix->up).x;
      RVar2 = (pMatrix->up).y;
      *(undefined8 *)&(pRVar4->modelling).up.z = *(undefined8 *)&(pMatrix->up).z;
      (pRVar4->modelling).up.x = RVar1;
      (pRVar4->modelling).up.y = RVar2;
      RVar1 = (pMatrix->right).x;
      RVar2 = (pMatrix->right).y;
      *(undefined8 *)&(pRVar4->modelling).right.z = *(undefined8 *)&(pMatrix->right).z;
      (pRVar4->modelling).right.x = RVar1;
      (pRVar4->modelling).right.y = RVar2;
      RpAtomicSetFrame(pRVar3,pRVar4);
      CBaseModelInfo::RemoveRef((CBaseModelInfo *)this);
      return (RwObject *)pRVar3;
    }
  }
  return (RwObject *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b1e4` | **CBRANCH** | `` | `(ram, 0x55b230, 1), (ram, 0xb06660, 1)` | Conditional branch based on boolean condition |
| 1 | `0x55b1e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55b1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55b1ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x55b1ec` | **CBRANCH** | `` | `(ram, 0x55b28c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55b1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x55b1f0` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x55b1f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 8 | `0x55b1f8` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x55b1fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000732, 8)` | Load value from memory address |
| 10 | `0x55b1fc` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55b1fc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55b1fc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55b1fc` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55b1fc` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55b1fc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55b1fc` | **LOAD** | `(unique, 0x10000432, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 17 | `0x55b1fc` | **LOAD** | `(unique, 0x10000436, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 18 | `0x55b1fc` | **CAST** | `(unique, 0x10000732, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 19 | `0x55b20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 20 | `0x55b20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x10000432, 4)` | Store value to memory address |
| 21 | `0x55b20c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x55b20c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55b20c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55b20c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100000fa, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55b20c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55b20c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55b20c` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55b20c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55b20c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55b20c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55b20c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x55b20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000462, 8), (unique, 0x10000436, 4)` | Store value to memory address |
| 33 | `0x55b20c` | **CAST** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 34 | `0x55b210` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000742, 8)` | Load value from memory address |
| 35 | `0x55b210` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55b210` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55b210` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55b210` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55b210` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55b210` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55b210` | **LOAD** | `(unique, 0x1000048a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000472, 8)` | Load value from memory address |
| 42 | `0x55b210` | **LOAD** | `(unique, 0x1000048e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 43 | `0x55b210` | **CAST** | `(unique, 0x10000742, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 44 | `0x55b214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 45 | `0x55b214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8), (unique, 0x1000048a, 4)` | Store value to memory address |
| 46 | `0x55b214` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x55b214` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55b214` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55b214` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000132, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55b214` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x100002e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55b214` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x55b214` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55b214` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55b214` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55b214` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x55b214` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55b214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8), (unique, 0x1000048e, 4)` | Store value to memory address |
| 58 | `0x55b214` | **CAST** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 59 | `0x55b218` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000752, 8)` | Load value from memory address |
| 60 | `0x55b218` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55b218` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55b218` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55b218` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55b218` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55b218` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x55b218` | **LOAD** | `(unique, 0x100004e2, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 67 | `0x55b218` | **LOAD** | `(unique, 0x100004e6, 4)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 68 | `0x55b218` | **CAST** | `(unique, 0x10000752, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 69 | `0x55b21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 70 | `0x55b21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (unique, 0x100004e2, 4)` | Store value to memory address |
| 71 | `0x55b21c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x55b21c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55b21c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x55b21c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x1000016a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x55b21c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x55b21c` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x55b21c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x55b21c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x55b21c` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55b21c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x55b21c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x1000050a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x55b21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (unique, 0x100004e6, 4)` | Store value to memory address |
| 83 | `0x55b21c` | **CAST** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 84 | `0x55b220` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 85 | `0x55b220` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x55b220` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x55b220` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x55b220` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x55b220` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x55b220` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x55b220` | **LOAD** | `(unique, 0x1000053a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000522, 8)` | Load value from memory address |
| 92 | `0x55b220` | **LOAD** | `(unique, 0x1000053e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 93 | `0x55b220` | **CAST** | `(unique, 0x10000762, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 94 | `0x55b224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 95 | `0x55b224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x1000053a, 4)` | Store value to memory address |
| 96 | `0x55b224` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x55b224` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x55b224` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x55b224` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x55b224` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x55b224` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x55b224` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x55b224` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x55b224` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x55b224` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x55b224` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55b224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x1000053e, 4)` | Store value to memory address |
| 108 | `0x55b224` | **CAST** | `(unique, 0x1000076a, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 109 | `0x55b228` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x55b228` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x55b230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x55b230` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x55b230` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55b230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x55b234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x55b234` | **CBRANCH** | `` | `(ram, 0x55b28c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x55b23c` | **CALL** | `` | `(ram, 0x3314b0, 8), (unique, 0x100006d2, 8)` | Direct function call |
| 118 | `0x55b23c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x55b23c` | **CAST** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x55b240` | **LOAD** | `(unique, 0x100006da, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x55b240` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x55b240` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x55b240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x55b240` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 125 | `0x55b244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x55b244` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x55b24c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 128 | `0x55b24c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x55b250` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e2, 8)` | Load value from memory address |
| 130 | `0x55b250` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x55b250` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x55b250` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x55b250` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x55b250` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x55b250` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000582, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x55b250` | **LOAD** | `(unique, 0x10000592, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 137 | `0x55b250` | **LOAD** | `(unique, 0x10000596, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 138 | `0x55b250` | **CAST** | `(unique, 0x100006e2, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 139 | `0x55b260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 140 | `0x55b260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8), (unique, 0x10000592, 4)` | Store value to memory address |
| 141 | `0x55b260` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x55b260` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x55b260` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x55b260` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x100001fa, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x55b260` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x1000035a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x55b260` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x55b260` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000059a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x55b260` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x55b260` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x55b260` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005b2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x55b260` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x100005ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x55b260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8), (unique, 0x10000596, 4)` | Store value to memory address |
| 153 | `0x55b260` | **CAST** | `(unique, 0x100006ea, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 154 | `0x55b264` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 155 | `0x55b264` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x55b264` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x55b264` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x55b264` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x55b264` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x55b264` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x55b264` | **LOAD** | `(unique, 0x100005ea, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8)` | Load value from memory address |
| 162 | `0x55b264` | **LOAD** | `(unique, 0x100005ee, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8)` | Load value from memory address |
| 163 | `0x55b264` | **CAST** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 164 | `0x55b268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 165 | `0x55b268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000602, 8), (unique, 0x100005ea, 4)` | Store value to memory address |
| 166 | `0x55b268` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x55b268` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x55b268` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x55b268` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000232, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x55b268` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x55b268` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x55b268` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005f2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x55b268` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x55b268` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x55b268` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x55b268` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x55b268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061a, 8), (unique, 0x100005ee, 4)` | Store value to memory address |
| 178 | `0x55b268` | **CAST** | `(unique, 0x100006fa, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 179 | `0x55b26c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000702, 8)` | Load value from memory address |
| 180 | `0x55b26c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x55b26c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x55b26c` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x55b26c` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x55b26c` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x55b26c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x55b26c` | **LOAD** | `(unique, 0x10000642, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8)` | Load value from memory address |
| 187 | `0x55b26c` | **LOAD** | `(unique, 0x10000646, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8)` | Load value from memory address |
| 188 | `0x55b26c` | **CAST** | `(unique, 0x10000702, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 189 | `0x55b270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 190 | `0x55b270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (unique, 0x10000642, 4)` | Store value to memory address |
| 191 | `0x55b270` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x55b270` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x55b270` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x55b270` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000026a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x55b270` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x55b270` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x55b270` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x55b270` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x55b270` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x55b270` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x55b270` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x55b270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x10000646, 4)` | Store value to memory address |
| 203 | `0x55b270` | **CAST** | `(unique, 0x1000070a, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 204 | `0x55b274` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000712, 8)` | Load value from memory address |
| 205 | `0x55b274` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x55b274` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x55b274` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x55b274` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x55b274` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x55b274` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x55b274` | **LOAD** | `(unique, 0x1000069a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 212 | `0x55b274` | **LOAD** | `(unique, 0x1000069e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000692, 8)` | Load value from memory address |
| 213 | `0x55b274` | **CAST** | `(unique, 0x10000712, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 214 | `0x55b278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 215 | `0x55b278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8), (unique, 0x1000069a, 4)` | Store value to memory address |
| 216 | `0x55b278` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x55b278` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x55b278` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x55b278` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x55b278` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100003b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x55b278` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x55b278` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x55b278` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x55b278` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x55b278` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x55b278` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x55b278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8), (unique, 0x1000069e, 4)` | Store value to memory address |
| 228 | `0x55b278` | **CAST** | `(unique, 0x1000071a, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 229 | `0x55b27c` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 230 | `0x55b27c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x55b284` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x10000722, 8)` | Direct function call |
| 232 | `0x55b284` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x55b284` | **CAST** | `(unique, 0x10000722, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 234 | `0x55b290` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 235 | `0x55b290` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 236 | `0x55b290` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 237 | `0x55b290` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 238 | `0x55b2a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 239 | `0x55b2a0` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 240 | `0x55b2a0` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 241 | `0x55b2a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000072a, 8)` | Return from current function |
| 242 | `0x55b2a0` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 243 | `0x55b2a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000772, 8)` | Return from current function |
| 244 | `0x55b2a0` | **CAST** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x55b2a0` | **CAST** | `(unique, 0x10000772, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (register, 0x4008, 8) | ? | — | 399 | 595 | 196 |
| this | (register, 0x4000, 8) | ? | — | 397 | 616 | 219 |
| RVar2 | (unique, 0x10000436, 4) | ? | — | 507 | 514 | 7 |
| RVar2 | (unique, 0x1000048e, 4) | ? | — | 520 | 527 | 7 |
| RVar2 | (unique, 0x100004e6, 4) | ? | — | 533 | 540 | 7 |
| RVar2 | (unique, 0x1000053e, 4) | ? | — | 546 | 553 | 7 |
| RVar2 | (unique, 0x10000596, 4) | ? | — | 559 | 566 | 7 |
| RVar2 | (unique, 0x100005ee, 4) | ? | — | 572 | 579 | 7 |
| RVar2 | (unique, 0x10000646, 4) | ? | — | 585 | 592 | 7 |
| RVar2 | (unique, 0x1000069e, 4) | ? | — | 598 | 605 | 7 |
| RVar1 | (unique, 0x10000432, 4) | ? | — | 178 | 506 | 328 |
| RVar1 | (unique, 0x1000048a, 4) | ? | — | 181 | 519 | 338 |
| RVar1 | (unique, 0x100004e2, 4) | ? | — | 184 | 532 | 348 |
| RVar1 | (unique, 0x1000053a, 4) | ? | — | 187 | 545 | 358 |
| RVar1 | (unique, 0x10000592, 4) | ? | — | 190 | 558 | 368 |
| RVar1 | (unique, 0x100005ea, 4) | ? | — | 193 | 571 | 378 |
| RVar1 | (unique, 0x10000642, 4) | ? | — | 196 | 584 | 388 |
| RVar1 | (unique, 0x1000069a, 4) | ? | — | 199 | 597 | 398 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 103 | 602 | 499 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 40 | 550 | 510 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 100 | 389 | 289 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 37 | 394 | 357 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | RwMatrix * | 1 |
| this | CDamageAtomicModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CDamageAtomicModelInfo * | (register, 0x4000, 8) |
| pRVar4 | RwFrame * | (register, 0x4000, 8) |
| pRVar4 | RwFrame * | (register, 0x4000, 8) |
| pRVar3 | RpAtomic * | (register, 0x4000, 8) |
| pRVar3 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 22 | Edges: 95

## Decompiler AST

Nodes: 499 | Edges: 498

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b1c0 | — |
| block_1 | BlockNode | B1 | 0x55b230 | — |
| block_2 | BlockNode | B2 | 0x55b238 | — |
| block_3 | BlockNode | B3 | 0x55b1e8 | — |
| block_4 | BlockNode | B4 | 0x55b1f0 | — |
| block_5 | BlockNode | B5 | 0x55b28c | — |
| stmt_0 | StmtNode | branch | 0x55b1e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x55b230, 1), (ram, 0xb06660, 1) | — | — |
| stmt_2 | StmtNode | load | 0x55b1e8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b1e8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b1ec | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55b1ec | 4 |
| expr_9 | ExprNode | None (ram, 0x55b28c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55b1f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b1f0 | 6 |
| expr_13 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | call | 0x55b1f8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b1f8 | 8 |
| expr_17 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | load | 0x55b1fc | 9 |
| expr_19 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000732, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55b1fc | 10 |
| expr_21 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b1fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b1fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000412, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55b1fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55b1fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000422, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b1fc | 15 |
| expr_31 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x55b1fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000432, 4) (const, 0x1b1, 4), (unique, 0x1000041a, 8) | — | — |
| stmt_34 | StmtNode | load | 0x55b1fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000436, 4) (const, 0x1b1, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55b1fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000732, 8) (unique, 0x10000048, 8) | — | — |
| stmt_38 | StmtNode | store | 0x55b20c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073a, 8), (register, 0x5008, 8) | — | — |
| stmt_40 | StmtNode | store | 0x55b20c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x10000432, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55b20c | 21 |
| expr_43 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xb1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55b20c | 22 |
| expr_45 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xb2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55b20c | 23 |
| expr_47 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55b20c | 24 |
| expr_49 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100000fa, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55b20c | 25 |
| expr_51 | ExprNode | (unique, 0x10000088, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55b20c | 26 |
| expr_53 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55b20c | 27 |
| expr_55 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55b20c | 28 |
| expr_57 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55b20c | 29 |
| expr_59 | ExprNode | (unique, 0x10000452, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b20c | 30 |
| expr_61 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000452, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55b20c | 31 |
| expr_63 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x55b20c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000462, 8), (unique, 0x10000436, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55b20c | 33 |
| expr_67 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x10000088, 8) | — | — |
| stmt_68 | StmtNode | load | 0x55b210 | 34 |
| expr_69 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000742, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55b210 | 35 |
| expr_71 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55b210 | 36 |
| expr_73 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55b210 | 37 |
| expr_75 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55b210 | 38 |
| expr_77 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55b210 | 39 |
| expr_79 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55b210 | 40 |
| expr_81 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000047a, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x55b210 | 41 |
| expr_83 | ExprNode | (unique, 0x1000048a, 4) (const, 0x1b1, 4), (unique, 0x10000472, 8) | — | — |
| stmt_84 | StmtNode | load | 0x55b210 | 42 |
| expr_85 | ExprNode | (unique, 0x1000048e, 4) (const, 0x1b1, 4), (unique, 0x10000482, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55b210 | 43 |
| expr_87 | ExprNode | (unique, 0x10000742, 8) (unique, 0x10000050, 8) | — | — |
| stmt_88 | StmtNode | store | 0x55b214 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074a, 8), (register, 0x5008, 8) | — | — |
| stmt_90 | StmtNode | store | 0x55b214 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a2, 8), (unique, 0x1000048a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55b214 | 46 |
| expr_93 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xb4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55b214 | 47 |
| expr_95 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xb5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55b214 | 48 |
| expr_97 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55b214 | 49 |
| expr_99 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000132, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55b214 | 50 |
| expr_101 | ExprNode | (unique, 0x10000090, 8) (unique, 0x100002e2, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55b214 | 51 |
| expr_103 | ExprNode | (unique, 0x10000492, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55b214 | 52 |
| expr_105 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000492, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55b214 | 53 |
| expr_107 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000049a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55b214 | 54 |
| expr_109 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55b214 | 55 |
| expr_111 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004aa, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55b214 | 56 |
| expr_113 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100004b2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x55b214 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ba, 8), (unique, 0x1000048e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55b214 | 58 |
| expr_117 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000090, 8) | — | — |
| stmt_118 | StmtNode | load | 0x55b218 | 59 |
| expr_119 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000752, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55b218 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55b218 | 61 |
| expr_123 | ExprNode | (unique, 0x10000058, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55b218 | 62 |
| expr_125 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55b218 | 63 |
| expr_127 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x100004c2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55b218 | 64 |
| expr_129 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55b218 | 65 |
| expr_131 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x55b218 | 66 |
| expr_133 | ExprNode | (unique, 0x100004e2, 4) (const, 0x1b1, 4), (unique, 0x100004ca, 8) | — | — |
| stmt_134 | StmtNode | load | 0x55b218 | 67 |
| expr_135 | ExprNode | (unique, 0x100004e6, 4) (const, 0x1b1, 4), (unique, 0x100004da, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55b218 | 68 |
| expr_137 | ExprNode | (unique, 0x10000752, 8) (unique, 0x10000058, 8) | — | — |
| stmt_138 | StmtNode | store | 0x55b21c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000075a, 8), (register, 0x5008, 8) | — | — |
| stmt_140 | StmtNode | store | 0x55b21c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fa, 8), (unique, 0x100004e2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55b21c | 71 |
| expr_143 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xb7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55b21c | 72 |
| expr_145 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xb8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55b21c | 73 |
| expr_147 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55b21c | 74 |
| expr_149 | ExprNode | (unique, 0x10000302, 8) (unique, 0x1000016a, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55b21c | 75 |
| expr_151 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55b21c | 76 |
| expr_153 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55b21c | 77 |
| expr_155 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ea, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55b21c | 78 |
| expr_157 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55b21c | 79 |
| expr_159 | ExprNode | (unique, 0x10000502, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55b21c | 80 |
| expr_161 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000502, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55b21c | 81 |
| expr_163 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1000050a, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x55b21c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000512, 8), (unique, 0x100004e6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55b21c | 83 |
| expr_167 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000098, 8) | — | — |
| stmt_168 | StmtNode | load | 0x55b220 | 84 |
| expr_169 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000762, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55b220 | 85 |
| expr_171 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x55b220 | 86 |
| expr_173 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55b220 | 87 |
| expr_175 | ExprNode | (unique, 0x1000051a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55b220 | 88 |
| expr_177 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55b220 | 89 |
| expr_179 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55b220 | 90 |
| expr_181 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x55b220 | 91 |
| expr_183 | ExprNode | (unique, 0x1000053a, 4) (const, 0x1b1, 4), (unique, 0x10000522, 8) | — | — |
| stmt_184 | StmtNode | load | 0x55b220 | 92 |
| expr_185 | ExprNode | (unique, 0x1000053e, 4) (const, 0x1b1, 4), (unique, 0x10000532, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x55b220 | 93 |
| expr_187 | ExprNode | (unique, 0x10000762, 8) (unique, 0x10000060, 8) | — | — |
| stmt_188 | StmtNode | store | 0x55b224 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076a, 8), (register, 0x5008, 8) | — | — |
| stmt_190 | StmtNode | store | 0x55b224 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x1000053a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x55b224 | 96 |
| expr_193 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xba, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55b224 | 97 |
| expr_195 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xbb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x55b224 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x55b224 | 99 |
| expr_199 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x55b224 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x55b224 | 101 |
| expr_203 | ExprNode | (unique, 0x10000542, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55b224 | 102 |
| expr_205 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000542, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55b224 | 103 |
| expr_207 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55b224 | 104 |
| expr_209 | ExprNode | (unique, 0x1000055a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x55b224 | 105 |
| expr_211 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000055a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55b224 | 106 |
| expr_213 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000562, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x55b224 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x1000053e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x55b224 | 108 |
| expr_217 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x55b228 | 109 |
| expr_219 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55b228 | 110 |
| expr_221 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x45, 4) | — | — |
| stmt_222 | StmtNode | load | 0x55b230 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x55b230 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55b230 | 113 |
| expr_227 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55b230 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032a, 8), (const, 0x40, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x55b234 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x55b234 | 116 |
| expr_233 | ExprNode | None (ram, 0x55b28c, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | call | 0x55b23c | 117 |
| expr_235 | ExprNode | None (ram, 0x3314b0, 8), (unique, 0x100006d2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x55b23c | 118 |
| expr_237 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x55b23c | 119 |
| expr_239 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | load | 0x55b240 | 120 |
| expr_241 | ExprNode | (unique, 0x100006da, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x55b240 | 121 |
| expr_243 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55b240 | 122 |
| expr_245 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x55b240 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8), (const, 0x40, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55b240 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (unique, 0x100006da, 8) | — | — |
| stmt_250 | StmtNode | call | 0x55b244 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55b244 | 126 |
| expr_253 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x64, 4) | — | — |
| stmt_254 | StmtNode | call | 0x55b24c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55b24c | 128 |
| expr_257 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x67, 4) | — | — |
| stmt_258 | StmtNode | load | 0x55b250 | 129 |
| expr_259 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006e2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x55b250 | 130 |
| expr_261 | ExprNode | (unique, 0x100001da, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x55b250 | 131 |
| expr_263 | ExprNode | (unique, 0x10000068, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x55b250 | 132 |
| expr_265 | ExprNode | (unique, 0x10000572, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x55b250 | 133 |
| expr_267 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x10000572, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x55b250 | 134 |
| expr_269 | ExprNode | (unique, 0x10000582, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x55b250 | 135 |
| expr_271 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000582, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x55b250 | 136 |
| expr_273 | ExprNode | (unique, 0x10000592, 4) (const, 0x1b1, 4), (unique, 0x1000057a, 8) | — | — |
| stmt_274 | StmtNode | load | 0x55b250 | 137 |
| expr_275 | ExprNode | (unique, 0x10000596, 4) (const, 0x1b1, 4), (unique, 0x1000058a, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x55b250 | 138 |
| expr_277 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x10000068, 8) | — | — |
| stmt_278 | StmtNode | store | 0x55b260 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ea, 8), (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x55b260 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005aa, 8), (unique, 0x10000592, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x55b260 | 141 |
| expr_283 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xbd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x55b260 | 142 |
| expr_285 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xbe, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x55b260 | 143 |
| expr_287 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x55b260 | 144 |
| expr_289 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100001fa, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x55b260 | 145 |
| expr_291 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x1000035a, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x55b260 | 146 |
| expr_293 | ExprNode | (unique, 0x1000059a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x55b260 | 147 |
| expr_295 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000059a, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x55b260 | 148 |
| expr_297 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x55b260 | 149 |
| expr_299 | ExprNode | (unique, 0x100005b2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x55b260 | 150 |
| expr_301 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100005b2, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x55b260 | 151 |
| expr_303 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100005ba, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | store | 0x55b260 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c2, 8), (unique, 0x10000596, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x55b260 | 153 |
| expr_307 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x55b264 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006f2, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x55b264 | 155 |
| expr_311 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x55b264 | 156 |
| expr_313 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x55b264 | 157 |
| expr_315 | ExprNode | (unique, 0x100005ca, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55b264 | 158 |
| expr_317 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x100005ca, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55b264 | 159 |
| expr_319 | ExprNode | (unique, 0x100005da, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x55b264 | 160 |
| expr_321 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x100005da, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x55b264 | 161 |
| expr_323 | ExprNode | (unique, 0x100005ea, 4) (const, 0x1b1, 4), (unique, 0x100005d2, 8) | — | — |
| stmt_324 | StmtNode | load | 0x55b264 | 162 |
| expr_325 | ExprNode | (unique, 0x100005ee, 4) (const, 0x1b1, 4), (unique, 0x100005e2, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x55b264 | 163 |
| expr_327 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x10000070, 8) | — | — |
| stmt_328 | StmtNode | store | 0x55b268 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5008, 8) | — | — |
| stmt_330 | StmtNode | store | 0x55b268 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000602, 8), (unique, 0x100005ea, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x55b268 | 166 |
| expr_333 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xc0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x55b268 | 167 |
| expr_335 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xc1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x55b268 | 168 |
| expr_337 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x55b268 | 169 |
| expr_339 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000232, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x55b268 | 170 |
| expr_341 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x1000037a, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x55b268 | 171 |
| expr_343 | ExprNode | (unique, 0x100005f2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x55b268 | 172 |
| expr_345 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100005f2, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x55b268 | 173 |
| expr_347 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100005fa, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55b268 | 174 |
| expr_349 | ExprNode | (unique, 0x1000060a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x55b268 | 175 |
| expr_351 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000060a, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x55b268 | 176 |
| expr_353 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x10000612, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | store | 0x55b268 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061a, 8), (unique, 0x100005ee, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x55b268 | 178 |
| expr_357 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x55b26c | 179 |
| expr_359 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000702, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x55b26c | 180 |
| expr_361 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x55b26c | 181 |
| expr_363 | ExprNode | (unique, 0x10000078, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x55b26c | 182 |
| expr_365 | ExprNode | (unique, 0x10000622, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x55b26c | 183 |
| expr_367 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000622, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x55b26c | 184 |
| expr_369 | ExprNode | (unique, 0x10000632, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x55b26c | 185 |
| expr_371 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000632, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x55b26c | 186 |
| expr_373 | ExprNode | (unique, 0x10000642, 4) (const, 0x1b1, 4), (unique, 0x1000062a, 8) | — | — |
| stmt_374 | StmtNode | load | 0x55b26c | 187 |
| expr_375 | ExprNode | (unique, 0x10000646, 4) (const, 0x1b1, 4), (unique, 0x1000063a, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x55b26c | 188 |
| expr_377 | ExprNode | (unique, 0x10000702, 8) (unique, 0x10000078, 8) | — | — |
| stmt_378 | StmtNode | store | 0x55b270 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070a, 8), (register, 0x5008, 8) | — | — |
| stmt_380 | StmtNode | store | 0x55b270 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065a, 8), (unique, 0x10000642, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x55b270 | 191 |
| expr_383 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xc3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x55b270 | 192 |
| expr_385 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xc4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x55b270 | 193 |
| expr_387 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x55b270 | 194 |
| expr_389 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000026a, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x55b270 | 195 |
| expr_391 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x55b270 | 196 |
| expr_393 | ExprNode | (unique, 0x1000064a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x55b270 | 197 |
| expr_395 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x55b270 | 198 |
| expr_397 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x55b270 | 199 |
| expr_399 | ExprNode | (unique, 0x10000662, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x55b270 | 200 |
| expr_401 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x55b270 | 201 |
| expr_403 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | store | 0x55b270 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x10000646, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x55b270 | 203 |
| expr_407 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_408 | StmtNode | load | 0x55b274 | 204 |
| expr_409 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000712, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x55b274 | 205 |
| expr_411 | ExprNode | (unique, 0x10000282, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x55b274 | 206 |
| expr_413 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x55b274 | 207 |
| expr_415 | ExprNode | (unique, 0x1000067a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x55b274 | 208 |
| expr_417 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x55b274 | 209 |
| expr_419 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x55b274 | 210 |
| expr_421 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000068a, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | load | 0x55b274 | 211 |
| expr_423 | ExprNode | (unique, 0x1000069a, 4) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_424 | StmtNode | load | 0x55b274 | 212 |
| expr_425 | ExprNode | (unique, 0x1000069e, 4) (const, 0x1b1, 4), (unique, 0x10000692, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x55b274 | 213 |
| expr_427 | ExprNode | (unique, 0x10000712, 8) (unique, 0x10000080, 8) | — | — |
| stmt_428 | StmtNode | store | 0x55b278 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071a, 8), (register, 0x5008, 8) | — | — |
| stmt_430 | StmtNode | store | 0x55b278 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b2, 8), (unique, 0x1000069a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x55b278 | 216 |
| expr_433 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xc6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x55b278 | 217 |
| expr_435 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xc7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x55b278 | 218 |
| expr_437 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x55b278 | 219 |
| expr_439 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x55b278 | 220 |
| expr_441 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100003b2, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x55b278 | 221 |
| expr_443 | ExprNode | (unique, 0x100006a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x55b278 | 222 |
| expr_445 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x55b278 | 223 |
| expr_447 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100006aa, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x55b278 | 224 |
| expr_449 | ExprNode | (unique, 0x100006ba, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x55b278 | 225 |
| expr_451 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100006ba, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x55b278 | 226 |
| expr_453 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | store | 0x55b278 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ca, 8), (unique, 0x1000069e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x55b278 | 228 |
| expr_457 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_458 | StmtNode | call | 0x55b27c | 229 |
| expr_459 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x55b27c | 230 |
| expr_461 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x84, 4) | — | — |
| stmt_462 | StmtNode | call | 0x55b284 | 231 |
| expr_463 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x10000722, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x55b284 | 232 |
| expr_465 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x87, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x55b284 | 233 |
| expr_467 | ExprNode | (unique, 0x10000722, 8) (register, 0x4000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x55b290 | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x55b290 | 235 |
| expr_471 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x55b290 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x55b290 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_476 | StmtNode | return | 0x55b2a0 | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x55b2a0 | 239 |
| expr_479 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x55b2a0 | 240 |
| expr_481 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_482 | StmtNode | return | 0x55b2a0 | 241 |
| expr_483 | ExprNode | None (const, 0x0, 8), (unique, 0x1000072a, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x55b2a0 | 242 |
| expr_485 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_486 | StmtNode | return | 0x55b2a0 | 243 |
| expr_487 | ExprNode | None (const, 0x0, 8), (unique, 0x10000772, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x55b2a0 | 244 |
| expr_489 | ExprNode | (unique, 0x1000072a, 8) (register, 0x4000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x55b2a0 | 245 |
| expr_491 | ExprNode | (unique, 0x10000772, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b1e4 | if ((ram, 0xb06660, 1)) goto (ram, 0x55b230, 1) |  | (ram, 0x55b230, 1), (ram, 0xb06660, 1) | inferred |
| 1 | 0x55b1e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55b1e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x55b1ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55b1ec | if ((unique, 0x31600, 1)) goto (ram, 0x55b28c, 1) |  | (ram, 0x55b28c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x55b1f0 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x55b1f0 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x25, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x25, 4) | inferred |
| 7 | 0x55b1f8 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 8 | 0x55b1f8 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x28, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x28, 4) | inferred |
| 9 | 0x55b1fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000732, 8) | exact |
| 10 | 0x55b1fc | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 11 | 0x55b1fc | (unique, 0x10000048, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55b1fc | (unique, 0x10000412, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000412, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 13 | 0x55b1fc | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55b1fc | (unique, 0x10000422, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000422, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 15 | 0x55b1fc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x4, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x4, 8) | inferred |
| 16 | 0x55b1fc | (unique, 0x10000432, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000432, 4) | (const, 0x1b1, 4), (unique, 0x1000041a, 8) | exact |
| 17 | 0x55b1fc | (unique, 0x10000436, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000436, 4) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 18 | 0x55b1fc | (unique, 0x10000732, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000732, 8) | (unique, 0x10000048, 8) | inferred |
| 19 | 0x55b20c | *((unique, 0x1000073a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000073a, 8), (register, 0x5008, 8) | exact |
| 20 | 0x55b20c | *((unique, 0x1000044a, 8)) = (unique, 0x10000432, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x10000432, 4) | exact |
| 21 | 0x55b20c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xb1, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xb1, 4) | inferred |
| 22 | 0x55b20c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xb2, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xb2, 4) | inferred |
| 23 | 0x55b20c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x55b20c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x30, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100000fa, 8), (const, 0x30, 8) | inferred |
| 25 | 0x55b20c | (unique, 0x10000088, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x55b20c | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x55b20c | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x30, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (const, 0x30, 8) | inferred |
| 28 | 0x55b20c | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 29 | 0x55b20c | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x55b20c | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x30, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x30, 8) | inferred |
| 31 | 0x55b20c | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x4, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x4, 8) | inferred |
| 32 | 0x55b20c | *((unique, 0x10000462, 8)) = (unique, 0x10000436, 4) |  | (const, 0x1b1, 4), (unique, 0x10000462, 8), (unique, 0x10000436, 4) | exact |
| 33 | 0x55b20c | (unique, 0x1000073a, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x1000073a, 8) | (unique, 0x10000088, 8) | inferred |
| 34 | 0x55b210 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000742, 8) | exact |
| 35 | 0x55b210 | (unique, 0x10000112, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 36 | 0x55b210 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 37 | 0x55b210 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000046a, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 38 | 0x55b210 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x55b210 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000047a, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 40 | 0x55b210 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x4, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x4, 8) | inferred |
| 41 | 0x55b210 | (unique, 0x1000048a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048a, 4) | (const, 0x1b1, 4), (unique, 0x10000472, 8) | exact |
| 42 | 0x55b210 | (unique, 0x1000048e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048e, 4) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 43 | 0x55b210 | (unique, 0x10000742, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x10000742, 8) | (unique, 0x10000050, 8) | inferred |
| 44 | 0x55b214 | *((unique, 0x1000074a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000074a, 8), (register, 0x5008, 8) | exact |
| 45 | 0x55b214 | *((unique, 0x100004a2, 8)) = (unique, 0x1000048a, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a2, 8), (unique, 0x1000048a, 4) | exact |
| 46 | 0x55b214 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xb4, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xb4, 4) | inferred |
| 47 | 0x55b214 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xb5, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xb5, 4) | inferred |
| 48 | 0x55b214 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x55b214 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x20, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000132, 8), (const, 0x20, 8) | inferred |
| 50 | 0x55b214 | (unique, 0x10000090, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x100002e2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x55b214 | (unique, 0x10000492, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x55b214 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x20, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x20, 8) | inferred |
| 53 | 0x55b214 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x55b214 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x55b214 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x20, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x20, 8) | inferred |
| 56 | 0x55b214 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x4, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x55b214 | *((unique, 0x100004ba, 8)) = (unique, 0x1000048e, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ba, 8), (unique, 0x1000048e, 4) | exact |
| 58 | 0x55b214 | (unique, 0x1000074a, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000090, 8) | inferred |
| 59 | 0x55b218 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000752, 8) | exact |
| 60 | 0x55b218 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000014a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 61 | 0x55b218 | (unique, 0x10000058, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 62 | 0x55b218 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100004c2, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 63 | 0x55b218 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 64 | 0x55b218 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100004d2, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 65 | 0x55b218 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x4, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x4, 8) | inferred |
| 66 | 0x55b218 | (unique, 0x100004e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e2, 4) | (const, 0x1b1, 4), (unique, 0x100004ca, 8) | exact |
| 67 | 0x55b218 | (unique, 0x100004e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e6, 4) | (const, 0x1b1, 4), (unique, 0x100004da, 8) | exact |
| 68 | 0x55b218 | (unique, 0x10000752, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x10000752, 8) | (unique, 0x10000058, 8) | inferred |
| 69 | 0x55b21c | *((unique, 0x1000075a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000075a, 8), (register, 0x5008, 8) | exact |
| 70 | 0x55b21c | *((unique, 0x100004fa, 8)) = (unique, 0x100004e2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fa, 8), (unique, 0x100004e2, 4) | exact |
| 71 | 0x55b21c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xb7, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xb7, 4) | inferred |
| 72 | 0x55b21c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xb8, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xb8, 4) | inferred |
| 73 | 0x55b21c | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x55b21c | (unique, 0x10000302, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x10, 8)) | (unique, 0x10000302, 8) | (unique, 0x1000016a, 8), (const, 0x10, 8) | inferred |
| 75 | 0x55b21c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 76 | 0x55b21c | (unique, 0x100004ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x55b21c | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x10, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (const, 0x10, 8) | inferred |
| 78 | 0x55b21c | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 79 | 0x55b21c | (unique, 0x10000502, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 80 | 0x55b21c | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x10, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x10, 8) | inferred |
| 81 | 0x55b21c | (unique, 0x10000512, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x4, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000050a, 8), (const, 0x4, 8) | inferred |
| 82 | 0x55b21c | *((unique, 0x10000512, 8)) = (unique, 0x100004e6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000512, 8), (unique, 0x100004e6, 4) | exact |
| 83 | 0x55b21c | (unique, 0x1000075a, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000098, 8) | inferred |
| 84 | 0x55b220 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000762, 8) | exact |
| 85 | 0x55b220 | (unique, 0x10000182, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x55b220 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 87 | 0x55b220 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x55b220 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x55b220 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x55b220 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x4, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x4, 8) | inferred |
| 91 | 0x55b220 | (unique, 0x1000053a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000053a, 4) | (const, 0x1b1, 4), (unique, 0x10000522, 8) | exact |
| 92 | 0x55b220 | (unique, 0x1000053e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000053e, 4) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 93 | 0x55b220 | (unique, 0x10000762, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000762, 8) | (unique, 0x10000060, 8) | inferred |
| 94 | 0x55b224 | *((unique, 0x1000076a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000076a, 8), (register, 0x5008, 8) | exact |
| 95 | 0x55b224 | *((unique, 0x10000552, 8)) = (unique, 0x1000053a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x1000053a, 4) | exact |
| 96 | 0x55b224 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xba, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xba, 4) | inferred |
| 97 | 0x55b224 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xbb, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xbb, 4) | inferred |
| 98 | 0x55b224 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x55b224 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 100 | 0x55b224 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 101 | 0x55b224 | (unique, 0x10000542, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 102 | 0x55b224 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 103 | 0x55b224 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 104 | 0x55b224 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x55b224 | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x55b224 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x4, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000562, 8), (const, 0x4, 8) | inferred |
| 107 | 0x55b224 | *((unique, 0x1000056a, 8)) = (unique, 0x1000053e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (unique, 0x1000053e, 4) | exact |
| 108 | 0x55b224 | (unique, 0x1000076a, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x100000a0, 8) | inferred |
| 109 | 0x55b228 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x55b228 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x45, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x45, 4) | inferred |
| 111 | 0x55b230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x55b230 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x55b230 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 114 | 0x55b230 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x40, 8) | inferred |
| 115 | 0x55b234 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x55b234 | if ((unique, 0x31600, 1)) goto (ram, 0x55b28c, 1) |  | (ram, 0x55b28c, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x55b23c | (ram, 0x3314b0, 8)((unique, 0x100006d2, 8)) |  | (ram, 0x3314b0, 8), (unique, 0x100006d2, 8) | inferred |
| 118 | 0x55b23c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x60, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x60, 4) | inferred |
| 119 | 0x55b23c | (unique, 0x100006d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x55b240 | (unique, 0x100006da, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006da, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x55b240 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x55b240 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 123 | 0x55b240 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8), (const, 0x40, 8) | inferred |
| 124 | 0x55b240 | (register, 0x4000, 8) = cast((unique, 0x100006da, 8)) | (register, 0x4000, 8) | (unique, 0x100006da, 8) | inferred |
| 125 | 0x55b244 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x55b244 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x64, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x64, 4) | inferred |
| 127 | 0x55b24c | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 128 | 0x55b24c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x67, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x67, 4) | inferred |
| 129 | 0x55b250 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006e2, 8) | exact |
| 130 | 0x55b250 | (unique, 0x100001da, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100001da, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 131 | 0x55b250 | (unique, 0x10000068, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 132 | 0x55b250 | (unique, 0x10000572, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000572, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 133 | 0x55b250 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 134 | 0x55b250 | (unique, 0x10000582, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000582, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 135 | 0x55b250 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x4, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000582, 8), (const, 0x4, 8) | inferred |
| 136 | 0x55b250 | (unique, 0x10000592, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000592, 4) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 137 | 0x55b250 | (unique, 0x10000596, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000596, 4) | (const, 0x1b1, 4), (unique, 0x1000058a, 8) | exact |
| 138 | 0x55b250 | (unique, 0x100006e2, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100006e2, 8) | (unique, 0x10000068, 8) | inferred |
| 139 | 0x55b260 | *((unique, 0x100006ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006ea, 8), (register, 0x5008, 8) | exact |
| 140 | 0x55b260 | *((unique, 0x100005aa, 8)) = (unique, 0x10000592, 4) |  | (const, 0x1b1, 4), (unique, 0x100005aa, 8), (unique, 0x10000592, 4) | exact |
| 141 | 0x55b260 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xbd, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xbd, 4) | inferred |
| 142 | 0x55b260 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xbe, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xbe, 4) | inferred |
| 143 | 0x55b260 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 144 | 0x55b260 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x30, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100001fa, 8), (const, 0x30, 8) | inferred |
| 145 | 0x55b260 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (unique, 0x1000035a, 8), (const, 0x8, 8) | inferred |
| 146 | 0x55b260 | (unique, 0x1000059a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 147 | 0x55b260 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x30, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000059a, 8), (const, 0x30, 8) | inferred |
| 148 | 0x55b260 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x55b260 | (unique, 0x100005b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005b2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 150 | 0x55b260 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x30, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100005b2, 8), (const, 0x30, 8) | inferred |
| 151 | 0x55b260 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x4, 8)) | (unique, 0x100005c2, 8) | (unique, 0x100005ba, 8), (const, 0x4, 8) | inferred |
| 152 | 0x55b260 | *((unique, 0x100005c2, 8)) = (unique, 0x10000596, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c2, 8), (unique, 0x10000596, 4) | exact |
| 153 | 0x55b260 | (unique, 0x100006ea, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100000a8, 8) | inferred |
| 154 | 0x55b264 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006f2, 8) | exact |
| 155 | 0x55b264 | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 156 | 0x55b264 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 157 | 0x55b264 | (unique, 0x100005ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100005ca, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 158 | 0x55b264 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 159 | 0x55b264 | (unique, 0x100005da, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100005da, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 160 | 0x55b264 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x4, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100005da, 8), (const, 0x4, 8) | inferred |
| 161 | 0x55b264 | (unique, 0x100005ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ea, 4) | (const, 0x1b1, 4), (unique, 0x100005d2, 8) | exact |
| 162 | 0x55b264 | (unique, 0x100005ee, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ee, 4) | (const, 0x1b1, 4), (unique, 0x100005e2, 8) | exact |
| 163 | 0x55b264 | (unique, 0x100006f2, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100006f2, 8) | (unique, 0x10000070, 8) | inferred |
| 164 | 0x55b268 | *((unique, 0x100006fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5008, 8) | exact |
| 165 | 0x55b268 | *((unique, 0x10000602, 8)) = (unique, 0x100005ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000602, 8), (unique, 0x100005ea, 4) | exact |
| 166 | 0x55b268 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc0, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc0, 4) | inferred |
| 167 | 0x55b268 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc1, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc1, 4) | inferred |
| 168 | 0x55b268 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x55b268 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x20, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000232, 8), (const, 0x20, 8) | inferred |
| 170 | 0x55b268 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 171 | 0x55b268 | (unique, 0x100005f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005f2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 172 | 0x55b268 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x20, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005f2, 8), (const, 0x20, 8) | inferred |
| 173 | 0x55b268 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 174 | 0x55b268 | (unique, 0x1000060a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 175 | 0x55b268 | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x20, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000060a, 8), (const, 0x20, 8) | inferred |
| 176 | 0x55b268 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x4, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000612, 8), (const, 0x4, 8) | inferred |
| 177 | 0x55b268 | *((unique, 0x1000061a, 8)) = (unique, 0x100005ee, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061a, 8), (unique, 0x100005ee, 4) | exact |
| 178 | 0x55b268 | (unique, 0x100006fa, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100000b0, 8) | inferred |
| 179 | 0x55b26c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000702, 8) | exact |
| 180 | 0x55b26c | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 181 | 0x55b26c | (unique, 0x10000078, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 182 | 0x55b26c | (unique, 0x10000622, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000622, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 183 | 0x55b26c | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000622, 8), (const, 0x0, 8) | inferred |
| 184 | 0x55b26c | (unique, 0x10000632, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000632, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 185 | 0x55b26c | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x4, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x4, 8) | inferred |
| 186 | 0x55b26c | (unique, 0x10000642, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000642, 4) | (const, 0x1b1, 4), (unique, 0x1000062a, 8) | exact |
| 187 | 0x55b26c | (unique, 0x10000646, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000646, 4) | (const, 0x1b1, 4), (unique, 0x1000063a, 8) | exact |
| 188 | 0x55b26c | (unique, 0x10000702, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000078, 8) | inferred |
| 189 | 0x55b270 | *((unique, 0x1000070a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000070a, 8), (register, 0x5008, 8) | exact |
| 190 | 0x55b270 | *((unique, 0x1000065a, 8)) = (unique, 0x10000642, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (unique, 0x10000642, 4) | exact |
| 191 | 0x55b270 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc3, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc3, 4) | inferred |
| 192 | 0x55b270 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc4, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc4, 4) | inferred |
| 193 | 0x55b270 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 194 | 0x55b270 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x10, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000026a, 8), (const, 0x10, 8) | inferred |
| 195 | 0x55b270 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 196 | 0x55b270 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 197 | 0x55b270 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x10, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x10, 8) | inferred |
| 198 | 0x55b270 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 199 | 0x55b270 | (unique, 0x10000662, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 200 | 0x55b270 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x10, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0x10, 8) | inferred |
| 201 | 0x55b270 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x4, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x4, 8) | inferred |
| 202 | 0x55b270 | *((unique, 0x10000672, 8)) = (unique, 0x10000646, 4) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x10000646, 4) | exact |
| 203 | 0x55b270 | (unique, 0x1000070a, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100000b8, 8) | inferred |
| 204 | 0x55b274 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000712, 8) | exact |
| 205 | 0x55b274 | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 206 | 0x55b274 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 207 | 0x55b274 | (unique, 0x1000067a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 208 | 0x55b274 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 209 | 0x55b274 | (unique, 0x1000068a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 210 | 0x55b274 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x4, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x4, 8) | inferred |
| 211 | 0x55b274 | (unique, 0x1000069a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000069a, 4) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 212 | 0x55b274 | (unique, 0x1000069e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000069e, 4) | (const, 0x1b1, 4), (unique, 0x10000692, 8) | exact |
| 213 | 0x55b274 | (unique, 0x10000712, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000080, 8) | inferred |
| 214 | 0x55b278 | *((unique, 0x1000071a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000071a, 8), (register, 0x5008, 8) | exact |
| 215 | 0x55b278 | *((unique, 0x100006b2, 8)) = (unique, 0x1000069a, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b2, 8), (unique, 0x1000069a, 4) | exact |
| 216 | 0x55b278 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc6, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc6, 4) | inferred |
| 217 | 0x55b278 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc7, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc7, 4) | inferred |
| 218 | 0x55b278 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 219 | 0x55b278 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 220 | 0x55b278 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100003b2, 8), (const, 0x8, 8) | inferred |
| 221 | 0x55b278 | (unique, 0x100006a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 222 | 0x55b278 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 223 | 0x55b278 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 224 | 0x55b278 | (unique, 0x100006ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006ba, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 225 | 0x55b278 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 226 | 0x55b278 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x4, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x4, 8) | inferred |
| 227 | 0x55b278 | *((unique, 0x100006ca, 8)) = (unique, 0x1000069e, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ca, 8), (unique, 0x1000069e, 4) | exact |
| 228 | 0x55b278 | (unique, 0x1000071a, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x100000c0, 8) | inferred |
| 229 | 0x55b27c | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x55b27c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x84, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x84, 4) | inferred |
| 231 | 0x55b284 | (ram, 0x31e630, 8)((unique, 0x10000722, 8)) |  | (ram, 0x31e630, 8), (unique, 0x10000722, 8) | inferred |
| 232 | 0x55b284 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x87, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x87, 4) | inferred |
| 233 | 0x55b284 | (unique, 0x10000722, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000722, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x55b290 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 235 | 0x55b290 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 236 | 0x55b290 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 237 | 0x55b290 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x55b2a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x55b2a0 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 240 | 0x55b2a0 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 241 | 0x55b2a0 | return (unique, 0x1000072a, 8) |  | (const, 0x0, 8), (unique, 0x1000072a, 8) | inferred |
| 242 | 0x55b2a0 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 243 | 0x55b2a0 | return (unique, 0x10000772, 8) |  | (const, 0x0, 8), (unique, 0x10000772, 8) | inferred |
| 244 | 0x55b2a0 | (unique, 0x1000072a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x55b2a0 | (unique, 0x10000772, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000772, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55b1c0\n0x55b1e4"]
    BB1["Block 1\n0x55b230\n0x55b234"]
    BB2["Block 2\n0x55b238\n0x55b2a0"]
    BB3["Block 3\n0x55b1e8\n0x55b1ec"]
    BB4["Block 4\n0x55b1f0\n0x55b2a0"]
    BB5["Block 5\n0x55b28c\n0x55b2a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b1c0 | 0x55b1e4 | 0 | 2 |
| 1 | 0x55b230 | 0x55b234 | 1 | 2 |
| 2 | 0x55b238 | 0x55b2a0 | 1 | 0 |
| 3 | 0x55b1e8 | 0x55b1ec | 1 | 2 |
| 4 | 0x55b1f0 | 0x55b2a0 | 1 | 0 |
| 5 | 0x55b28c | 0x55b2a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55b1c0\n0x55b1e7"]
    BB1["Block 1\n0x55b1e8\n0x55b1ef"]
    BB2["Block 2\n0x55b1f0\n0x55b22f"]
    BB3["Block 3\n0x55b230\n0x55b237"]
    BB4["Block 4\n0x55b238\n0x55b28b"]
    BB5["Block 5\n0x55b28c\n0x55b28f"]
    BB6["Block 6\n0x55b290\n0x55b2a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b1c0 | 0x55b1e7 | 10 |
| 1 | 0x55b1e8 | 0x55b1ef | 2 |
| 2 | 0x55b1f0 | 0x55b22f | 16 |
| 3 | 0x55b230 | 0x55b237 | 2 |
| 4 | 0x55b238 | 0x55b28b | 21 |
| 5 | 0x55b28c | 0x55b28f | 1 |
| 6 | 0x55b290 | 0x55b2a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | RwMatrix * |
| parameter | this | CDamageAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| global_write | addr: (unique, 0x1000073a, 8) |
| global_write | addr: (unique, 0x1000044a, 8) |
| global_write | addr: (unique, 0x10000462, 8) |
| global_write | addr: (unique, 0x1000074a, 8) |
| global_write | addr: (unique, 0x100004a2, 8) |
| global_write | addr: (unique, 0x100004ba, 8) |
| global_write | addr: (unique, 0x1000075a, 8) |
| global_write | addr: (unique, 0x100004fa, 8) |
| global_write | addr: (unique, 0x10000512, 8) |
| global_write | addr: (unique, 0x1000076a, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x1000056a, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| global_write | addr: (unique, 0x100006ea, 8) |
| global_write | addr: (unique, 0x100005aa, 8) |
| global_write | addr: (unique, 0x100005c2, 8) |
| global_write | addr: (unique, 0x100006fa, 8) |
| global_write | addr: (unique, 0x10000602, 8) |
| global_write | addr: (unique, 0x1000061a, 8) |
| global_write | addr: (unique, 0x1000070a, 8) |
| global_write | addr: (unique, 0x1000065a, 8) |
| global_write | addr: (unique, 0x10000672, 8) |
| global_write | addr: (unique, 0x1000071a, 8) |
| global_write | addr: (unique, 0x100006b2, 8) |
| global_write | addr: (unique, 0x100006ca, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    AddRef_callee["AddRef"]
    CreateInstance -->|"call"| AddRef_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RemoveRef_callee["RemoveRef"]
    CreateInstance -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55b1f0` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55b1f8` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55b228` | No | Yes | RpAtomicSetFrame |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x55b23c` | No | Yes | AddRef |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55b244` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55b24c` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55b27c` | No | Yes | RpAtomicSetFrame |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x55b284` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8754a8` | — | — | INDIRECTION | No | Yes |
| `0x8c31f8` | — | — | DATA | No | Yes |
| `0x92efe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CDamageAtomicModelInfo`

```mermaid
classDiagram
    class CDamageAtomicModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        RpAtomic * m_pDamageAtomic
        SetDamagedAtomic()
        virtual Init()
        SetDamagedAtomic()
        virtual CreateInstance()
        virtual CreateInstance()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ef70`

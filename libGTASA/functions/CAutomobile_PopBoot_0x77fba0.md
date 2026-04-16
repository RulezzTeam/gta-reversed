# Function: `PopBoot`

> **Qualified Name:** `CAutomobile::PopBoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77fba0` |
| **Signature** | `void PopBoot(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x77fba0` .. `0x77fc6b` |

## Function Metadata

**Comment:**

Automobile.cpp:11058
DWARF DIE: 10dc12d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PopBoot(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77fba0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PopBoot(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float[4] | float[4
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11058
   DWARF DIE: 10dc12d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PopBoot(CAutomobile * this) */

void __thiscall CAutomobile::PopBoot(CAutomobile *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint32 uVar4;
  RwFrame *pRVar5;
  float local_90 [4];
  CMatrix CStack_80;
  
  uVar4 = CDamageManager::GetDoorStatus(&this->Damage,BOOT);
  if ((uVar4 | 2) == 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float[3] orien@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???] */
    pRVar5 = this->m_aCarNodes[0x11];
    this->Door[1].m_fAngle = this->Door[1].m_fOpenAngle;
    CMatrix::CMatrix(&CStack_80,&pRVar5->modelling,false);
    fVar3 = CStack_80.tz;
    fVar2 = CStack_80.ty;
    fVar1 = CStack_80.tx;
    local_90[2] = 0.0;
    local_90[0] = 0.0;
    local_90[1] = 0.0;
    local_90[this->Door[1].m_nAxis] = this->Door[1].m_fAngle;
    CMatrix::SetRotate(&CStack_80,local_90[0],local_90[1],local_90[2]);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_80.tx = fVar1 + CStack_80.tx;
    CStack_80.ty = fVar2 + CStack_80.ty;
    CStack_80.tz = fVar3 + CStack_80.tz;
    CMatrix::UpdateRW(&CStack_80);
    CMatrix::~CMatrix(&CStack_80);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77fbbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77fbc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x77fbc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x77fbc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x77fbc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x77fbc8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 6 | `0x77fbcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x77fbd0` | **CBRANCH** | `` | `(ram, 0x77fc54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x77fbd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x77fbd4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77fbd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x77fbd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 12 | `0x77fbd8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77fbd8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77fbd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x77fbdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77fbe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77fbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x77fbe8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77fbe8` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x77fbe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x77fbec` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 22 | `0x77fbec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77fbec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77fbec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x77fbec` | **COPY** | `(unique, 0x1000012a, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 26 | `0x77fbec` | **COPY** | `(unique, 0x1000012e, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 27 | `0x77fbec` | **COPY** | `(unique, 0x10000132, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 28 | `0x77fbf0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x77fbf4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 30 | `0x77fbf4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x77fbf4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x77fbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x77fbf8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x77fbf8` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x77fbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77fbfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x77fbfc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x77fbfc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x77fbfc` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x77fbfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77fc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x77fc0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x77fc0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x77fc0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x77fc0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x77fc0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x77fc0c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x77fc0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x77fc10` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x77fc10` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x77fc18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77fc1c` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff70,...` | Direct function call |
| 53 | `0x77fc1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x77fc1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x77fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x77fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x77fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x77fc24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77fc28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000012a, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 60 | `0x77fc34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000012e, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 61 | `0x77fc40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000132, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 62 | `0x77fc48` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x77fc48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x77fc48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x77fc48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x77fc48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77fc48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x77fc4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77fc50` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 70 | `0x77fc50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x77fc50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x77fc50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77fc50` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x77fc50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x77fc68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 539 | 642 | 103 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 532 | 539 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 536 | 537 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 537 | 538 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 538 | 538 | 0 |
| CStack_80 | (register, 0x5000, 4) | ? | — | 149 | 551 | 402 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 548 | 548 | 0 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 548 | 549 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 549 | 645 | 96 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 550 | 553 | 3 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 149 | 550 | 401 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 551 | 552 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 552 | 552 | 0 |
| fVar1 | (unique, 0x1000012a, 4) | ? | — | 149 | 645 | 496 |
| fVar2 | (unique, 0x1000012e, 4) | ? | — | 162 | 646 | 484 |
| this | (register, 0x4000, 8) | ? | — | 613 | 625 | 12 |
| fVar3 | (unique, 0x10000132, 4) | ? | — | 175 | 647 | 472 |
| uVar4 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| pRVar5 | (register, 0x4048, 8) | ? | — | 48 | 620 | 572 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 42

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77fba0 | — |
| block_1 | BlockNode | B1 | 0x77fbd4 | — |
| block_2 | BlockNode | B2 | 0x77fc54 | — |
| stmt_0 | StmtNode | assignment | 0x77fbbc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x77fbc4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x77fbc4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x77fbc4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x77fbc4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x77fbc8 | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x77fbcc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x77fbd0 | 7 |
| expr_15 | ExprNode | None (ram, 0x77fc54, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x77fbd4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77fbd4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77fbd4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x77fbd8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77fbd8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77fbd8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77fbd8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77fbdc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77fbe4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | store | 0x77fbe8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x77fbe8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77fbe8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x77fbe8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | call | 0x77fbec | 21 |
| expr_43 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x77fbec | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77fbec | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77fbec | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77fbec | 25 |
| expr_51 | ExprNode | (unique, 0x1000012a, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77fbec | 26 |
| expr_53 | ExprNode | (unique, 0x1000012e, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x77fbec | 27 |
| expr_55 | ExprNode | (unique, 0x10000132, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x77fbf0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x77fbf4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x77fbf4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77fbf4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x77fbf8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77fbf8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77fbf8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x77fbf8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | load | 0x77fbfc | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77fbfc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x77fbfc | 38 |
| expr_77 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77fbfc | 39 |
| expr_79 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x77fbfc | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8), (const, 0xa, 8) | — | — |
| stmt_82 | StmtNode | store | 0x77fc0c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77fc0c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77fc0c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x77fc0c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77fc0c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x77fc0c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x77fc0c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ba, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x77fc0c | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x77fc10 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x77fc10 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77fc18 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_104 | StmtNode | call | 0x77fc1c | 52 |
| expr_105 | ExprNode | None (ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff70, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x77fc1c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77fc1c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x77fc1c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x77fc1c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x77fc1c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x77fc24 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77fc28 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012a, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77fc34 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012e, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x77fc40 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x10000132, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_124 | StmtNode | call | 0x77fc48 | 62 |
| expr_125 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77fc48 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x77fc48 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x77fc48 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0xb7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x77fc48 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0xb7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77fc48 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0xb7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x77fc4c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_138 | StmtNode | call | 0x77fc50 | 69 |
| expr_139 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77fc50 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77fc50 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77fc50 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77fc50 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x77fc50 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | — | — |
| stmt_150 | StmtNode | return | 0x77fc68 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77fbbc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x77fbc4 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 2 | 0x77fbc4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | inferred |
| 3 | 0x77fbc4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | inferred |
| 4 | 0x77fbc4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | inferred |
| 5 | 0x77fbc8 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 6 | 0x77fbcc | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x77fbd0 | if ((register, 0x108, 1)) goto (ram, 0x77fc54, 1) |  | (ram, 0x77fc54, 1), (register, 0x108, 1) | inferred |
| 8 | 0x77fbd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x77fbd4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 10 | 0x77fbd4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 11 | 0x77fbd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 12 | 0x77fbd8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 13 | 0x77fbd8 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x77fbd8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x77fbdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 16 | 0x77fbe4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 17 | 0x77fbe8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x77fbe8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 19 | 0x77fbe8 | (unique, 0x100000f2, 8) = ptradd((unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x77fbe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0xc, 8) | inferred |
| 21 | 0x77fbec | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 22 | 0x77fbec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x47, 4) | inferred |
| 23 | 0x77fbec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x47, 4) | inferred |
| 24 | 0x77fbec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x47, 4) | inferred |
| 25 | 0x77fbec | (unique, 0x1000012a, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x1000012a, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 26 | 0x77fbec | (unique, 0x1000012e, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000012e, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 27 | 0x77fbec | (unique, 0x10000132, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000132, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 28 | 0x77fbf0 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x77fbf4 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 30 | 0x77fbf4 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x77fbf4 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x77fbf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x77fbf8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 34 | 0x77fbf8 | (unique, 0x10000102, 8) = ptradd((unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x77fbf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0xc, 8) | inferred |
| 36 | 0x77fbfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x77fbfc | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x77fbfc | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 39 | 0x77fbfc | (unique, 0x10000112, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 40 | 0x77fbfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000112, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8), (const, 0xa, 8) | inferred |
| 41 | 0x77fc0c | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x77fc0c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6c, 4) | inferred |
| 43 | 0x77fc0c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6c, 4) | inferred |
| 44 | 0x77fc0c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4) | inferred |
| 45 | 0x77fc0c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4) | inferred |
| 46 | 0x77fc0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | inferred |
| 47 | 0x77fc0c | (unique, 0x100000ba, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100000ba, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 48 | 0x77fc0c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 49 | 0x77fc10 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 50 | 0x77fc10 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 51 | 0x77fc18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 52 | 0x77fc1c | (ram, 0x319cb0, 8)((unique, 0x23700, 8), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff78, 4)) |  | (ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff7... | inferred |
| 53 | 0x77fc1c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | inferred |
| 54 | 0x77fc1c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | inferred |
| 55 | 0x77fc1c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | inferred |
| 56 | 0x77fc1c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | inferred |
| 57 | 0x77fc1c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | inferred |
| 58 | 0x77fc24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 59 | 0x77fc28 | (register, 0x5000, 4) = float_add((unique, 0x1000012a, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (unique, 0x1000012a, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 60 | 0x77fc34 | (register, 0x5000, 4) = float_add((unique, 0x1000012e, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5000, 4) | (unique, 0x1000012e, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 61 | 0x77fc40 | (register, 0x5000, 4) = float_add((unique, 0x10000132, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (unique, 0x10000132, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 62 | 0x77fc48 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x77fc48 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | inferred |
| 64 | 0x77fc48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | inferred |
| 65 | 0x77fc48 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0xb7, 4) | inferred |
| 66 | 0x77fc48 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0xb7, 4) | inferred |
| 67 | 0x77fc48 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0xb7, 4) | inferred |
| 68 | 0x77fc4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 69 | 0x77fc50 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x77fc50 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc0, 4) | inferred |
| 71 | 0x77fc50 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc0, 4) | inferred |
| 72 | 0x77fc50 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | inferred |
| 73 | 0x77fc50 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | inferred |
| 74 | 0x77fc50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | inferred |
| 75 | 0x77fc68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x77fba0\n0x77fbd0"]
    BB1["Block 1\n0x77fbd4\n0x77fc50"]
    BB2["Block 2\n0x77fc54\n0x77fc68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77fba0 | 0x77fbd0 | 0 | 2 |
| 1 | 0x77fbd4 | 0x77fc50 | 1 | 1 |
| 2 | 0x77fc54 | 0x77fc68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x77fba0\n0x77fbd3"]
    BB1["Block 1\n0x77fbd4\n0x77fc53"]
    BB2["Block 2\n0x77fc54\n0x77fc6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77fba0 | 0x77fbd3 | 13 |
| 1 | 0x77fbd4 | 0x77fc53 | 32 |
| 2 | 0x77fc54 | 0x77fc6b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopBoot["PopBoot"]
    PopBoot_caller["PopBoot"]
    PopBoot_caller --> PopBoot
    GetDoorStatus_callee["GetDoorStatus"]
    PopBoot -->|"call"| GetDoorStatus_callee
    CMatrix_callee["CMatrix"]
    PopBoot -->|"call"| CMatrix_callee
    SetRotate_callee["SetRotate"]
    PopBoot -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    PopBoot -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    PopBoot -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopBoot` | `CAutomobile` | `0x326420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x77fbc4` | No | Yes | GetDoorStatus |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x77fbec` | No | Yes | CMatrix |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x77fc1c` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x77fc48` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x77fc50` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442c0` | — | — | DATA | No | Yes |
| `0x32642c` | CAutomobile::PopBoot | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884b68` | — | — | INDIRECTION | No | Yes |
| `0x903460` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`

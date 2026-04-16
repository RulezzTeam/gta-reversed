# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundFire::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720190` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x720190` .. `0x720267` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2767
DWARF DIE: f5a85c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720190
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: CTask * ControlSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2767
   DWARF DIE: f5a85c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexWalkRoundFire::ControlSubTask(CTaskComplexWalkRoundFire *this,CPed *pPed)

{
  byte bVar1;
  CTask *pCVar2;
  CVector local_58;
  CVector CStack_48;
  CColSphere CStack_38;
  
                    /* Unresolved local var: CVector vDetourTarget@[???] */
                    /* Begin: inline void ComputeDetourTarget(CTaskComplexWalkRoundFire * this, CPed
                       * ped, CVector * vDetourTarget)
                       Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CVector vNewTarget@[???] */
  CColSphere::Set(&CStack_38,this->m_fFireRadius,&this->m_vFirePos,'\0','\0',0xff);
  CPedGeometryAnalyser::ComputeRouteRoundSphere
            (pPed,&CStack_38,&this->m_vStartPos,&this->m_vTarget,&CStack_48,&local_58);
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if ((((*(float *)((long)&pCVar2[1]._vptr_CTask + 4) != local_58.super_RwV3d.x) ||
       (*(float *)&pCVar2[1].m_pParent != local_58.super_RwV3d.y)) ||
      (*(float *)((long)&pCVar2[1].m_pParent + 4) != local_58.super_RwV3d.z)) ||
     (*(float *)&pCVar2[2]._vptr_CTask != 0.5)) {
    bVar1 = *(byte *)((long)&pCVar2[2]._vptr_CTask + 4);
    *(RwReal *)((long)&pCVar2[1].m_pParent + 4) = local_58.super_RwV3d.z;
    *(float *)&pCVar2[2]._vptr_CTask = 0.5;
    *(ulong *)((long)&pCVar2[1]._vptr_CTask + 4) =
         CONCAT44(local_58.super_RwV3d.y,local_58.super_RwV3d.x);
    *(byte *)((long)&pCVar2[2]._vptr_CTask + 4) = bVar1 & 0xd0 | 0x20;
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7201a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7201a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7201ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7201b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7201c0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 5 | `0x7201c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7201c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7201c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7201c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7201c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7201cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7201d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7201d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7201dc` | **CALL** | `` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 14 | `0x7201dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7201dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7201dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7201e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7201e0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7201e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7201ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7201ec` | **PTRADD** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7201ec` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7201ec` | **INT_ADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x7201ec` | **CAST** | `(unique, 0x10000175, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 25 | `0x7201ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 26 | `0x7201f4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point inequality comparison |
| 27 | `0x7201fc` | **CBRANCH** | `` | `(ram, 0x72022c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x720200` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 29 | `0x720200` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x720200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x720200` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x720208` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point inequality comparison |
| 33 | `0x72020c` | **CBRANCH** | `` | `(ram, 0x72022c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 34 | `0x720210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x720210` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x720210` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x720210` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x720210` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 39 | `0x720210` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 40 | `0x720218` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point inequality comparison |
| 41 | `0x72021c` | **CBRANCH** | `` | `(ram, 0x72022c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 42 | `0x720220` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 43 | `0x720220` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x720220` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x720220` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 46 | `0x720224` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 47 | `0x720228` | **CBRANCH** | `` | `(ram, 0x720258, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 48 | `0x720230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x720230` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x720230` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x720230` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x720230` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 53 | `0x720230` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 54 | `0x720238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 55 | `0x720238` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x720238` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x720238` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x720238` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 59 | `0x720238` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 60 | `0x72023c` | **PIECE** | `(unique, 0x1000002a, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 61 | `0x720240` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 62 | `0x720244` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 63 | `0x720248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 64 | `0x720248` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x720248` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x720248` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 67 | `0x72024c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 68 | `0x72024c` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x72024c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72024c` | **INT_ADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x72024c` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 72 | `0x72024c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 73 | `0x720250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 74 | `0x720250` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x720250` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x720250` | **INT_ADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x720250` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 78 | `0x720250` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 79 | `0x720254` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x720254` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x720254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x720258` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x720264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 201 | 420 | 219 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 242 | 315 | 73 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 90 | 492 | 402 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 221 | 315 | 94 |
| pPed | (register, 0x4008, 8) | ? | — | 88 | 88 | 0 |
| this | (register, 0x4000, 8) | ? | — | 461 | 495 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 432 | 432 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 432 | 433 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 398 | 433 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexWalkRoundFire * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x720258 | RETURN@0x720264 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720190 | — |
| block_1 | BlockNode | B1 | 0x720200 | — |
| block_2 | BlockNode | B2 | 0x720210 | — |
| block_3 | BlockNode | B3 | 0x720220 | — |
| block_4 | BlockNode | B4 | 0x72022c | — |
| block_5 | BlockNode | B5 | 0x720258 | — |
| stmt_0 | StmtNode | load | 0x7201a4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7201a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7201ac | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7201b0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7201c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_10 | StmtNode | assignment | 0x7201c0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7201c0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7201c0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7201c4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7201c8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7201cc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7201d0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7201d4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7201dc | 13 |
| expr_27 | ExprNode | None (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_28 | StmtNode | assignment | 0x7201dc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x58, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7201dc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7201dc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x58, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7201e0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7201e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7201e0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7201ec | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7201ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7201ec | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7201ec | 23 |
| expr_47 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7201ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000099, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7201ec | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7201f4 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7201fc | 27 |
| expr_55 | ExprNode | None (ram, 0x72022c, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | load | 0x720200 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x720200 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x720200 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x720200 | 31 |
| expr_63 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x720208 | 32 |
| expr_65 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x72020c | 33 |
| expr_67 | ExprNode | None (ram, 0x72022c, 1), (register, 0x101, 1) | — | — |
| stmt_68 | StmtNode | load | 0x720210 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x720210 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x720210 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x720210 | 37 |
| expr_75 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x720210 | 38 |
| expr_77 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x720210 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x720218 | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x72021c | 41 |
| expr_83 | ExprNode | None (ram, 0x72022c, 1), (register, 0x101, 1) | — | — |
| stmt_84 | StmtNode | load | 0x720220 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x720220 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x720220 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x720220 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x720224 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x720228 | 47 |
| expr_95 | ExprNode | None (ram, 0x720258, 1), (register, 0x101, 1) | — | — |
| stmt_96 | StmtNode | load | 0x720230 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x720230 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x720230 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x720230 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x720230 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x720230 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_108 | StmtNode | store | 0x720238 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x720238 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x720238 | 56 |
| expr_113 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x720238 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x720238 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000101, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x720238 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72023c | 60 |
| expr_121 | ExprNode | (unique, 0x1000002a, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x720240 | 61 |
| expr_123 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xd0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x720244 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x20, 1) | — | — |
| stmt_126 | StmtNode | store | 0x720248 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x3f000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x720248 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x720248 | 65 |
| expr_131 | ExprNode | (unique, 0x10000119, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x720248 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000119, 8) | — | — |
| stmt_134 | StmtNode | store | 0x72024c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72024c | 68 |
| expr_137 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72024c | 69 |
| expr_139 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72024c | 70 |
| expr_141 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72024c | 71 |
| expr_143 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000129, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72024c | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_146 | StmtNode | store | 0x720250 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x720250 | 74 |
| expr_149 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x720250 | 75 |
| expr_151 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x720250 | 76 |
| expr_153 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x720250 | 77 |
| expr_155 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000141, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x720250 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_158 | StmtNode | load | 0x720254 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x720254 | 80 |
| expr_161 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x720254 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x720258 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | return | 0x720264 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7201a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7201a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x7201ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x7201b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 4 | 0x7201c0 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 5 | 0x7201c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x32, 4) | inferred |
| 6 | 0x7201c0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | inferred |
| 7 | 0x7201c0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | inferred |
| 8 | 0x7201c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x7201c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x7201cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 11 | 0x7201d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 12 | 0x7201d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 13 | 0x7201dc | (ram, 0x31a0c0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 14 | 0x7201dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x58, 4) | inferred |
| 15 | 0x7201dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x58, 4) | inferred |
| 16 | 0x7201dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x58, 4) | inferred |
| 17 | 0x7201e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7201e0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7201e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x10, 8) | inferred |
| 20 | 0x7201ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7201ec | (unique, 0x10000091, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x7201ec | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7201ec | (unique, 0x1000017d, 8) = (unique, 0x10000175, 8) + (const, 0x4, 8) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x4, 8) | exact |
| 24 | 0x7201ec | (unique, 0x10000175, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000099, 8) | inferred |
| 25 | 0x7201ec | (unique, 0xc000, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8) | inferred |
| 26 | 0x7201f4 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 27 | 0x7201fc | if ((register, 0x101, 1)) goto (ram, 0x72022c, 1) |  | (ram, 0x72022c, 1), (register, 0x101, 1) | inferred |
| 28 | 0x720200 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 29 | 0x720200 | (unique, 0x100000a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x720200 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 31 | 0x720200 | (unique, 0x10000185, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000185, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x720208 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 33 | 0x72020c | if ((register, 0x101, 1)) goto (ram, 0x72022c, 1) |  | (ram, 0x72022c, 1), (register, 0x101, 1) | inferred |
| 34 | 0x720210 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x720210 | (unique, 0x100000b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x720210 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 37 | 0x720210 | (unique, 0x10000195, 8) = (unique, 0x1000018d, 8) + (const, 0x4, 8) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x4, 8) | exact |
| 38 | 0x720210 | (unique, 0x1000018d, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000c1, 8) | inferred |
| 39 | 0x720210 | (unique, 0xc000, 8) = cast((unique, 0x10000195, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8) | inferred |
| 40 | 0x720218 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 41 | 0x72021c | if ((register, 0x101, 1)) goto (ram, 0x72022c, 1) |  | (ram, 0x72022c, 1), (register, 0x101, 1) | inferred |
| 42 | 0x720220 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 43 | 0x720220 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x720220 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x720220 | (unique, 0x1000019d, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000d9, 8) | inferred |
| 46 | 0x720224 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 47 | 0x720228 | if ((register, 0x101, 1)) goto (ram, 0x720258, 1) |  | (ram, 0x720258, 1), (register, 0x101, 1) | inferred |
| 48 | 0x720230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x720230 | (unique, 0x100000e1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x720230 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 51 | 0x720230 | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (const, 0x4, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | exact |
| 52 | 0x720230 | (unique, 0x100001a5, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000e9, 8) | inferred |
| 53 | 0x720230 | (unique, 0xbc00, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8) | inferred |
| 54 | 0x720238 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | exact |
| 55 | 0x720238 | (unique, 0x100000f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x720238 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 57 | 0x720238 | (unique, 0x100001bd, 8) = (unique, 0x100001b5, 8) + (const, 0x4, 8) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | exact |
| 58 | 0x720238 | (unique, 0x100001b5, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000101, 8) | inferred |
| 59 | 0x720238 | (unique, 0xc000, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bd, 8) | inferred |
| 60 | 0x72023c | (unique, 0x1000002a, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000002a, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 61 | 0x720240 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 62 | 0x720244 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 63 | 0x720248 | *((unique, 0x100001c5, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x3f000000, 4) | exact |
| 64 | 0x720248 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 65 | 0x720248 | (unique, 0x10000119, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x720248 | (unique, 0x100001c5, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000119, 8) | inferred |
| 67 | 0x72024c | *((unique, 0xcb00, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000002a, 8) | exact |
| 68 | 0x72024c | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 69 | 0x72024c | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72024c | (unique, 0x100001d5, 8) = (unique, 0x100001cd, 8) + (const, 0x4, 8) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | exact |
| 71 | 0x72024c | (unique, 0x100001cd, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000129, 8) | inferred |
| 72 | 0x72024c | (unique, 0xcb00, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d5, 8) | inferred |
| 73 | 0x720250 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 74 | 0x720250 | (unique, 0x10000139, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 75 | 0x720250 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 76 | 0x720250 | (unique, 0x100001e5, 8) = (unique, 0x100001dd, 8) + (const, 0x4, 8) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x4, 8) | exact |
| 77 | 0x720250 | (unique, 0x100001dd, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000141, 8) | inferred |
| 78 | 0x720250 | (unique, 0xbc00, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e5, 8) | inferred |
| 79 | 0x720254 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x720254 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x720254 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x10, 8) | inferred |
| 82 | 0x720258 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x720264 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x720190\n0x7201fc"]
    BB1["Block 1\n0x720200\n0x72020c"]
    BB2["Block 2\n0x720210\n0x72021c"]
    BB3["Block 3\n0x720220\n0x720228"]
    BB4["Block 4\n0x72022c\n0x720254"]
    BB5["Block 5\n0x720258\n0x720264"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720190 | 0x7201fc | 0 | 2 |
| 1 | 0x720200 | 0x72020c | 1 | 2 |
| 2 | 0x720210 | 0x72021c | 1 | 2 |
| 3 | 0x720220 | 0x720228 | 1 | 2 |
| 4 | 0x72022c | 0x720254 | 4 | 1 |
| 5 | 0x720258 | 0x720264 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x720190\n0x7201ff"]
    BB1["Block 1\n0x720200\n0x72020f"]
    BB2["Block 2\n0x720210\n0x72021f"]
    BB3["Block 3\n0x720220\n0x72022b"]
    BB4["Block 4\n0x72022c\n0x720257"]
    BB5["Block 5\n0x720258\n0x720267"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720190 | 0x7201ff | 28 |
| 1 | 0x720200 | 0x72020f | 4 |
| 2 | 0x720210 | 0x72021f | 4 |
| 3 | 0x720220 | 0x72022b | 3 |
| 4 | 0x72022c | 0x720257 | 11 |
| 5 | 0x720258 | 0x720267 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    Set_callee["Set"]
    ControlSubTask -->|"call"| Set_callee
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ControlSubTask -->|"call"| ComputeRouteRoundSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x7201c0` | No | Yes | Set |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x7201dc` | No | Yes | ComputeRouteRoundSphere |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881c58` | — | — | INDIRECTION | No | Yes |
| `0x8f6d00` | — | — | DATA | No | Yes |
| `0x937f30` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`

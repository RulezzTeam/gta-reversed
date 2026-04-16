# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGotoDoorAndOpen::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d248` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGotoDoorAndOpen` |
| **Class** | `CTaskComplexGotoDoorAndOpen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x73d248` .. `0x73d31b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6693
DWARF DIE: fcd24f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d248
 * Qualified namespace: CTaskComplexGotoDoorAndOpen
 * Class / struct (namespace): CTaskComplexGotoDoorAndOpen
 * Signature: CTask * ControlSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6693
   DWARF DIE: fcd24f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexGotoDoorAndOpen::ControlSubTask(CTaskComplexGotoDoorAndOpen *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  bool bVar3;
  uint uVar4;
  CTask *pCVar5;
  CPad *pCVar6;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
LAB_0073d2a8:
    if ((this->m_pDoor != (CObject *)0x0) || ((this->field_0x44 & 1) == 0)) goto LAB_0073d304;
  }
  else {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar2;
      uVar1 = uVar2;
    }
    if (uVar2 < (this->m_timer).m_iDuration + uVar1) goto LAB_0073d2a8;
  }
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  uVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0);
  if ((uVar4 & 1) != 0) {
    bVar3 = CPed::IsPlayer(pPed);
    if (bVar3) {
      pCVar6 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsPedCode(CPad * this) */
      pCVar6->DisablePlayerControls = pCVar6->DisablePlayerControls | 8;
      return (CTask *)0x0;
    }
    return (CTask *)0x0;
  }
LAB_0073d304:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d248` | **COPY** | `(unique, 0x10000113, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x73d258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73d258` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73d258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73d260` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x73d260` | **CBRANCH** | `` | `(ram, 0x73d2a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x73d264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x73d264` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73d264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73d268` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x73d268` | **CBRANCH** | `` | `(ram, 0x73d288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x73d278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x73d278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x73d278` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73d278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000050, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73d280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000113, 4)` | Store value to memory address |
| 16 | `0x73d280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x73d280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73d280` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73d284` | **BRANCH** | `` | `(ram, 0x73d298, 1)` | Unconditional jump to target address |
| 20 | `0x73d284` | **COPY** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4)` | Direct copy/assignment of a value |
| 21 | `0x73d28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 22 | `0x73d28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73d28c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73d298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x73d298` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000117, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x73d298` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x73d298` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73d298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73d29c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000001b, 4)` | Integer addition |
| 30 | `0x73d2a4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000113, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x73d2a4` | **CBRANCH** | `` | `(ram, 0x73d2b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x73d2a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x73d2a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x73d2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73d2ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x73d2ac` | **CBRANCH** | `` | `(ram, 0x73d304, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x73d2b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x73d2b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73d2b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x73d2b4` | **CBRANCH** | `` | `(ram, 0x73d304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x73d2b4` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x73d2b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x73d2b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x73d2b8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73d2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73d2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 47 | `0x73d2c8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73d2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x73d2cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x73d2d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 51 | `0x73d2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x73d2d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x73d2d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x73d2d4` | **CBRANCH** | `` | `(ram, 0x73d304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x73d2dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 56 | `0x73d2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x73d2e0` | **CBRANCH** | `` | `(ram, 0x73d314, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x73d2e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 59 | `0x73d2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x73d2f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x73d2f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73d2f8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 63 | `0x73d2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 64 | `0x73d2fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x73d2fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73d304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x73d304` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x73d304` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73d304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73d308` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x73d308` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x73d308` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x73d308` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x73d310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x73d310` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 76 | `0x73d310` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 77 | `0x73d310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 78 | `0x73d310` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x73d310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 107 | 454 | 347 |
| pPed | (register, 0x4008, 8) | ? | — | 90 | 98 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 90 | 92 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 80 | 452 | 372 |
| this | (register, 0x4000, 8) | ? | — | 436 | 455 | 19 |
| uVar2 | (unique, 0x10000113, 4) | ? | — | 43 | 468 | 425 |
| bVar3 | (register, 0x4000, 1) | ? | — | 98 | 103 | 5 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 140 | 377 | 237 |
| uVar1 | (unique, 0x1000001b, 4) | ? | — | 51 | 377 | 326 |
| uVar1 | (unique, 0x10000117, 4) | ? | — | 377 | 468 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGotoDoorAndOpen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CPad * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexGotoDoorAndOpen * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000001b, 4) | 0x73d298 | INT_ADD@0x73d29c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d248 | — |
| block_1 | BlockNode | B1 | 0x73d264 | — |
| block_2 | BlockNode | B2 | 0x73d288 | — |
| block_3 | BlockNode | B3 | 0x73d26c | — |
| block_4 | BlockNode | B4 | 0x73d298 | — |
| block_5 | BlockNode | B5 | 0x73d2a8 | — |
| block_6 | BlockNode | B6 | 0x73d2b0 | — |
| block_7 | BlockNode | B7 | 0x73d2b8 | — |
| block_8 | BlockNode | B8 | 0x73d2d8 | — |
| block_9 | BlockNode | B9 | 0x73d308 | — |
| block_10 | BlockNode | B10 | 0x73d2e4 | — |
| block_11 | BlockNode | B11 | 0x73d304 | — |
| stmt_0 | StmtNode | assignment | 0x73d248 | 0 |
| expr_1 | ExprNode | (unique, 0x10000113, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x73d258 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73d258 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73d258 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d260 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x73d260 | 5 |
| expr_11 | ExprNode | None (ram, 0x73d2a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x73d264 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d264 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73d264 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73d268 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x73d268 | 10 |
| expr_21 | ExprNode | None (ram, 0x73d288, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x73d278 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x73d278 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d278 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73d278 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000050, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x73d280 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000113, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73d280 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73d280 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d280 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x73d284 | 19 |
| expr_39 | ExprNode | None (ram, 0x73d298, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73d284 | 20 |
| expr_41 | ExprNode | (unique, 0x10000117, 4) (unique, 0x10000113, 4) | — | — |
| stmt_42 | StmtNode | load | 0x73d28c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73d28c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73d28c | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73d298 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73d298 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001b, 4) (unique, 0x10000117, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73d298 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73d298 | 27 |
| expr_55 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73d298 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73d29c | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73d2a4 | 30 |
| expr_61 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000113, 4), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x73d2a4 | 31 |
| expr_63 | ExprNode | None (ram, 0x73d2b8, 1), (unique, 0x2000, 1) | — | — |
| stmt_64 | StmtNode | load | 0x73d2a8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73d2a8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x73d2a8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73d2ac | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x73d2ac | 36 |
| expr_73 | ExprNode | None (ram, 0x73d304, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | load | 0x73d2b0 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73d2b0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73d2b4 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x73d2b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x73d304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x73d2b4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x73d2b8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73d2b8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x73d2b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73d2b8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | load | 0x73d2c8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73d2c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x73d2cc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73d2cc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x73d2d0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x73d2d0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x73d2d4 | 52 |
| expr_105 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73d2d4 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x73d2d4 | 54 |
| expr_109 | ExprNode | None (ram, 0x73d304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | call | 0x73d2dc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73d2dc | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x73d2e0 | 57 |
| expr_115 | ExprNode | None (ram, 0x73d314, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | call | 0x73d2e8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73d2e8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | load | 0x73d2f0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73d2f0 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73d2f8 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_126 | StmtNode | store | 0x73d2fc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x73d2fc | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73d2fc | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_132 | StmtNode | load | 0x73d304 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73d304 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x73d304 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73d304 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73d308 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73d308 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x73d308 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73d308 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x73d310 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73d310 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73d310 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | return | 0x73d310 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73d310 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | return | 0x73d310 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d248 | (unique, 0x10000113, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000113, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x73d258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73d258 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x73d258 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 4 | 0x73d260 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x73d260 | if ((unique, 0x31500, 1)) goto (ram, 0x73d2a8, 1) |  | (ram, 0x73d2a8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x73d264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x73d264 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x73d264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x9, 8) | inferred |
| 9 | 0x73d268 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x73d268 | if ((unique, 0x31500, 1)) goto (ram, 0x73d288, 1) |  | (ram, 0x73d288, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x73d278 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x73d278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 13 | 0x73d278 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x73d278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000050, 8), (const, 0x9, 8) | inferred |
| 15 | 0x73d280 | *((unique, 0x10000068, 8)) = (unique, 0x10000113, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000113, 4) | exact |
| 16 | 0x73d280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x73d280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x73d280 | (unique, 0x10000068, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73d284 | branch((ram, 0x73d298, 1)) |  | (ram, 0x73d298, 1) | inferred |
| 20 | 0x73d284 | (unique, 0x10000117, 4) = copy((unique, 0x10000113, 4)) | (unique, 0x10000117, 4) | (unique, 0x10000113, 4) | inferred |
| 21 | 0x73d28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 22 | 0x73d28c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x73d28c | (unique, 0x10000078, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73d298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x73d298 | (unique, 0x1000001b, 4) = phi((unique, 0x10000117, 4), (unique, 0x48f00, 4)) | (unique, 0x1000001b, 4) | (unique, 0x10000117, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x73d298 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x73d298 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x73d298 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 29 | 0x73d29c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000001b, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | exact |
| 30 | 0x73d2a4 | (unique, 0x2000, 1) = int_less((unique, 0x10000113, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x10000113, 4), (unique, 0x23d00, 4) | inferred |
| 31 | 0x73d2a4 | if ((unique, 0x2000, 1)) goto (ram, 0x73d2b8, 1) |  | (ram, 0x73d2b8, 1), (unique, 0x2000, 1) | inferred |
| 32 | 0x73d2a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x73d2a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x73d2a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x73d2ac | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73d2ac | if ((unique, 0x31400, 1)) goto (ram, 0x73d304, 1) |  | (ram, 0x73d304, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x73d2b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x73d2b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 39 | 0x73d2b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 40 | 0x73d2b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d304, 1) |  | (ram, 0x73d304, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x73d2b4 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x73d2b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x73d2b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 44 | 0x73d2b8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73d2b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x10, 8) | inferred |
| 46 | 0x73d2c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 47 | 0x73d2c8 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73d2cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x73d2cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x73d2d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 51 | 0x73d2d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 52 | 0x73d2d4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 53 | 0x73d2d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x73d2d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d304, 1) |  | (ram, 0x73d304, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x73d2dc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x73d2dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 57 | 0x73d2e0 | if ((register, 0x4000, 1)) goto (ram, 0x73d314, 1) |  | (ram, 0x73d314, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x73d2e8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 59 | 0x73d2e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 60 | 0x73d2f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x73d2f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 62 | 0x73d2f8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 63 | 0x73d2fc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 64 | 0x73d2fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 65 | 0x73d2fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 66 | 0x73d304 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x73d304 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x73d304 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73d304 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x10, 8) | inferred |
| 70 | 0x73d308 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x73d308 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x73d308 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x73d308 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x73d310 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x73d310 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 76 | 0x73d310 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 77 | 0x73d310 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x73d310 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x73d310 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x73d248\n0x73d260"]
    BB1["Block 1\n0x73d264\n0x73d268"]
    BB2["Block 2\n0x73d288\n0x73d294"]
    BB3["Block 3\n0x73d26c\n0x73d284"]
    BB4["Block 4\n0x73d298\n0x73d2a4"]
    BB5["Block 5\n0x73d2a8\n0x73d2ac"]
    BB6["Block 6\n0x73d2b0\n0x73d2b4"]
    BB7["Block 7\n0x73d2b8\n0x73d2d4"]
    BB8["Block 8\n0x73d2d8\n0x73d2e0"]
    BB9["Block 9\n0x73d308\n0x73d318"]
    BB10["Block 10\n0x73d2e4\n0x73d310"]
    BB11["Block 11\n0x73d304\n0x73d310"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d248 | 0x73d260 | 0 | 2 |
| 1 | 0x73d264 | 0x73d268 | 1 | 2 |
| 2 | 0x73d288 | 0x73d294 | 1 | 1 |
| 3 | 0x73d26c | 0x73d284 | 1 | 1 |
| 4 | 0x73d298 | 0x73d2a4 | 2 | 2 |
| 5 | 0x73d2a8 | 0x73d2ac | 2 | 2 |
| 6 | 0x73d2b0 | 0x73d2b4 | 1 | 2 |
| 7 | 0x73d2b8 | 0x73d2d4 | 2 | 2 |
| 8 | 0x73d2d8 | 0x73d2e0 | 1 | 2 |
| 9 | 0x73d308 | 0x73d318 | 1 | 0 |
| 10 | 0x73d2e4 | 0x73d310 | 1 | 0 |
| 11 | 0x73d304 | 0x73d310 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x73d248\n0x73d263"]
    BB1["Block 1\n0x73d264\n0x73d26b"]
    BB2["Block 2\n0x73d26c\n0x73d287"]
    BB3["Block 3\n0x73d288\n0x73d297"]
    BB4["Block 4\n0x73d298\n0x73d2a7"]
    BB5["Block 5\n0x73d2a8\n0x73d2af"]
    BB6["Block 6\n0x73d2b0\n0x73d2b7"]
    BB7["Block 7\n0x73d2b8\n0x73d2d7"]
    BB8["Block 8\n0x73d2d8\n0x73d2e3"]
    BB9["Block 9\n0x73d2e4\n0x73d303"]
    BB10["Block 10\n0x73d304\n0x73d307"]
    BB11["Block 11\n0x73d308\n0x73d313"]
    BB12["Block 12\n0x73d314\n0x73d31b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d248 | 0x73d263 | 7 |
| 1 | 0x73d264 | 0x73d26b | 2 |
| 2 | 0x73d26c | 0x73d287 | 7 |
| 3 | 0x73d288 | 0x73d297 | 4 |
| 4 | 0x73d298 | 0x73d2a7 | 4 |
| 5 | 0x73d2a8 | 0x73d2af | 2 |
| 6 | 0x73d2b0 | 0x73d2b7 | 2 |
| 7 | 0x73d2b8 | 0x73d2d7 | 8 |
| 8 | 0x73d2d8 | 0x73d2e3 | 3 |
| 9 | 0x73d2e4 | 0x73d303 | 8 |
| 10 | 0x73d304 | 0x73d307 | 1 |
| 11 | 0x73d308 | 0x73d313 | 3 |
| 12 | 0x73d314 | 0x73d31b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGotoDoorAndOpen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    ControlSubTask -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73d2d0` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x73d2dc` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x73d2e8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882de0` | — | — | INDIRECTION | No | Yes |
| `0x8fb610` | — | — | DATA | No | Yes |
| `0x939780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGotoDoorAndOpen::ControlSubTask | CTaskComplexGotoDoorAndOpen | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGotoDoorAndOpen`

```mermaid
classDiagram
    class CTaskComplexGotoDoorAndOpen {
        CTaskComplex super_CTaskComplex
        CObject * m_pDoor
        CVector m_target1
        CVector m_target2
        CTaskTimer m_timer
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        virtual ~CTaskComplexGotoDoorAndOpen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939710`

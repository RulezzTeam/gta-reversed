# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleGiveCPR::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722114` |
| **Signature** | `bool MakeAbortable(CTaskSimpleGiveCPR * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x722114` .. `0x72226b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:110
DWARF DIE: f6afd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleGiveCPR * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722114
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: bool MakeAbortable(CTaskSimpleGiveCPR * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskSimpleGiveCPR * | CTaskSimpleGiveCPR
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:110
   DWARF DIE: f6afd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleGiveCPR * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleGiveCPR::MakeAbortable(CTaskSimpleGiveCPR *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  float fVar2;
  
                    /* Unresolved local var: bool abort@[???] */
  if (((((iPriority != 2) && (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 10)) &&
       (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x34)) &&
      ((iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x3a &&
       (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x42)))) &&
     ((iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x40 &&
      ((iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x29 &&
       (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x49)))))) {
    iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent);
    fVar2 = pPed->m_nHealth;
    if (((iVar1 != 9) || ((10.0 < fVar2 && (this->m_nMedicInitialHealth - fVar2 < 40.0)))) &&
       (0.0 < fVar2)) {
      return false;
    }
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pAnim->m_fBlendDelta = -1000.0;
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72212c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1 | `0x722134` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x722138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 3 | `0x722138` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x722140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x722140` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x722144` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x722148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 8 | `0x72214c` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x722150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 10 | `0x722150` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x722158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x722158` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x72215c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x722160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 15 | `0x722164` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x722168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 17 | `0x722168` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x722170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x722170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x722174` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x722178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 22 | `0x72217c` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x722180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 24 | `0x722180` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x722188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x722188` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x72218c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x722190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer inequality comparison (!=) |
| 29 | `0x722194` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x722198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 31 | `0x722198` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7221a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7221a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7221a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x7221a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7221ac` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7221b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 38 | `0x7221b0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7221b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7221b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7221bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x7221c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 43 | `0x7221c4` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7221c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 45 | `0x7221c8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7221d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x7221d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7221d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x7221d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x49, 4)` | Integer inequality comparison (!=) |
| 50 | `0x7221dc` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7221e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 52 | `0x7221e0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7221e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x7221e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7221ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x7221f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7221f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7221f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7221f8` | **CBRANCH** | `` | `(ram, 0x722220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x722204` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 61 | `0x722204` | **CBRANCH** | `` | `(ram, 0x722230, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x722208` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x722208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x722214` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 65 | `0x722218` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| 66 | `0x72221c` | **CBRANCH** | `` | `(ram, 0x722230, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x722224` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 68 | `0x722224` | **CBRANCH** | `` | `(ram, 0x722230, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x722230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x722230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x722234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x722234` | **CBRANCH** | `` | `(ram, 0x722258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x722244` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (...` | Direct function call |
| 74 | `0x722244` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x722248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x722248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x722250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 78 | `0x722250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x722254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x722254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x722268` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x722268` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x722268` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x722268` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | 43 | 948 | 905 |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 29 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 49 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 62 | 68 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 87 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 100 | 106 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 119 | 125 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 138 | 144 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 157 | 163 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 176 | 188 | 12 |
| fVar2 | (register, 0x5000, 4) | ? | — | 178 | 261 | 83 |
| this | (register, 0x4000, 8) | ? | — | 950 | 954 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 949 | 949 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleGiveCPR * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722114 | — |
| block_1 | BlockNode | B1 | 0x722138 | — |
| block_2 | BlockNode | B2 | 0x722150 | — |
| block_3 | BlockNode | B3 | 0x722168 | — |
| block_4 | BlockNode | B4 | 0x722180 | — |
| block_5 | BlockNode | B5 | 0x722198 | — |
| block_6 | BlockNode | B6 | 0x7221b0 | — |
| block_7 | BlockNode | B7 | 0x7221c8 | — |
| block_8 | BlockNode | B8 | 0x7221e0 | — |
| block_9 | BlockNode | B9 | 0x7221fc | — |
| block_10 | BlockNode | B10 | 0x722208 | — |
| block_11 | BlockNode | B11 | 0x722220 | — |
| block_12 | BlockNode | B12 | 0x722228 | — |
| block_13 | BlockNode | B13 | 0x722230 | — |
| block_14 | BlockNode | B14 | 0x722238 | — |
| block_15 | BlockNode | B15 | 0x722258 | — |
| stmt_0 | StmtNode | assignment | 0x72212c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x722134 | 1 |
| expr_3 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x722138 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x722138 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x722140 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x722140 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x722144 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x722148 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x72214c | 8 |
| expr_17 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x722150 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x722150 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x722158 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x722158 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x72215c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x722160 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x722164 | 15 |
| expr_31 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x722168 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x722168 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x722170 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x722170 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x722174 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x722178 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x72217c | 22 |
| expr_45 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x722180 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x722180 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x722188 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x722188 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x72218c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x722190 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x722194 | 29 |
| expr_59 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x722198 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x722198 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7221a0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7221a0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7221a4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7221a8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7221ac | 36 |
| expr_73 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x7221b0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7221b0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7221b8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7221b8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7221bc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7221c0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x29, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7221c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7221c8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7221c8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7221d0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7221d0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x7221d4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7221d8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x49, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7221dc | 50 |
| expr_101 | ExprNode | None (ram, 0x722230, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7221e0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7221e0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7221e8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7221e8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7221ec | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7221f0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7221f0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7221f4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7221f8 | 59 |
| expr_119 | ExprNode | None (ram, 0x722220, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x722204 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x722204 | 61 |
| expr_123 | ExprNode | None (ram, 0x722230, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x722208 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x722208 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x722214 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x722218 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x42200000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x72221c | 66 |
| expr_133 | ExprNode | None (ram, 0x722230, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x722224 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x722224 | 68 |
| expr_137 | ExprNode | None (ram, 0x722230, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x722230 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x722230 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x722234 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x722234 | 72 |
| expr_145 | ExprNode | None (ram, 0x722258, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x722244 | 73 |
| expr_147 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (con... | — | — |
| stmt_148 | StmtNode | assignment | 0x722244 | 74 |
| expr_149 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_150 | StmtNode | load | 0x722248 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x722248 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x722250 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x722250 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | store | 0x722254 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x722254 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | return | 0x722268 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x722268 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x722268 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | return | 0x722268 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72212c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x722134 | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 2 | 0x722138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 3 | 0x722138 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x722140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x722140 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x722144 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 7 | 0x722148 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 8 | 0x72214c | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 9 | 0x722150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 10 | 0x722150 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x722158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x722158 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 13 | 0x72215c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 14 | 0x722160 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x34, 4) | inferred |
| 15 | 0x722164 | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 16 | 0x722168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 17 | 0x722168 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x722170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x722170 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x722174 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 21 | 0x722178 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x72217c | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 23 | 0x722180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 24 | 0x722180 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 25 | 0x722188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x722188 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x72218c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 28 | 0x722190 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 29 | 0x722194 | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 30 | 0x722198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 31 | 0x722198 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7221a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7221a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7221a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 35 | 0x7221a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x40, 4) | inferred |
| 36 | 0x7221ac | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7221b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 38 | 0x7221b0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7221b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7221b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7221bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 42 | 0x7221c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x29, 4) | inferred |
| 43 | 0x7221c4 | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7221c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 45 | 0x7221c8 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7221d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x7221d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7221d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 49 | 0x7221d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x49, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x49, 4) | inferred |
| 50 | 0x7221dc | if ((register, 0x108, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7221e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 52 | 0x7221e0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7221e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x7221e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7221ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 56 | 0x7221f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7221f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 58 | 0x7221f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 59 | 0x7221f8 | if ((register, 0x108, 1)) goto (ram, 0x722220, 1) |  | (ram, 0x722220, 1), (register, 0x108, 1) | inferred |
| 60 | 0x722204 | (unique, 0x2b00, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x722204 | if ((unique, 0x2b00, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x722208 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x722208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x722214 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x722218 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x42200000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 66 | 0x72221c | if ((register, 0x100, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (register, 0x100, 1) | inferred |
| 67 | 0x722224 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x722224 | if ((unique, 0x2b00, 1)) goto (ram, 0x722230, 1) |  | (ram, 0x722230, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x722230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x722230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x722234 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x722234 | if ((unique, 0x31600, 1)) goto (ram, 0x722258, 1) |  | (ram, 0x722258, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x722244 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000095, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000095, 8),... | inferred |
| 74 | 0x722244 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 75 | 0x722248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x722248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x722250 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 78 | 0x722250 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 79 | 0x722254 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 80 | 0x722254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x722268 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x722268 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x722268 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x722268 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x722114\n0x722134"]
    BB1["Block 1\n0x722138\n0x72214c"]
    BB2["Block 2\n0x722150\n0x722164"]
    BB3["Block 3\n0x722168\n0x72217c"]
    BB4["Block 4\n0x722180\n0x722194"]
    BB5["Block 5\n0x722198\n0x7221ac"]
    BB6["Block 6\n0x7221b0\n0x7221c4"]
    BB7["Block 7\n0x7221c8\n0x7221dc"]
    BB8["Block 8\n0x7221e0\n0x7221f8"]
    BB9["Block 9\n0x7221fc\n0x722204"]
    BB10["Block 10\n0x722208\n0x72221c"]
    BB11["Block 11\n0x722220\n0x722224"]
    BB12["Block 12\n0x722228\n0x722268"]
    BB13["Block 13\n0x722230\n0x722234"]
    BB14["Block 14\n0x722238\n0x722254"]
    BB15["Block 15\n0x722258\n0x722268"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722114 | 0x722134 | 0 | 2 |
| 1 | 0x722138 | 0x72214c | 1 | 2 |
| 2 | 0x722150 | 0x722164 | 1 | 2 |
| 3 | 0x722168 | 0x72217c | 1 | 2 |
| 4 | 0x722180 | 0x722194 | 1 | 2 |
| 5 | 0x722198 | 0x7221ac | 1 | 2 |
| 6 | 0x7221b0 | 0x7221c4 | 1 | 2 |
| 7 | 0x7221c8 | 0x7221dc | 1 | 2 |
| 8 | 0x7221e0 | 0x7221f8 | 1 | 2 |
| 9 | 0x7221fc | 0x722204 | 1 | 2 |
| 10 | 0x722208 | 0x72221c | 1 | 2 |
| 11 | 0x722220 | 0x722224 | 2 | 2 |
| 12 | 0x722228 | 0x722268 | 1 | 0 |
| 13 | 0x722230 | 0x722234 | 11 | 2 |
| 14 | 0x722238 | 0x722254 | 1 | 1 |
| 15 | 0x722258 | 0x722268 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x722114\n0x722137"]
    BB1["Block 1\n0x722138\n0x72214f"]
    BB2["Block 2\n0x722150\n0x722167"]
    BB3["Block 3\n0x722168\n0x72217f"]
    BB4["Block 4\n0x722180\n0x722197"]
    BB5["Block 5\n0x722198\n0x7221af"]
    BB6["Block 6\n0x7221b0\n0x7221c7"]
    BB7["Block 7\n0x7221c8\n0x7221df"]
    BB8["Block 8\n0x7221e0\n0x7221fb"]
    BB9["Block 9\n0x7221fc\n0x722207"]
    BB10["Block 10\n0x722208\n0x72221f"]
    BB11["Block 11\n0x722220\n0x722227"]
    BB12["Block 12\n0x722228\n0x72222f"]
    BB13["Block 13\n0x722230\n0x722237"]
    BB14["Block 14\n0x722238\n0x722257"]
    BB15["Block 15\n0x722258\n0x72225b"]
    BB16["Block 16\n0x72225c\n0x72226b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722114 | 0x722137 | 9 |
| 1 | 0x722138 | 0x72214f | 6 |
| 2 | 0x722150 | 0x722167 | 6 |
| 3 | 0x722168 | 0x72217f | 6 |
| 4 | 0x722180 | 0x722197 | 6 |
| 5 | 0x722198 | 0x7221af | 6 |
| 6 | 0x7221b0 | 0x7221c7 | 6 |
| 7 | 0x7221c8 | 0x7221df | 6 |
| 8 | 0x7221e0 | 0x7221fb | 7 |
| 9 | 0x7221fc | 0x722207 | 3 |
| 10 | 0x722208 | 0x72221f | 6 |
| 11 | 0x722220 | 0x722227 | 2 |
| 12 | 0x722228 | 0x72222f | 2 |
| 13 | 0x722230 | 0x722237 | 2 |
| 14 | 0x722238 | 0x722257 | 8 |
| 15 | 0x722258 | 0x72225b | 1 |
| 16 | 0x72225c | 0x72226b | 4 |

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
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleGiveCPR * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x722144` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72215c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x722174` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72218c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7221a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7221bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7221d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7221ec` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x722244` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e20` | — | — | INDIRECTION | No | Yes |
| `0x8f7420` | — | — | DATA | No | Yes |
| `0x937ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGiveCPR::MakeAbortable | CTaskSimpleGiveCPR | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`

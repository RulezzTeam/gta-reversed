# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleJetPack::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74aba8` |
| **Signature** | `bool MakeAbortable(CTaskSimpleJetPack * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x74aba8` .. `0x74aca3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3600
DWARF DIE: 10003a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleJetPack * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74aba8
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: bool MakeAbortable(CTaskSimpleJetPack * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ReplaceWeaponWhenExitingVehicle @ 0x31b700 | CPed
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: TurnOffJetPack @ 0x328560 | CAEPedAudioEntity
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3600
   DWARF DIE: 10003a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleJetPack * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleJetPack::MakeAbortable(CTaskSimpleJetPack *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  
  if (pEvent == (CEvent *)0x0) {
LAB_0074ac40:
    if ((this->m_bSwitchedWeapons != '\0') && (bVar1 = CPed::IsPlayer(pPed), bVar1)) {
      CPed::ReplaceWeaponWhenExitingVehicle(pPed);
      this->m_bSwitchedWeapons = '\0';
    }
                    /* Begin: inline void StopJetPackEffect(CTaskSimpleJetPack * this) */
    this->m_bIsFinished = '\x01';
    if (this->m_pFxSysL != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSysL);
      this->m_pFxSysL = (FxSystem_c *)0x0;
    }
    if (this->m_pFxSysR != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSysR);
      this->m_pFxSysR = (FxSystem_c *)0x0;
    }
    CAEPedAudioEntity::TurnOffJetPack(&pPed->m_PedAudioEntity);
LAB_0074ac90:
    bVar1 = true;
  }
  else {
    iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent,pPed,(ulong)(uint)iPriority);
    if ((iVar2 != 9) ||
       ((pPed->m_nHealth <= 0.0 &&
        (((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) !=
          (undefined1  [16])0x0 || (((pPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)))
        ))) {
      bVar1 = CPed::IsPlayer(pPed);
      if ((bVar1) && (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 0x3a)) goto LAB_0074ac90;
      iVar2 = (*pEvent->_vptr_CEvent[3])(pEvent);
      if (0x3e < iVar2) goto LAB_0074ac40;
    }
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74aba8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000135, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x74aba8` | **CAST** | `(unique, 0x10000135, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x74abc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74abc4` | **CBRANCH** | `` | `(ram, 0x74ac40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74abc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 5 | `0x74abc8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74abd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74abd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x74abd4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x74abd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 10 | `0x74abdc` | **CBRANCH** | `` | `(ram, 0x74abfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x74abe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x74abe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74abe8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 14 | `0x74abe8` | **CBRANCH** | `` | `(ram, 0x74ac38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x74abec` | **LOAD** | `(unique, 0x10000125, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x74abec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74abf0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000149, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 18 | `0x74abf0` | **CBRANCH** | `` | `(ram, 0x74abfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74abf0` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000139, 16), (const, 0x1, 16)` | Bitwise AND |
| 20 | `0x74abf0` | **CAST** | `(unique, 0x10000139, 16)` | `(unique, 0x10000125, 16)` | Type cast without changing bit representation |
| 21 | `0x74abf0` | **CAST** | `(unique, 0x10000149, 1)` | `(unique, 0x10000073, 1)` | Type cast without changing bit representation |
| 22 | `0x74abf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x74abf4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74abf4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000095, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74abf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74abf8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000074, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x74abf8` | **CBRANCH** | `` | `(ram, 0x74ac38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74abf8` | **INT_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x74ac00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x74ac04` | **CBRANCH** | `` | `(ram, 0x74ac20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x74ac08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 32 | `0x74ac08` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74ac10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x74ac10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x74ac14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x74ac18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 37 | `0x74ac1c` | **CBRANCH** | `` | `(ram, 0x74ac90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x74ac20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 39 | `0x74ac20` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74ac28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x74ac28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x74ac2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x74ac34` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3e, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 44 | `0x74ac34` | **CBRANCH** | `` | `(ram, 0x74ac40, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x74ac38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x74ac3c` | **BRANCH** | `` | `(ram, 0x74ac94, 1)` | Unconditional jump to target address |
| 47 | `0x74ac40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x74ac40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74ac44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x74ac44` | **CBRANCH** | `` | `(ram, 0x74ac60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x74ac4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x74ac50` | **CBRANCH** | `` | `(ram, 0x74ac60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x74ac58` | **CALL** | `` | `(ram, 0x31b700, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x74ac5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x74ac5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74ac60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x74ac60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74ac68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 59 | `0x74ac68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74ac6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x74ac6c` | **CBRANCH** | `` | `(ram, 0x74ac78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x74ac70` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x74ac74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x74ac74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74ac78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x74ac78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74ac7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x74ac7c` | **CBRANCH** | `` | `(ram, 0x74ac88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x74ac80` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x74ac84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x74ac84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x74ac88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74ac8c` | **CALL** | `` | `(ram, 0x328560, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x74ac90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x74ac94` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x74aca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x74aca0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 875 | 875 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 868 | 834 |
| pEvent | (register, 0x4018, 8) | ? | — | 25 | 860 | 835 |
| this | (register, 0x4000, 8) | ? | — | 861 | 867 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 40 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 101 | 107 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 120 | 131 | 11 |
| bVar1 | (register, 0x4000, 1) | ? | — | 88 | 93 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 160 | 165 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 515 | 853 | 338 |
| bVar1 | (register, 0x4000, 1) | ? | — | 851 | 853 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 852 | 853 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleJetPack * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x74ac94 | COPY@0x74aca0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74aba8 | — |
| block_1 | BlockNode | B1 | 0x74abc8 | — |
| block_2 | BlockNode | B2 | 0x74abe0 | — |
| block_3 | BlockNode | B3 | 0x74abec | — |
| block_4 | BlockNode | B4 | 0x74abf4 | — |
| block_5 | BlockNode | B5 | 0x74abfc | — |
| block_6 | BlockNode | B6 | 0x74ac08 | — |
| block_7 | BlockNode | B7 | 0x74ac20 | — |
| block_8 | BlockNode | B8 | 0x74ac40 | — |
| block_9 | BlockNode | B9 | 0x74ac48 | — |
| block_10 | BlockNode | B10 | 0x74ac54 | — |
| block_11 | BlockNode | B11 | 0x74ac60 | — |
| block_12 | BlockNode | B12 | 0x74ac70 | — |
| block_13 | BlockNode | B13 | 0x74ac78 | — |
| block_14 | BlockNode | B14 | 0x74ac80 | — |
| block_15 | BlockNode | B15 | 0x74ac88 | — |
| block_16 | BlockNode | B16 | 0x74ac90 | — |
| block_17 | BlockNode | B17 | 0x74ac38 | — |
| block_18 | BlockNode | B18 | 0x74ac94 | — |
| stmt_0 | StmtNode | assignment | 0x74aba8 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000135, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74aba8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000135, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x74abc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74abc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x74ac40, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74abc8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74abc8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74abd0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74abd0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x74abd4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x74abd8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x74abdc | 10 |
| expr_21 | ExprNode | None (ram, 0x74abfc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x74abe0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74abe0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74abe8 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x74abe8 | 14 |
| expr_29 | ExprNode | None (ram, 0x74ac38, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | load | 0x74abec | 15 |
| expr_31 | ExprNode | (unique, 0x10000125, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74abec | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74abf0 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000149, 1), (const, 0x0, 16) | — | — |
| stmt_36 | StmtNode | branch | 0x74abf0 | 18 |
| expr_37 | ExprNode | None (ram, 0x74abfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x74abf0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000139, 16), (const, 0x1, 16) | — | — |
| stmt_40 | StmtNode | assignment | 0x74abf0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000139, 16) (unique, 0x10000125, 16) | — | — |
| stmt_42 | StmtNode | assignment | 0x74abf0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000149, 1) (unique, 0x10000073, 1) | — | — |
| stmt_44 | StmtNode | load | 0x74abf4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74abf4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74abf4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000095, 8), (const, 0x64, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74abf4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74abf8 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000074, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x74abf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x74ac38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x74abf8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x74ac00 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x74ac04 | 30 |
| expr_61 | ExprNode | None (ram, 0x74ac20, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x74ac08 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74ac08 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x74ac10 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74ac10 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x74ac14 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74ac18 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x74ac1c | 37 |
| expr_75 | ExprNode | None (ram, 0x74ac90, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x74ac20 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74ac20 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x74ac28 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74ac28 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x74ac2c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74ac34 | 43 |
| expr_87 | ExprNode | (unique, 0x2200, 1) (const, 0x3e, 4), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x74ac34 | 44 |
| expr_89 | ExprNode | None (ram, 0x74ac40, 1), (unique, 0x2200, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x74ac38 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x74ac3c | 46 |
| expr_93 | ExprNode | None (ram, 0x74ac94, 1) | — | — |
| stmt_94 | StmtNode | load | 0x74ac40 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74ac40 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74ac44 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x74ac44 | 50 |
| expr_101 | ExprNode | None (ram, 0x74ac60, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | call | 0x74ac4c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x74ac50 | 52 |
| expr_105 | ExprNode | None (ram, 0x74ac60, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | call | 0x74ac58 | 53 |
| expr_107 | ExprNode | None (ram, 0x31b700, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x74ac5c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x74ac5c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | load | 0x74ac60 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74ac60 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_116 | StmtNode | store | 0x74ac68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x74ac68 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74ac6c | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x74ac6c | 61 |
| expr_123 | ExprNode | None (ram, 0x74ac78, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x74ac70 | 62 |
| expr_125 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | store | 0x74ac74 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74ac74 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_130 | StmtNode | load | 0x74ac78 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74ac78 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74ac7c | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x74ac7c | 68 |
| expr_137 | ExprNode | None (ram, 0x74ac88, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x74ac80 | 69 |
| expr_139 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x74ac84 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74ac84 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74ac88 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_146 | StmtNode | call | 0x74ac8c | 73 |
| expr_147 | ExprNode | None (ram, 0x328560, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74ac90 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x74ac94 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | return | 0x74aca0 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x74aca0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74aba8 | (register, 0x4010, 8) = int_zext((unique, 0x10000135, 4)) | (register, 0x4010, 8) | (unique, 0x10000135, 4) | inferred |
| 1 | 0x74aba8 | (unique, 0x10000135, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000135, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x74abc4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74abc4 | if ((unique, 0x31600, 1)) goto (ram, 0x74ac40, 1) |  | (ram, 0x74ac40, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74abc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 5 | 0x74abc8 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74abd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74abd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x74abd4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x74abd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 10 | 0x74abdc | if ((register, 0x108, 1)) goto (ram, 0x74abfc, 1) |  | (ram, 0x74abfc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x74abe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x74abe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 13 | 0x74abe8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x74abe8 | if ((unique, 0x2800, 1)) goto (ram, 0x74ac38, 1) |  | (ram, 0x74ac38, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x74abec | (unique, 0x10000125, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000125, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x74abec | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x74abf0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000149, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000149, 1), (const, 0x0, 16) | inferred |
| 18 | 0x74abf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x74abfc, 1) |  | (ram, 0x74abfc, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x74abf0 | (unique, 0x10000073, 1) = int_and((unique, 0x10000139, 16), (const, 0x1, 16)) | (unique, 0x10000073, 1) | (unique, 0x10000139, 16), (const, 0x1, 16) | inferred |
| 20 | 0x74abf0 | (unique, 0x10000139, 16) = cast((unique, 0x10000125, 16)) | (unique, 0x10000139, 16) | (unique, 0x10000125, 16) | inferred |
| 21 | 0x74abf0 | (unique, 0x10000149, 1) = cast((unique, 0x10000073, 1)) | (unique, 0x10000149, 1) | (unique, 0x10000073, 1) | inferred |
| 22 | 0x74abf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x74abf4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74abf4 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x64, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000095, 8), (const, 0x64, 8) | inferred |
| 25 | 0x74abf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8), (const, 0x1, 8) | inferred |
| 26 | 0x74abf8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000074, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000074, 1), (const, 0x0, 1) | inferred |
| 27 | 0x74abf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x74ac38, 1) |  | (ram, 0x74ac38, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x74abf8 | (unique, 0x10000074, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000074, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 29 | 0x74ac00 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x74ac04 | if ((register, 0x4000, 1)) goto (ram, 0x74ac20, 1) |  | (ram, 0x74ac20, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x74ac08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 32 | 0x74ac08 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74ac10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x74ac10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x74ac14 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 36 | 0x74ac18 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a, 4) | inferred |
| 37 | 0x74ac1c | if ((register, 0x108, 1)) goto (ram, 0x74ac90, 1) |  | (ram, 0x74ac90, 1), (register, 0x108, 1) | inferred |
| 38 | 0x74ac20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 39 | 0x74ac20 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 40 | 0x74ac28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x74ac28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x74ac2c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 43 | 0x74ac34 | (unique, 0x2200, 1) = int_sless((const, 0x3e, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (const, 0x3e, 4), (register, 0x4000, 4) | inferred |
| 44 | 0x74ac34 | if ((unique, 0x2200, 1)) goto (ram, 0x74ac40, 1) |  | (ram, 0x74ac40, 1), (unique, 0x2200, 1) | inferred |
| 45 | 0x74ac38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x74ac3c | branch((ram, 0x74ac94, 1)) |  | (ram, 0x74ac94, 1) | inferred |
| 47 | 0x74ac40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x74ac40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 49 | 0x74ac44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 50 | 0x74ac44 | if ((unique, 0x31500, 1)) goto (ram, 0x74ac60, 1) |  | (ram, 0x74ac60, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x74ac4c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x74ac50 | if ((register, 0x4000, 1)) goto (ram, 0x74ac60, 1) |  | (ram, 0x74ac60, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x74ac58 | (ram, 0x31b700, 8)((register, 0x4008, 8)) |  | (ram, 0x31b700, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x74ac5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x74ac5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 56 | 0x74ac60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x74ac60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 58 | 0x74ac68 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 59 | 0x74ac68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x74ac6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x74ac6c | if ((unique, 0x31600, 1)) goto (ram, 0x74ac78, 1) |  | (ram, 0x74ac78, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x74ac70 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x74ac74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x74ac74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 65 | 0x74ac78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x74ac78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 67 | 0x74ac7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x74ac7c | if ((unique, 0x31600, 1)) goto (ram, 0x74ac88, 1) |  | (ram, 0x74ac88, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x74ac80 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x74ac84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x74ac84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 72 | 0x74ac88 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 73 | 0x74ac8c | (ram, 0x328560, 8)((unique, 0x23700, 8)) |  | (ram, 0x328560, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x74ac90 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x74ac94 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x74aca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x74aca0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x74aba8\n0x74abc4"]
    BB1["Block 1\n0x74abc8\n0x74abdc"]
    BB2["Block 2\n0x74abe0\n0x74abe8"]
    BB3["Block 3\n0x74abec\n0x74abf0"]
    BB4["Block 4\n0x74abf4\n0x74abf8"]
    BB5["Block 5\n0x74abfc\n0x74ac04"]
    BB6["Block 6\n0x74ac08\n0x74ac1c"]
    BB7["Block 7\n0x74ac20\n0x74ac34"]
    BB8["Block 8\n0x74ac40\n0x74ac44"]
    BB9["Block 9\n0x74ac48\n0x74ac50"]
    BB10["Block 10\n0x74ac54\n0x74ac5c"]
    BB11["Block 11\n0x74ac60\n0x74ac6c"]
    BB12["Block 12\n0x74ac70\n0x74ac74"]
    BB13["Block 13\n0x74ac78\n0x74ac7c"]
    BB14["Block 14\n0x74ac80\n0x74ac84"]
    BB15["Block 15\n0x74ac88\n0x74ac8c"]
    BB16["Block 16\n0x74ac90\n0x74ac90"]
    BB17["Block 17\n0x74ac38\n0x74ac3c"]
    BB18["Block 18\n0x74ac94\n0x74aca0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74aba8 | 0x74abc4 | 0 | 2 |
| 1 | 0x74abc8 | 0x74abdc | 1 | 2 |
| 2 | 0x74abe0 | 0x74abe8 | 1 | 2 |
| 3 | 0x74abec | 0x74abf0 | 1 | 2 |
| 4 | 0x74abf4 | 0x74abf8 | 1 | 2 |
| 5 | 0x74abfc | 0x74ac04 | 3 | 2 |
| 6 | 0x74ac08 | 0x74ac1c | 1 | 2 |
| 7 | 0x74ac20 | 0x74ac34 | 2 | 2 |
| 8 | 0x74ac40 | 0x74ac44 | 2 | 2 |
| 9 | 0x74ac48 | 0x74ac50 | 1 | 2 |
| 10 | 0x74ac54 | 0x74ac5c | 1 | 1 |
| 11 | 0x74ac60 | 0x74ac6c | 3 | 2 |
| 12 | 0x74ac70 | 0x74ac74 | 1 | 1 |
| 13 | 0x74ac78 | 0x74ac7c | 2 | 2 |
| 14 | 0x74ac80 | 0x74ac84 | 1 | 1 |
| 15 | 0x74ac88 | 0x74ac8c | 2 | 1 |
| 16 | 0x74ac90 | 0x74ac90 | 2 | 1 |
| 17 | 0x74ac38 | 0x74ac3c | 3 | 1 |
| 18 | 0x74ac94 | 0x74aca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x74aba8\n0x74abc7"]
    BB1["Block 1\n0x74abc8\n0x74abdf"]
    BB2["Block 2\n0x74abe0\n0x74abeb"]
    BB3["Block 3\n0x74abec\n0x74abf3"]
    BB4["Block 4\n0x74abf4\n0x74abfb"]
    BB5["Block 5\n0x74abfc\n0x74ac07"]
    BB6["Block 6\n0x74ac08\n0x74ac1f"]
    BB7["Block 7\n0x74ac20\n0x74ac37"]
    BB8["Block 8\n0x74ac38\n0x74ac3f"]
    BB9["Block 9\n0x74ac40\n0x74ac47"]
    BB10["Block 10\n0x74ac48\n0x74ac53"]
    BB11["Block 11\n0x74ac54\n0x74ac5f"]
    BB12["Block 12\n0x74ac60\n0x74ac6f"]
    BB13["Block 13\n0x74ac70\n0x74ac77"]
    BB14["Block 14\n0x74ac78\n0x74ac7f"]
    BB15["Block 15\n0x74ac80\n0x74ac87"]
    BB16["Block 16\n0x74ac88\n0x74ac8f"]
    BB17["Block 17\n0x74ac90\n0x74ac93"]
    BB18["Block 18\n0x74ac94\n0x74aca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74aba8 | 0x74abc7 | 8 |
| 1 | 0x74abc8 | 0x74abdf | 6 |
| 2 | 0x74abe0 | 0x74abeb | 3 |
| 3 | 0x74abec | 0x74abf3 | 2 |
| 4 | 0x74abf4 | 0x74abfb | 2 |
| 5 | 0x74abfc | 0x74ac07 | 3 |
| 6 | 0x74ac08 | 0x74ac1f | 6 |
| 7 | 0x74ac20 | 0x74ac37 | 6 |
| 8 | 0x74ac38 | 0x74ac3f | 2 |
| 9 | 0x74ac40 | 0x74ac47 | 2 |
| 10 | 0x74ac48 | 0x74ac53 | 3 |
| 11 | 0x74ac54 | 0x74ac5f | 3 |
| 12 | 0x74ac60 | 0x74ac6f | 4 |
| 13 | 0x74ac70 | 0x74ac77 | 2 |
| 14 | 0x74ac78 | 0x74ac7f | 2 |
| 15 | 0x74ac80 | 0x74ac87 | 2 |
| 16 | 0x74ac88 | 0x74ac8f | 2 |
| 17 | 0x74ac90 | 0x74ac93 | 1 |
| 18 | 0x74ac94 | 0x74aca3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |
| 1 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31b700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328560, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    MakeAbortable -->|"call"| IsPlayer_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    MakeAbortable -->|"call"| IsPlayer_callee
    ReplaceWeaponWhenExitingVehicle_callee["ReplaceWeaponWhenExitingVehicle"]
    MakeAbortable -->|"call"| ReplaceWeaponWhenExitingVehicle_callee
    Kill_callee["Kill"]
    MakeAbortable -->|"call"| Kill_callee
    Kill_callee["Kill"]
    MakeAbortable -->|"call"| Kill_callee
    TurnOffJetPack_callee["TurnOffJetPack"]
    MakeAbortable -->|"call"| TurnOffJetPack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74abd4` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x74ac00` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ac14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ac2c` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x74ac4c` | No | Yes | IsPlayer |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x31b700` | `0x74ac58` | No | Yes | ReplaceWeaponWhenExitingVehicle |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74ac70` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74ac80` | No | Yes | Kill |
| `TurnOffJetPack` | `CAEPedAudioEntity` | `0x328560` | `0x74ac8c` | No | Yes | TurnOffJetPack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836e0` | — | — | INDIRECTION | No | Yes |
| `0x8fdb18` | — | — | DATA | No | Yes |
| `0x93a6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleJetPack::MakeAbortable | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`

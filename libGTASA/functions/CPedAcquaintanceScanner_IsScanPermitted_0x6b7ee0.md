# Function: `IsScanPermitted`

> **Qualified Name:** `CPedAcquaintanceScanner::IsScanPermitted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7ee0` |
| **Signature** | `bool IsScanPermitted(CPedAcquaintanceScanner * this, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6b7ee0` .. `0x6b7fd7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2092
DWARF DIE: ddf36f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsScanPermitted(CPedAcquaintanceScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b7ee0
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: bool IsScanPermitted(CPedAcquaintanceScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeResponseTaskOfType @ 0x319fc0 | CEventEditableResponse
 * CALLEE: FindRespectedFriendInInformRange @ 0x6b8ae4 | CPedIntelligence
 * CALLEE: GetStatus @ 0x320d70 | CPedScriptedTaskRecord
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2092
   DWARF DIE: ddf36f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsScanPermitted(CPedAcquaintanceScanner * this, CPed * ped) */

bool __thiscall CPedAcquaintanceScanner::IsScanPermitted(CPedAcquaintanceScanner *this,CPed *ped)

{
  bool bVar1;
  int iVar2;
  CEventEditableResponse *this_00;
  
                    /* Unresolved local var: bool bIsPermitted@[???] */
  bVar1 = CPed::IsAlive(ped);
  if (!bVar1) {
    return false;
  }
  if ((ped->CharCreatedBy == '\x02') && (this->m_bActivatedEverywhere == false)) {
    if (((ped->m_nPedFlags).field_0x1 & 1) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = this->m_bActivatedInVehicle != false;
    }
    iVar2 = CPedScriptedTaskRecord::GetStatus(ped);
    if (iVar2 == 0) {
      if (!bVar1) {
        return false;
      }
    }
    else if (!bVar1 && this->m_bActivatedDuringScriptCommands == false) {
      return false;
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CEvent * pEvent@[???] */
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
  this_00 = (CEventEditableResponse *)
            CEventHandlerHistory::GetCurrentEvent
                      (&(ped->m_pPedIntelligence->m_eventHandler).m_history);
  if ((this_00 != (CEventEditableResponse *)0x0) &&
     (iVar2 = (*(this_00->super_CEvent)._vptr_CEvent[2])(this_00), iVar2 == 0x24)) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CEventAcquaintancePedHate * pEventHate@[???] */
    if ((ped->m_pPedIntelligence->m_iMaxNumFriendsToInform != 0) &&
       (bVar1 = CEventEditableResponse::ComputeResponseTaskOfType(this_00,ped,0x6a4), bVar1)) {
      bVar1 = CPedIntelligence::FindRespectedFriendInInformRange(ped->m_pPedIntelligence);
      return bVar1;
    }
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b7efc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6b7f00` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2 | `0x6b7f00` | **CBRANCH** | `` | `(ram, 0x6b7fc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6b7f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6b7f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b7f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 6 | `0x6b7f0c` | **CBRANCH** | `` | `(ram, 0x6b7f18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b7f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6b7f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b7f14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6b7f14` | **CBRANCH** | `` | `(ram, 0x6b7f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6b7f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6b7f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b7f1c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b7f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b7f20` | **CALL** | `(unique, 0x100000e7, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x6b7f20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 17 | `0x6b7f28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6b7f28` | **CBRANCH** | `` | `(ram, 0x6b7f78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b7f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 20 | `0x6b7f2c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b7f2c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b7f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6b7f34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6b7f38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x6b7f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 26 | `0x6b7f40` | **CBRANCH** | `` | `(ram, 0x6b7f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6b7f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6b7f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b7f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6b7f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b7f4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x6b7f4c` | **CBRANCH** | `` | `(ram, 0x6b7fc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6b7f5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 34 | `0x6b7f60` | **CBRANCH** | `` | `(ram, 0x6b7fc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b7f64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6b7f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b7f74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b8ae4, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x6b7f74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6b7f74` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 40 | `0x6b7f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6b7f80` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b7f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b7f84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x6b7f84` | **CBRANCH** | `` | `(ram, 0x6b7f90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b7f84` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x6b7f88` | **COPY** | `(unique, 0x10000056, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x6b7f8c` | **BRANCH** | `` | `(ram, 0x6b7f9c, 1)` | Unconditional jump to target address |
| 48 | `0x6b7f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x6b7f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b7f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x6b7f9c` | **MULTIEQUAL** | `(unique, 0x10000054, 1)` | `(unique, 0x10000056, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6b7fa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320d70, 8), (register, 0x4008, 8)` | Direct function call |
| 53 | `0x6b7fa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x6b7fa4` | **CBRANCH** | `` | `(ram, 0x6b7fc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6b7fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6b7fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b7fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x6b7fb8` | **CBRANCH** | `` | `(ram, 0x6b7f18, 1), (unique, 0x100000e1, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6b7fb8` | **BOOL_AND** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000e2, 1), (register, 0x108, 1)` | Boolean AND |
| 60 | `0x6b7fb8` | **BOOL_NEGATE** | `(unique, 0x100000e2, 1)` | `(unique, 0x10000054, 1)` | Boolean NOT (logical negation) |
| 61 | `0x6b7fc0` | **CBRANCH** | `` | `(ram, 0x6b7f18, 1), (unique, 0x100000e4, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6b7fc0` | **BOOL_NEGATE** | `(unique, 0x100000e4, 1)` | `(unique, 0x10000054, 1)` | Boolean NOT (logical negation) |
| 63 | `0x6b7fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6b7fd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x6b7fd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x6b7fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x6b7fd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x6b7fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x6b7fd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x6b7fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x6b7fd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x6b7fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000054, 1) | ? | — | 544 | 575 | 31 |
| bVar1 | (unique, 0x10000056, 1) | ? | — | 544 | 546 | 2 |
| bVar1 | (register, 0x108, 1) | ? | — | 192 | 544 | 352 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 29 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 97 | 102 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 120 | 380 | 260 |
| iVar2 | (register, 0x4000, 4) | ? | — | 156 | 157 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 73 | 79 | 6 |
| this | (register, 0x4000, 8) | ? | — | 551 | 564 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 64 | 584 | 520 |
| ped | (register, 0x4008, 8) | ? | — | 26 | 560 | 534 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAcquaintanceScanner * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000054, 1) | 0x6b7f9c | BOOL_NEGATE@0x6b7fc0, BOOL_NEGATE@0x6b7fb8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b7ee0 | — |
| block_1 | BlockNode | B1 | 0x6b7fc4 | — |
| block_2 | BlockNode | B2 | 0x6b7f04 | — |
| block_3 | BlockNode | B3 | 0x6b7f10 | — |
| block_4 | BlockNode | B4 | 0x6b7f80 | — |
| block_5 | BlockNode | B5 | 0x6b7f90 | — |
| block_6 | BlockNode | B6 | 0x6b7f88 | — |
| block_7 | BlockNode | B7 | 0x6b7f9c | — |
| block_8 | BlockNode | B8 | 0x6b7fc0 | — |
| block_9 | BlockNode | B9 | 0x6b7fc4 | — |
| block_10 | BlockNode | B10 | 0x6b7fa8 | — |
| block_11 | BlockNode | B11 | 0x6b7fc4 | — |
| block_12 | BlockNode | B12 | 0x6b7f18 | — |
| block_13 | BlockNode | B13 | 0x6b7f2c | — |
| block_14 | BlockNode | B14 | 0x6b7f78 | — |
| block_15 | BlockNode | B15 | 0x6b7f44 | — |
| block_16 | BlockNode | B16 | 0x6b7f50 | — |
| block_17 | BlockNode | B17 | 0x6b7f64 | — |
| block_18 | BlockNode | B18 | 0x6b7fc4 | — |
| stmt_0 | StmtNode | call | 0x6b7efc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b7f00 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6b7f00 | 2 |
| expr_5 | ExprNode | None (ram, 0x6b7fc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x6b7f04 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b7f04 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b7f08 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6b7f0c | 6 |
| expr_13 | ExprNode | None (ram, 0x6b7f18, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6b7f10 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b7f10 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b7f14 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6b7f14 | 10 |
| expr_21 | ExprNode | None (ram, 0x6b7f80, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6b7f18 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b7f18 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b7f1c | 13 |
| expr_27 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b7f1c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6b7f20 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e7, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b7f20 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b7f28 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b7f28 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b7f78, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6b7f2c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b7f2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b7f2c | 21 |
| expr_43 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6b7f34 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b7f34 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6b7f38 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b7f3c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x24, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6b7f40 | 26 |
| expr_53 | ExprNode | None (ram, 0x6b7f78, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6b7f44 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b7f44 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6b7f48 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b7f48 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x170, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b7f4c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6b7f4c | 32 |
| expr_65 | ExprNode | None (ram, 0x6b7fc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6b7f5c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x319fc0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | branch | 0x6b7f60 | 34 |
| expr_69 | ExprNode | None (ram, 0x6b7fc4, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6b7f64 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b7f64 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6b7f74 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x6b8ae4, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6b7f74 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b7f74 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6b7f80 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b7f80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b7f80 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b7f84 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004e, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6b7f84 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b7f90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b7f84 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b7f88 | 46 |
| expr_93 | ExprNode | (unique, 0x10000056, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x6b7f8c | 47 |
| expr_95 | ExprNode | None (ram, 0x6b7f9c, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6b7f90 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b7f90 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b7f94 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b7f9c | 51 |
| expr_103 | ExprNode | (unique, 0x10000054, 1) (unique, 0x10000056, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6b7fa0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x320d70, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b7fa4 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6b7fa4 | 54 |
| expr_109 | ExprNode | None (ram, 0x6b7fc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6b7fa8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b7fa8 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b7fac | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x6b7fb8 | 58 |
| expr_117 | ExprNode | None (ram, 0x6b7f18, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b7fb8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000e2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b7fb8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x10000054, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6b7fc0 | 61 |
| expr_123 | ExprNode | None (ram, 0x6b7f18, 1), (unique, 0x100000e4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b7fc0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x10000054, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6b7fd4 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b7fd4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b7fd4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | return | 0x6b7fd4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b7fd4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | return | 0x6b7fd4 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b7fd4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | return | 0x6b7fd4 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b7fd4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | return | 0x6b7fd4 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b7efc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6b7f00 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 2 | 0x6b7f00 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b7fc4, 1) |  | (ram, 0x6b7fc4, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x6b7f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6b7f04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 5 | 0x6b7f08 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 6 | 0x6b7f0c | if ((register, 0x108, 1)) goto (ram, 0x6b7f18, 1) |  | (ram, 0x6b7f18, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6b7f10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6b7f10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 9 | 0x6b7f14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6b7f14 | if ((unique, 0x31500, 1)) goto (ram, 0x6b7f80, 1) |  | (ram, 0x6b7f80, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6b7f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6b7f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 13 | 0x6b7f1c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 14 | 0x6b7f1c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6b7f20 | (unique, 0x100000e7, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (unique, 0x100000e7, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6b7f20 | (register, 0x4000, 8) = cast((unique, 0x100000e7, 8)) | (register, 0x4000, 8) | (unique, 0x100000e7, 8) | inferred |
| 17 | 0x6b7f28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b7f28 | if ((unique, 0x31600, 1)) goto (ram, 0x6b7f78, 1) |  | (ram, 0x6b7f78, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6b7f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 20 | 0x6b7f2c | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b7f2c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b7f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6b7f34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6b7f38 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6b7f3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x24, 4) | inferred |
| 26 | 0x6b7f40 | if ((register, 0x108, 1)) goto (ram, 0x6b7f78, 1) |  | (ram, 0x6b7f78, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6b7f44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6b7f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 29 | 0x6b7f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6b7f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x170, 8) | inferred |
| 31 | 0x6b7f4c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6b7f4c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7fc4, 1) |  | (ram, 0x6b7fc4, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6b7f5c | (register, 0x4000, 1) = (ram, 0x319fc0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x6a4, 4)) | (register, 0x4000, 1) | (ram, 0x319fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 34 | 0x6b7f60 | if ((register, 0x4000, 1)) goto (ram, 0x6b7fc4, 1) |  | (ram, 0x6b7fc4, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x6b7f64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6b7f64 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 37 | 0x6b7f74 | (register, 0x4000, 1) = (ram, 0x6b8ae4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6b8ae4, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x6b7f74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6b7f74 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 40 | 0x6b7f80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6b7f80 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 42 | 0x6b7f80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x1, 8) | inferred |
| 43 | 0x6b7f84 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 44 | 0x6b7f84 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b7f90, 1) |  | (ram, 0x6b7f90, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x6b7f84 | (unique, 0x1000004e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000004e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x6b7f88 | (unique, 0x10000056, 1) = copy((const, 0x0, 1)) | (unique, 0x10000056, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x6b7f8c | branch((ram, 0x6b7f9c, 1)) |  | (ram, 0x6b7f9c, 1) | inferred |
| 48 | 0x6b7f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x6b7f90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 50 | 0x6b7f94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 51 | 0x6b7f9c | (unique, 0x10000054, 1) = phi((unique, 0x10000056, 1), (register, 0x108, 1)) | (unique, 0x10000054, 1) | (unique, 0x10000056, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6b7fa0 | (register, 0x4000, 4) = (ram, 0x320d70, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x320d70, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x6b7fa4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x6b7fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b7fc0, 1) |  | (ram, 0x6b7fc0, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x6b7fa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6b7fa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 57 | 0x6b7fac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x6b7fb8 | if ((unique, 0x100000e1, 1)) goto (ram, 0x6b7f18, 1) |  | (ram, 0x6b7f18, 1), (unique, 0x100000e1, 1) | inferred |
| 59 | 0x6b7fb8 | (unique, 0x100000e1, 1) = bool_and((unique, 0x100000e2, 1), (register, 0x108, 1)) | (unique, 0x100000e1, 1) | (unique, 0x100000e2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6b7fb8 | (unique, 0x100000e2, 1) = bool_negate((unique, 0x10000054, 1)) | (unique, 0x100000e2, 1) | (unique, 0x10000054, 1) | inferred |
| 61 | 0x6b7fc0 | if ((unique, 0x100000e4, 1)) goto (ram, 0x6b7f18, 1) |  | (ram, 0x6b7f18, 1), (unique, 0x100000e4, 1) | inferred |
| 62 | 0x6b7fc0 | (unique, 0x100000e4, 1) = bool_negate((unique, 0x10000054, 1)) | (unique, 0x100000e4, 1) | (unique, 0x10000054, 1) | inferred |
| 63 | 0x6b7fd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6b7fd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x6b7fd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x6b7fd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x6b7fd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x6b7fd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x6b7fd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x6b7fd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x6b7fd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x6b7fd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7ee0\n0x6b7f00"]
    BB1["Block 1\n0x6b7fc4\n0x6b7fd4"]
    BB2["Block 2\n0x6b7f04\n0x6b7f0c"]
    BB3["Block 3\n0x6b7f10\n0x6b7f14"]
    BB4["Block 4\n0x6b7f80\n0x6b7f84"]
    BB5["Block 5\n0x6b7f90\n0x6b7f98"]
    BB6["Block 6\n0x6b7f88\n0x6b7f8c"]
    BB7["Block 7\n0x6b7f9c\n0x6b7fa4"]
    BB8["Block 8\n0x6b7fc0\n0x6b7fc0"]
    BB9["Block 9\n0x6b7fc4\n0x6b7fd4"]
    BB10["Block 10\n0x6b7fa8\n0x6b7fb8"]
    BB11["Block 11\n0x6b7fc4\n0x6b7fd4"]
    BB12["Block 12\n0x6b7f18\n0x6b7f28"]
    BB13["Block 13\n0x6b7f2c\n0x6b7f40"]
    BB14["Block 14\n0x6b7f78\n0x6b7fd4"]
    BB15["Block 15\n0x6b7f44\n0x6b7f4c"]
    BB16["Block 16\n0x6b7f50\n0x6b7f60"]
    BB17["Block 17\n0x6b7f64\n0x6b7f74"]
    BB18["Block 18\n0x6b7fc4\n0x6b7fd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7ee0 | 0x6b7f00 | 0 | 2 |
| 1 | 0x6b7fc4 | 0x6b7fd4 | 1 | 0 |
| 2 | 0x6b7f04 | 0x6b7f0c | 1 | 2 |
| 3 | 0x6b7f10 | 0x6b7f14 | 1 | 2 |
| 4 | 0x6b7f80 | 0x6b7f84 | 1 | 2 |
| 5 | 0x6b7f90 | 0x6b7f98 | 1 | 1 |
| 6 | 0x6b7f88 | 0x6b7f8c | 1 | 1 |
| 7 | 0x6b7f9c | 0x6b7fa4 | 2 | 2 |
| 8 | 0x6b7fc0 | 0x6b7fc0 | 1 | 2 |
| 9 | 0x6b7fc4 | 0x6b7fd4 | 1 | 0 |
| 10 | 0x6b7fa8 | 0x6b7fb8 | 1 | 2 |
| 11 | 0x6b7fc4 | 0x6b7fd4 | 1 | 0 |
| 12 | 0x6b7f18 | 0x6b7f28 | 4 | 2 |
| 13 | 0x6b7f2c | 0x6b7f40 | 1 | 2 |
| 14 | 0x6b7f78 | 0x6b7fd4 | 2 | 0 |
| 15 | 0x6b7f44 | 0x6b7f4c | 1 | 2 |
| 16 | 0x6b7f50 | 0x6b7f60 | 1 | 2 |
| 17 | 0x6b7f64 | 0x6b7f74 | 1 | 0 |
| 18 | 0x6b7fc4 | 0x6b7fd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7ee0\n0x6b7f03"]
    BB1["Block 1\n0x6b7f04\n0x6b7f0f"]
    BB2["Block 2\n0x6b7f10\n0x6b7f17"]
    BB3["Block 3\n0x6b7f18\n0x6b7f2b"]
    BB4["Block 4\n0x6b7f2c\n0x6b7f43"]
    BB5["Block 5\n0x6b7f44\n0x6b7f4f"]
    BB6["Block 6\n0x6b7f50\n0x6b7f63"]
    BB7["Block 7\n0x6b7f64\n0x6b7f77"]
    BB8["Block 8\n0x6b7f78\n0x6b7f7f"]
    BB9["Block 9\n0x6b7f80\n0x6b7f87"]
    BB10["Block 10\n0x6b7f88\n0x6b7f8f"]
    BB11["Block 11\n0x6b7f90\n0x6b7f9b"]
    BB12["Block 12\n0x6b7f9c\n0x6b7fa7"]
    BB13["Block 13\n0x6b7fa8\n0x6b7fbb"]
    BB14["Block 14\n0x6b7fbc\n0x6b7fbf"]
    BB15["Block 15\n0x6b7fc0\n0x6b7fc3"]
    BB16["Block 16\n0x6b7fc4\n0x6b7fc7"]
    BB17["Block 17\n0x6b7fc8\n0x6b7fd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b7ee0 | 0x6b7f03 | 9 |
| 1 | 0x6b7f04 | 0x6b7f0f | 3 |
| 2 | 0x6b7f10 | 0x6b7f17 | 2 |
| 3 | 0x6b7f18 | 0x6b7f2b | 5 |
| 4 | 0x6b7f2c | 0x6b7f43 | 6 |
| 5 | 0x6b7f44 | 0x6b7f4f | 3 |
| 6 | 0x6b7f50 | 0x6b7f63 | 5 |
| 7 | 0x6b7f64 | 0x6b7f77 | 5 |
| 8 | 0x6b7f78 | 0x6b7f7f | 2 |
| 9 | 0x6b7f80 | 0x6b7f87 | 2 |
| 10 | 0x6b7f88 | 0x6b7f8f | 2 |
| 11 | 0x6b7f90 | 0x6b7f9b | 3 |
| 12 | 0x6b7f9c | 0x6b7fa7 | 3 |
| 13 | 0x6b7fa8 | 0x6b7fbb | 5 |
| 14 | 0x6b7fbc | 0x6b7fbf | 1 |
| 15 | 0x6b7fc0 | 0x6b7fc3 | 1 |
| 16 | 0x6b7fc4 | 0x6b7fc7 | 1 |
| 17 | 0x6b7fc8 | 0x6b7fd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 10 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAcquaintanceScanner * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319fc0, 8) |
| call_arg | callee: (ram, 0x6b8ae4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x320d70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsScanPermitted["IsScanPermitted"]
    ScanForPedAcquaintanceEvents_caller["ScanForPedAcquaintanceEvents"]
    ScanForPedAcquaintanceEvents_caller --> IsScanPermitted
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> IsScanPermitted
    IsAlive_callee["IsAlive"]
    IsScanPermitted -->|"call"| IsAlive_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    IsScanPermitted -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    IsScanPermitted --->|"indirect"| None_callee
    ComputeResponseTaskOfType_callee["ComputeResponseTaskOfType"]
    IsScanPermitted -->|"call"| ComputeResponseTaskOfType_callee
    FindRespectedFriendInInformRange_callee["FindRespectedFriendInInformRange"]
    IsScanPermitted -->|"call"| FindRespectedFriendInInformRange_callee
    GetStatus_callee["GetStatus"]
    IsScanPermitted -->|"call"| GetStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForPedAcquaintanceEvents` | `CPedAcquaintanceScanner` | `0x6b7de0` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6b7efc` | No | Yes | IsAlive |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x6b7f20` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b7f38` | Yes | No |  |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x319fc0` | `0x6b7f5c` | No | Yes | ComputeResponseTaskOfType |
| `FindRespectedFriendInInformRange` | `CPedIntelligence` | `0x6b8ae4` | `0x6b7f74` | No | No |  |
| `GetStatus` | `CPedScriptedTaskRecord` | `0x320d70` | `0x6b7fa0` | No | Yes | GetStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d970` | — | — | INDIRECTION | No | Yes |
| `0x8e5e00` | — | — | DATA | No | Yes |
| `0x6b7e98` | CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc080` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAcquaintanceScanner::IsScanPermitted | CPedAcquaintanceScanner | WRITE | Yes | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```


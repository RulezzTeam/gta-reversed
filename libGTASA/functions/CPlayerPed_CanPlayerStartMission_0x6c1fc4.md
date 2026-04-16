# Function: `CanPlayerStartMission`

> **Qualified Name:** `CPlayerPed::CanPlayerStartMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c1fc4` |
| **Signature** | `Bool8 CanPlayerStartMission(CPlayerPed * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6c1fc4` .. `0x6c2087` |

## Function Metadata

**Comment:**

PlayerPed.cpp:469
DWARF DIE: e141c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 CanPlayerStartMission(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c1fc4
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: Bool8 CanPlayerStartMission(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: IsPedInControl @ 0x31d5c0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetEventOfType @ 0x320af0 | CEventGroup
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:469
   DWARF DIE: e141c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 CanPlayerStartMission(CPlayerPed * this) */

Bool8 __thiscall CPlayerPed::CanPlayerStartMission(CPlayerPed *this)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  CEvent *pCVar4;
  CPedIntelligence *pCVar5;
  
                    /* Begin: inline CTask * GetNonTempTaskEventResponse(CPedIntelligence * this)
                       Unresolved local var: CTask * p@[???] */
  if ((((CGameLogic::GameState == '\0') && (bVar1 = CGameLogic::IsCoopGameGoingOn(), !bVar1)) &&
      ((bVar1 = CPed::IsPedInControl(&this->super_CPed), bVar1 ||
       ((this->super_CPed).m_nPedState == PED_DRIVING)))) &&
     ((pCVar5 = (this->super_CPed).m_pPedIntelligence,
      (pCVar5->m_taskManager).m_tasks[0] == (CTask *)0x0 &&
      ((pCVar5->m_taskManager).m_tasks[2] == (CTask *)0x0)))) {
    pCVar3 = (pCVar5->m_taskManager).m_tasks[3];
    if (pCVar3 != (CTask *)0x0) {
      iVar2 = (*pCVar3->_vptr_CTask[5])();
      if (iVar2 != 0x2c5) {
        return '\0';
      }
      pCVar5 = (this->super_CPed).m_pPedIntelligence;
    }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar3 = CTaskManager::GetTaskSecondary(&pCVar5->m_taskManager,0);
    if (pCVar3 != (CTask *)0x0) {
      return '\0';
    }
    bVar1 = CPed::IsAlive(&this->super_CPed);
    if (bVar1) {
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
      pCVar4 = CEventGroup::GetEventOfType
                         (&((this->super_CPed).m_pPedIntelligence)->m_eventGroup,0x20);
      return pCVar4 == (CEvent *)0x0;
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c1fe0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82111, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x6c1fe0` | **CBRANCH** | `` | `(ram, 0x6c2018, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6c1fe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 3 | `0x6c1fe4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6c1fe8` | **CBRANCH** | `` | `(ram, 0x6c2018, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c1fe8` | **BOOL_NEGATE** | `(unique, 0x10000047, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 6 | `0x6c1ff0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5c0, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 7 | `0x6c1ff0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c1ff0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c1ff4` | **CBRANCH** | `` | `(ram, 0x6c2004, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c1ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6c1ff8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c1ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c1ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 14 | `0x6c2000` | **CBRANCH** | `` | `(ram, 0x6c2018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6c2004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6c2004` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c2004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c2008` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 19 | `0x6c2008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c2008` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c200c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x6c200c` | **CBRANCH** | `` | `(ram, 0x6c2018, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6c2010` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6c2010` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c2010` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c2010` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6c2014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x6c2014` | **CBRANCH** | `` | `(ram, 0x6c2028, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6c2018` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6c201c` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 31 | `0x6c2024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x6c2024` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x6c2024` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 34 | `0x6c2024` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 35 | `0x6c2024` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 36 | `0x6c2024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x6c2024` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x6c2024` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 39 | `0x6c2024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x6c2024` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x6c2024` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 42 | `0x6c2024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6c2028` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6c2028` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c2028` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c2028` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6c202c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6c202c` | **CBRANCH** | `` | `(ram, 0x6c2048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6c2030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 50 | `0x6c2030` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c2034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6c2034` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6c2038` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x6c2038` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6c203c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 56 | `0x6c2040` | **CBRANCH** | `` | `(ram, 0x6c2018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6c2044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6c2044` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c2044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c2048` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6c2048` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6c2048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c2050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 64 | `0x6c2050` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c205c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6c205c` | **CBRANCH** | `` | `(ram, 0x6c201c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6c2064` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10000134, 8)` | Direct function call |
| 68 | `0x6c2064` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c2064` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c2068` | **CBRANCH** | `` | `(ram, 0x6c2018, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6c206c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6c206c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c206c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6c2074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c2078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 76 | `0x6c2078` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c207c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 402 | 376 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 94 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 79 | 445 | 366 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 113 | 117 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 138 | 144 | 6 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 349 | 448 | 99 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 56 | 443 | 387 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 102 | 349 | 247 |
| this | (register, 0x4000, 8) | ? | — | 435 | 469 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x6c2048 | PTRSUB@0x6c2048 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c1fc4 | — |
| block_1 | BlockNode | B1 | 0x6c1fe4 | — |
| block_2 | BlockNode | B2 | 0x6c1fec | — |
| block_3 | BlockNode | B3 | 0x6c1ff8 | — |
| block_4 | BlockNode | B4 | 0x6c2004 | — |
| block_5 | BlockNode | B5 | 0x6c2010 | — |
| block_6 | BlockNode | B6 | 0x6c2028 | — |
| block_7 | BlockNode | B7 | 0x6c2030 | — |
| block_8 | BlockNode | B8 | 0x6c2018 | — |
| block_9 | BlockNode | B9 | 0x6c2044 | — |
| block_10 | BlockNode | B10 | 0x6c2048 | — |
| block_11 | BlockNode | B11 | 0x6c201c | — |
| block_12 | BlockNode | B12 | 0x6c2060 | — |
| block_13 | BlockNode | B13 | 0x6c201c | — |
| block_14 | BlockNode | B14 | 0x6c2018 | — |
| stmt_0 | StmtNode | assignment | 0x6c1fe0 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xa82111, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6c1fe0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6c2018, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6c1fe4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c1fe4 | 3 |
| expr_7 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6c1fe8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6c2018, 1), (unique, 0x10000047, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c1fe8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6c1ff0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31d5c0, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c1ff0 | 7 |
| expr_15 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c1ff0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6c1ff4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6c2004, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6c1ff8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c1ff8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c1ff8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x54c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c1ffc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6c2000 | 14 |
| expr_29 | ExprNode | None (ram, 0x6c2018, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6c2004 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c2004 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c2004 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x538, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6c2008 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c2008 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c2008 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c200c | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6c200c | 22 |
| expr_45 | ExprNode | None (ram, 0x6c2018, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6c2010 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c2010 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c2010 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c2010 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c2014 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6c2014 | 28 |
| expr_57 | ExprNode | None (ram, 0x6c2028, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c2018 | 29 |
| expr_59 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)... | — | — |
| stmt_60 | StmtNode | assignment | 0x6c201c | 30 |
| expr_61 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_62 | StmtNode | return | 0x6c2024 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c2024 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c2024 | 33 |
| expr_67 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c2024 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c2024 | 35 |
| expr_71 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_72 | StmtNode | return | 0x6c2024 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c2024 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c2024 | 38 |
| expr_77 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_78 | StmtNode | return | 0x6c2024 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c2024 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c2024 | 41 |
| expr_83 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_84 | StmtNode | return | 0x6c2024 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6c2028 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c2028 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c2028 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c2028 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c202c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6c202c | 48 |
| expr_97 | ExprNode | None (ram, 0x6c2048, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6c2030 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c2030 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6c2034 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c2034 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6c2038 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c2038 | 54 |
| expr_109 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x58, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c203c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6c2040 | 56 |
| expr_113 | ExprNode | None (ram, 0x6c2018, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6c2044 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c2044 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c2044 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8), (const, 0x538, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c2048 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c2048 | 61 |
| expr_123 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c2048 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6c2050 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c2050 | 64 |
| expr_129 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c205c | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6c205c | 66 |
| expr_133 | ExprNode | None (ram, 0x6c201c, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6c2064 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x10000134, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c2064 | 68 |
| expr_137 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x79, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c2064 | 69 |
| expr_139 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6c2068 | 70 |
| expr_141 | ExprNode | None (ram, 0x6c2018, 1), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6c206c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c206c | 72 |
| expr_145 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c206c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x538, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c2074 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6c2078 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c2078 | 76 |
| expr_153 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x8a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c207c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c1fe0 | (unique, 0x31300, 1) = int_equal((ram, 0xa82111, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa82111, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6c1fe0 | if ((unique, 0x31300, 1)) goto (ram, 0x6c2018, 1) |  | (ram, 0x6c2018, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x6c1fe4 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 3 | 0x6c1fe4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1a, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x6c1fe8 | if ((unique, 0x10000047, 1)) goto (ram, 0x6c2018, 1) |  | (ram, 0x6c2018, 1), (unique, 0x10000047, 1) | inferred |
| 5 | 0x6c1fe8 | (unique, 0x10000047, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000047, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x6c1ff0 | (register, 0x4000, 1) = (ram, 0x31d5c0, 8)((unique, 0x1000012c, 8)) | (register, 0x4000, 1) | (ram, 0x31d5c0, 8), (unique, 0x1000012c, 8) | inferred |
| 7 | 0x6c1ff0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x22, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x22, 4) | inferred |
| 8 | 0x6c1ff0 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x6c1ff4 | if ((register, 0x4000, 1)) goto (ram, 0x6c2004, 1) |  | (ram, 0x6c2004, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x6c1ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6c1ff8 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c1ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x54c, 8) | inferred |
| 13 | 0x6c1ffc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 14 | 0x6c2000 | if ((register, 0x108, 1)) goto (ram, 0x6c2018, 1) |  | (ram, 0x6c2018, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6c2004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6c2004 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c2004 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x538, 8) | inferred |
| 18 | 0x6c2008 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 19 | 0x6c2008 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6c2008 | (unique, 0x10000074, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c200c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c200c | if ((unique, 0x31400, 1)) goto (ram, 0x6c2018, 1) |  | (ram, 0x6c2018, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x6c2010 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6c2010 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6c2010 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6c2010 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6c2014 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6c2014 | if ((unique, 0x31600, 1)) goto (ram, 0x6c2028, 1) |  | (ram, 0x6c2028, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6c2018 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0... | inferred |
| 30 | 0x6c201c | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 31 | 0x6c2024 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x6c2024 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x6c2024 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 34 | 0x6c2024 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 35 | 0x6c2024 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 36 | 0x6c2024 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x6c2024 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x6c2024 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 39 | 0x6c2024 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x6c2024 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x6c2024 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 42 | 0x6c2024 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6c2028 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6c2028 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6c2028 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c2028 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6c202c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c202c | if ((unique, 0x31600, 1)) goto (ram, 0x6c2048, 1) |  | (ram, 0x6c2048, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6c2030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 50 | 0x6c2030 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c2034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6c2034 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6c2038 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 54 | 0x6c2038 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x58, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x58, 4) | inferred |
| 55 | 0x6c203c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 56 | 0x6c2040 | if ((register, 0x108, 1)) goto (ram, 0x6c2018, 1) |  | (ram, 0x6c2018, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6c2044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6c2044 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6c2044 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8), (const, 0x538, 8) | inferred |
| 60 | 0x6c2048 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x6c2048 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 62 | 0x6c2048 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6c2050 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 64 | 0x6c2050 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x71, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x71, 4) | inferred |
| 65 | 0x6c205c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6c205c | if ((unique, 0x31400, 1)) goto (ram, 0x6c201c, 1) |  | (ram, 0x6c201c, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x6c2064 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x10000134, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x10000134, 8) | inferred |
| 68 | 0x6c2064 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x79, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x79, 4) | inferred |
| 69 | 0x6c2064 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x6c2068 | if ((register, 0x4000, 1)) goto (ram, 0x6c2018, 1) |  | (ram, 0x6c2018, 1), (register, 0x4000, 1) | inferred |
| 71 | 0x6c206c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6c206c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6c206c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x538, 8) | inferred |
| 74 | 0x6c2074 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 75 | 0x6c2078 | (register, 0x4000, 8) = (ram, 0x320af0, 8)((unique, 0x23700, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 76 | 0x6c2078 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x8a, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x8a, 4) | inferred |
| 77 | 0x6c207c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1fc4\n0x6c1fe0"]
    BB1["Block 1\n0x6c1fe4\n0x6c1fe8"]
    BB2["Block 2\n0x6c1fec\n0x6c1ff4"]
    BB3["Block 3\n0x6c1ff8\n0x6c2000"]
    BB4["Block 4\n0x6c2004\n0x6c200c"]
    BB5["Block 5\n0x6c2010\n0x6c2014"]
    BB6["Block 6\n0x6c2028\n0x6c202c"]
    BB7["Block 7\n0x6c2030\n0x6c2040"]
    BB8["Block 8\n0x6c2018\n0x6c2024"]
    BB9["Block 9\n0x6c2044\n0x6c2044"]
    BB10["Block 10\n0x6c2048\n0x6c205c"]
    BB11["Block 11\n0x6c201c\n0x6c2024"]
    BB12["Block 12\n0x6c2060\n0x6c2068"]
    BB13["Block 13\n0x6c201c\n0x6c2084"]
    BB14["Block 14\n0x6c2018\n0x6c2024"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c1fc4 | 0x6c1fe0 | 0 | 2 |
| 1 | 0x6c1fe4 | 0x6c1fe8 | 1 | 2 |
| 2 | 0x6c1fec | 0x6c1ff4 | 1 | 2 |
| 3 | 0x6c1ff8 | 0x6c2000 | 1 | 2 |
| 4 | 0x6c2004 | 0x6c200c | 2 | 2 |
| 5 | 0x6c2010 | 0x6c2014 | 1 | 2 |
| 6 | 0x6c2028 | 0x6c202c | 1 | 2 |
| 7 | 0x6c2030 | 0x6c2040 | 1 | 2 |
| 8 | 0x6c2018 | 0x6c2024 | 1 | 0 |
| 9 | 0x6c2044 | 0x6c2044 | 1 | 1 |
| 10 | 0x6c2048 | 0x6c205c | 2 | 2 |
| 11 | 0x6c201c | 0x6c2024 | 1 | 0 |
| 12 | 0x6c2060 | 0x6c2068 | 1 | 2 |
| 13 | 0x6c201c | 0x6c2084 | 1 | 0 |
| 14 | 0x6c2018 | 0x6c2024 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1fc4\n0x6c1fe3"]
    BB1["Block 1\n0x6c1fe4\n0x6c1feb"]
    BB2["Block 2\n0x6c1fec\n0x6c1ff7"]
    BB3["Block 3\n0x6c1ff8\n0x6c2003"]
    BB4["Block 4\n0x6c2004\n0x6c200f"]
    BB5["Block 5\n0x6c2010\n0x6c2017"]
    BB6["Block 6\n0x6c2018\n0x6c201b"]
    BB7["Block 7\n0x6c201c\n0x6c2027"]
    BB8["Block 8\n0x6c2028\n0x6c202f"]
    BB9["Block 9\n0x6c2030\n0x6c2043"]
    BB10["Block 10\n0x6c2044\n0x6c2047"]
    BB11["Block 11\n0x6c2048\n0x6c205f"]
    BB12["Block 12\n0x6c2060\n0x6c206b"]
    BB13["Block 13\n0x6c206c\n0x6c2087"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c1fc4 | 0x6c1fe3 | 8 |
| 1 | 0x6c1fe4 | 0x6c1feb | 2 |
| 2 | 0x6c1fec | 0x6c1ff7 | 3 |
| 3 | 0x6c1ff8 | 0x6c2003 | 3 |
| 4 | 0x6c2004 | 0x6c200f | 3 |
| 5 | 0x6c2010 | 0x6c2017 | 2 |
| 6 | 0x6c2018 | 0x6c201b | 1 |
| 7 | 0x6c201c | 0x6c2027 | 3 |
| 8 | 0x6c2028 | 0x6c202f | 2 |
| 9 | 0x6c2030 | 0x6c2043 | 5 |
| 10 | 0x6c2044 | 0x6c2047 | 1 |
| 11 | 0x6c2048 | 0x6c205f | 6 |
| 12 | 0x6c2060 | 0x6c206b | 3 |
| 13 | 0x6c206c | 0x6c2087 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 10 |
| 10 | 12 |
| 10 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x31d5c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x320af0, 8) |

## Call Graph

```mermaid
flowchart LR
    CanPlayerStartMission["CanPlayerStartMission"]
    CanPlayerStartMission_caller["CanPlayerStartMission"]
    CanPlayerStartMission_caller --> CanPlayerStartMission
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    CanPlayerStartMission -->|"call"| IsCoopGameGoingOn_callee
    IsPedInControl_callee["IsPedInControl"]
    CanPlayerStartMission -->|"call"| IsPedInControl_callee
    None_callee[""]
    CanPlayerStartMission --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CanPlayerStartMission -->|"call"| GetTaskSecondary_callee
    IsAlive_callee["IsAlive"]
    CanPlayerStartMission -->|"call"| IsAlive_callee
    GetEventOfType_callee["GetEventOfType"]
    CanPlayerStartMission -->|"call"| GetEventOfType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPlayerStartMission` | `CPlayerPed` | `0x32eb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x6c1fe4` | No | Yes | IsCoopGameGoingOn |
| `IsPedInControl` | `CPed` | `0x31d5c0` | `0x6c1ff0` | No | Yes | IsPedInControl |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c2038` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6c2050` | No | Yes | GetTaskSecondary |
| `IsAlive` | `CPed` | `0x326350` | `0x6c2064` | No | Yes | IsAlive |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x6c2078` | No | Yes | GetEventOfType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948630` | — | — | DATA | No | Yes |
| `0x32eb0c` | CPlayerPed::CanPlayerStartMission | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e028` | — | — | INDIRECTION | No | Yes |
| `0x8e7758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::CanPlayerStartMission | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`

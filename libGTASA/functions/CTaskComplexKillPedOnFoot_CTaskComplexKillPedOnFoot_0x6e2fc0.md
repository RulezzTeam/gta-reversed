# Function: `CTaskComplexKillPedOnFoot`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2fc0` |
| **Signature** | `void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6e2fc0` .. `0x6e307f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5120
DWARF DIE: eaf6cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2fc0
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5120
   DWARF DIE: eaf6cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this, CPed *
   pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32
   nPercentageDuckChance, Int32 nCompetence) */

void __thiscall
CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
          (CTaskComplexKillPedOnFoot *this,CPed *pTargetPed,int32 nDuration,
          uint32 nDuckingConditions,uint32 nTimeToDuck,uint32 nPercentageDuckChance,
          Int32 nCompetence)

{
  uint32 uVar1;
  byte bVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar2 = this->field_0x18;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
  bVar2 = bVar2 & 0x8b | 4;
  this->field_0x18 = bVar2;
  this->m_pTargetPed = pTargetPed;
  this->m_nDuckingConditions = nDuckingConditions;
  this->m_nTimeToDuck = nTimeToDuck;
  this->m_nPercentageDuckChance = nPercentageDuckChance;
  this->m_nCompetence = (int8)nCompetence;
  this->m_nDuration = nDuration;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_RoomToLeaveCarTimer).m_bIsActive = '\0';
  (this->m_RoomToLeaveCarTimer).m_bIsStopped = '\0';
  (this->m_RoomToLeaveCarTimer).m_iStartTime = 0;
  (this->m_RoomToLeaveCarTimer).m_iDuration = 0;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
    bVar2 = this->field_0x18;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  this->field_0x18 = bVar2 & 0xf7;
  this->m_nStartTime = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2ff4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 1 | `0x6e2ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6e2ff4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e3000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6e3000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e300c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100000f7, 8)` | Store value to memory address |
| 6 | `0x6e300c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6e300c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e300c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e300c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e300c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e300c` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x6e3014` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 13 | `0x6e3018` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 14 | `0x6e301c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 15 | `0x6e301c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e301c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e3020` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x6e3020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6e3020` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e3024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 21 | `0x6e3024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 22 | `0x6e3024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6e3024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6e3024` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e3024` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e3028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 27 | `0x6e3028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6e3028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x6e302c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x6e302c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e302c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e3030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 34 | `0x6e3030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6e3030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e3034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x6e3034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6e3034` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e3034` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e3034` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e3034` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e3034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x6e3038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x6e3038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6e3038` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e3038` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e3038` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e3038` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e3038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x6e303c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6e303c` | **CBRANCH** | `` | `(ram, 0x6e304c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e3044` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8)` | Direct function call |
| 53 | `0x6e3044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6e3044` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x6e3044` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 56 | `0x6e3048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6e3048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e304c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6e304c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6e304c` | **COPY** | `(unique, 0x100000eb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 61 | `0x6e3058` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 62 | `0x6e3060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 63 | `0x6e3060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6e3060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e3064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000eb, 4)` | Store value to memory address |
| 66 | `0x6e3064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6e3064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e307c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x6e307c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 69 | 332 | 263 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 47 | 232 | 185 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 96 | 238 | 142 |
| bVar2 | (unique, 0x59b00, 1) | ? | — | 66 | 238 | 172 |
| bVar2 | (register, 0x4040, 1) | ? | — | 238 | 240 | 2 |
| nDuckingConditions | (register, 0x4018, 4) | ? | — | 73 | 73 | 0 |
| nDuration | (register, 0x4010, 4) | ? | — | 82 | 82 | 0 |
| uVar1 | (unique, 0x100000eb, 4) | ? | — | 111 | 329 | 218 |
| nPercentageDuckChance | (register, 0x4028, 4) | ? | — | 77 | 77 | 0 |
| nTimeToDuck | (register, 0x4020, 4) | ? | — | 75 | 75 | 0 |
| nCompetence | (register, 0x4030, 4) | ? | — | 153 | 153 | 0 |
| this | (register, 0x4000, 8) | ? | — | 301 | 330 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| nDuckingConditions | typedef uint32 dword | 1 |
| nDuration | typedef int32 sdword | 1 |
| nPercentageDuckChance | typedef uint32 dword | 1 |
| nTimeToDuck | typedef uint32 dword | 1 |
| nCompetence | typedef Int32 sdword | 1 |
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4040, 1) | 0x6e304c | INT_AND@0x6e3058 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2fc0 | — |
| block_1 | BlockNode | B1 | 0x6e3040 | — |
| block_2 | BlockNode | B2 | 0x6e304c | — |
| stmt_0 | StmtNode | call | 0x6e2ff4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2ff4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e2ff4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6e3000 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e3000 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6e300c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e300c | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e300c | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e300c | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e300c | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e300c | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e300c | 11 |
| expr_23 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e3014 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e3018 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6e301c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e301c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e301c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6e3020 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e3020 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e3020 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6e3024 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6e3024 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e3024 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e3024 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e3024 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e3024 | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6e3028 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e3028 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e3028 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6e302c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e302c | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e302c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e302c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6e3030 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e3030 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e3030 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6e3034 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e3034 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e3034 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e3034 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e3034 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e3034 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x9, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6e3034 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x6e3038 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e3038 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e3038 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e3038 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e3038 | 47 |
| expr_95 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e3038 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6e3038 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e303c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6e303c | 51 |
| expr_103 | ExprNode | None (ram, 0x6e304c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6e3044 | 52 |
| expr_105 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e3044 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e3044 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e3044 | 55 |
| expr_111 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6e3048 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e3048 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e304c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e304c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e304c | 60 |
| expr_121 | ExprNode | (unique, 0x100000eb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e3058 | 61 |
| expr_123 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_124 | StmtNode | store | 0x6e3060 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e3060 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e3060 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6e3064 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000eb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e3064 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e3064 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | return | 0x6e307c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e307c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2ff4 | (ram, 0x329ba0, 8)((unique, 0x100000ef, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000ef, 8) | inferred |
| 1 | 0x6e2ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 2 | 0x6e2ff4 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x6e3000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6e3000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6e300c | *((unique, 0x100000a3, 8)) = (unique, 0x100000f7, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100000f7, 8) | exact |
| 6 | 0x6e300c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 7 | 0x6e300c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 8 | 0x6e300c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e300c | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6e300c | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e300c | (unique, 0x100000f7, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x6e3014 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 13 | 0x6e3018 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 14 | 0x6e301c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 15 | 0x6e301c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 16 | 0x6e301c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6e3020 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 18 | 0x6e3020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 19 | 0x6e3020 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6e3024 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 21 | 0x6e3024 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 22 | 0x6e3024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 23 | 0x6e3024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x6e3024 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x6e3024 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x6e3028 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 27 | 0x6e3028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 28 | 0x6e3028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x6e302c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x6e302c | (unique, 0x74700, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 31 | 0x6e302c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 32 | 0x6e302c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 33 | 0x6e3030 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 34 | 0x6e3030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 35 | 0x6e3030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 36 | 0x6e3034 | *((unique, 0x100000b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | exact |
| 37 | 0x6e3034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 38 | 0x6e3034 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 39 | 0x6e3034 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6e3034 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 41 | 0x6e3034 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x9, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x9, 8) | inferred |
| 42 | 0x6e3034 | *((unique, 0x100000c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | exact |
| 43 | 0x6e3038 | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 44 | 0x6e3038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 45 | 0x6e3038 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 46 | 0x6e3038 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e3038 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x6e3038 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6e3038 | *((unique, 0x100000e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 4) | exact |
| 50 | 0x6e303c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6e303c | if ((unique, 0x31600, 1)) goto (ram, 0x6e304c, 1) |  | (ram, 0x6e304c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6e3044 | (ram, 0x325aa0, 8)((unique, 0x100000ff, 8), (unique, 0x10000107, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | inferred |
| 53 | 0x6e3044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 54 | 0x6e3044 | (unique, 0x100000ff, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x6e3044 | (unique, 0x10000107, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x6e3048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6e3048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6e304c | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 59 | 0x6e304c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x6e304c | (unique, 0x100000eb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000eb, 4) | (ram, 0xcdc558, 4) | inferred |
| 61 | 0x6e3058 | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 62 | 0x6e3060 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 63 | 0x6e3060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 64 | 0x6e3060 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x6e3064 | *((unique, 0xc000, 8)) = (unique, 0x100000eb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000eb, 4) | exact |
| 66 | 0x6e3064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 67 | 0x6e3064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 68 | 0x6e307c | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x6e307c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2fc0\n0x6e303c"]
    BB1["Block 1\n0x6e3040\n0x6e3048"]
    BB2["Block 2\n0x6e304c\n0x6e307c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2fc0 | 0x6e303c | 0 | 2 |
| 1 | 0x6e3040 | 0x6e3048 | 1 | 1 |
| 2 | 0x6e304c | 0x6e307c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2fc0\n0x6e303f"]
    BB1["Block 1\n0x6e3040\n0x6e304b"]
    BB2["Block 2\n0x6e304c\n0x6e307f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2fc0 | 0x6e303f | 32 |
| 1 | 0x6e3040 | 0x6e304b | 3 |
| 2 | 0x6e304c | 0x6e307f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | nDuckingConditions | typedef uint32 dword |
| parameter | nDuration | typedef int32 sdword |
| parameter | nPercentageDuckChance | typedef uint32 dword |
| parameter | nTimeToDuck | typedef uint32 dword |
| parameter | nCompetence | typedef Int32 sdword |
| parameter | this | CTaskComplexKillPedOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedOnFoot["CTaskComplexKillPedOnFoot"]
    CTaskComplexKillPedOnFoot_caller["CTaskComplexKillPedOnFoot"]
    CTaskComplexKillPedOnFoot_caller --> CTaskComplexKillPedOnFoot
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexKillPedOnFoot -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexKillPedOnFoot -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e2ff4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e3044` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450d0` | — | — | DATA | No | Yes |
| `0x32804c` | CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x87ef60` | — | — | INDIRECTION | No | Yes |
| `0x8eb7e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`

# Function: `ProcessGroup`

> **Qualified Name:** `CTaskAllocatorKillThreatsDriveby::ProcessGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a81c` |
| **Signature** | `CTaskAllocator * ProcessGroup(CTaskAllocatorKillThreatsDriveby * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CTaskAllocatorKillThreatsDriveby` |
| **Class** | `CTaskAllocatorKillThreatsDriveby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x76a81c` .. `0x76a8c7` |

## Function Metadata

**Comment:**

taskallocator.cpp:850
DWARF DIE: 10a792c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocatorKillThreatsDriveby * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76a81c
 * Qualified namespace: CTaskAllocatorKillThreatsDriveby
 * Class / struct (namespace): CTaskAllocatorKillThreatsDriveby
 * Signature: CTaskAllocator * ProcessGroup(CTaskAllocatorKillThreatsDriveby * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:850
   DWARF DIE: 10a792c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocatorKillThreatsDriveby * this,
   CPedGroupIntelligence * pGroupIntelligence) */

CTaskAllocator * __thiscall
CTaskAllocatorKillThreatsDriveby::ProcessGroup
          (CTaskAllocatorKillThreatsDriveby *this,CPedGroupIntelligence *pGroupIntelligence)

{
  uint32 uVar1;
  uint8 uVar2;
  uint32 uVar3;
  _func_int **pp_Var4;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = 0;
    uVar2 = (this->m_timer).m_bIsStopped;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar2 = (this->m_timer).m_bIsStopped;
  }
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (uVar2 == '\0') {
    uVar1 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar3;
    uVar1 = uVar3;
  }
  if ((this->m_timer).m_iDuration + uVar1 <= uVar3) {
    pp_Var4 = (this->super_CTaskAllocator)._vptr_CTaskAllocator;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = 5000;
    (this->m_timer).m_bIsActive = '\x01';
    (*pp_Var4[2])(this);
  }
  return &this->super_CTaskAllocator;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a81c` | **COPY** | `(unique, 0x10000144, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x76a82c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x76a82c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76a82c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000014, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76a830` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x76a830` | **CBRANCH** | `` | `(ram, 0x76a858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76a834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x76a834` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76a834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x76a848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x76a848` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76a848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000034, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76a850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000148, 4)` | Store value to memory address |
| 14 | `0x76a850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x76a850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76a850` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76a854` | **BRANCH** | `` | `(ram, 0x76a888, 1)` | Unconditional jump to target address |
| 18 | `0x76a854` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4)` | Direct copy/assignment of a value |
| 19 | `0x76a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x76a868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x76a868` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76a868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x76a86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000144, 4)` | Store value to memory address |
| 24 | `0x76a86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x76a86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76a86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x76a86c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76a86c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76a86c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x76a86c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76a870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x76a870` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76a870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76a874` | **INT_EQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x76a874` | **CBRANCH** | `` | `(ram, 0x76a83c, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 36 | `0x76a874` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x76a874` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x76a874` | **COPY** | `(unique, 0x10000148, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x76a87c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 40 | `0x76a87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76a87c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76a888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x76a888` | **MULTIEQUAL** | `(unique, 0x10000009, 4)` | `(unique, 0x1000014c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x76a888` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x76a888` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x76a888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76a88c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000009, 4)` | Integer addition |
| 48 | `0x76a894` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000148, 4)` | Unsigned integer less-than-or-equal (<=) |
| 49 | `0x76a894` | **CBRANCH** | `` | `(ram, 0x76a8b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x76a898` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 51 | `0x76a898` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x76a898` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76a8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000148, 4)` | Store value to memory address |
| 54 | `0x76a8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4)` | Store value to memory address |
| 55 | `0x76a8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x76a8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76a8a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x76a8a0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x76a8a0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x76a8a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x76a8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x76a8a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76a8a8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76a8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76a8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x76a8ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76a8b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x76a8b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76a8b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x76a8bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x76a8c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000150, 8)` | Return from current function |
| 72 | `0x76a8c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 73 | `0x76a8c4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x10000144, 4) | ? | — | 117 | 313 | 196 |
| uVar3 | (unique, 0x10000148, 4) | ? | — | 39 | 315 | 276 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 123 | 274 | 151 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 121 | 274 | 153 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 23 | 274 | 251 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | — | — | — |
| pp_Var4 | (register, 0x4050, 8) | ? | — | 64 | 312 | 248 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 96 | 246 | 150 |
| uVar1 | (unique, 0x10000009, 4) | ? | — | 47 | 246 | 199 |
| uVar1 | (unique, 0x1000014c, 4) | ? | — | 246 | 315 | 69 |
| this | (register, 0x4000, 8) | ? | — | 81 | 300 | 219 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |
| this | CTaskAllocatorKillThreatsDriveby * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x4a100, 1) | 0x76a874 | INT_EQUAL@0x76a874 |
| uVar1 | (unique, 0x10000009, 4) | 0x76a888 | INT_ADD@0x76a88c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 37

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76a81c | — |
| block_1 | BlockNode | B1 | 0x76a858 | — |
| block_2 | BlockNode | B2 | 0x76a834 | — |
| block_3 | BlockNode | B3 | 0x76a874 | — |
| block_4 | BlockNode | B4 | 0x76a878 | — |
| block_5 | BlockNode | B5 | 0x76a83c | — |
| block_6 | BlockNode | B6 | 0x76a888 | — |
| block_7 | BlockNode | B7 | 0x76a898 | — |
| block_8 | BlockNode | B8 | 0x76a8b8 | — |
| stmt_0 | StmtNode | assignment | 0x76a81c | 0 |
| expr_1 | ExprNode | (unique, 0x10000144, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x76a82c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76a82c | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76a82c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000014, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76a830 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x76a830 | 5 |
| expr_11 | ExprNode | None (ram, 0x76a858, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x76a834 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76a834 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76a834 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x76a848 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x76a848 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76a848 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76a848 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000034, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | store | 0x76a850 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000148, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76a850 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76a850 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76a850 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x76a854 | 17 |
| expr_35 | ExprNode | None (ram, 0x76a888, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76a854 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014c, 4) (unique, 0x10000148, 4) | — | — |
| stmt_38 | StmtNode | store | 0x76a868 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x76a868 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x76a868 | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76a868 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x76a86c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000144, 4) | — | — |
| stmt_48 | StmtNode | store | 0x76a86c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76a86c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76a86c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76a86c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76a86c | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76a86c | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76a86c | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000074, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x76a870 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76a870 | 32 |
| expr_65 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76a870 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76a874 | 34 |
| expr_69 | ExprNode | (unique, 0x10000013, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x76a874 | 35 |
| expr_71 | ExprNode | None (ram, 0x76a83c, 1), (unique, 0x10000013, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x76a874 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76a874 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x76a874 | 38 |
| expr_77 | ExprNode | (unique, 0x10000148, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | load | 0x76a87c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76a87c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76a87c | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x76a888 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76a888 | 43 |
| expr_87 | ExprNode | (unique, 0x10000009, 4) (unique, 0x1000014c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76a888 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76a888 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76a888 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76a88c | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000009, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76a894 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000148, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x76a894 | 49 |
| expr_99 | ExprNode | None (ram, 0x76a8b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x76a898 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76a898 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76a898 | 52 |
| expr_105 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x76a8a0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000148, 4) | — | — |
| stmt_108 | StmtNode | store | 0x76a8a0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76a8a0 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76a8a0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76a8a0 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76a8a0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76a8a0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76a8a0 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x76a8a8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x76a8a8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76a8a8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76a8a8 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x76a8ac | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76a8ac | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x76a8b4 | 67 |
| expr_135 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76a8b4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76a8b8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76a8bc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | return | 0x76a8c4 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (unique, 0x10000150, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76a8c4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76a8c4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76a81c | (unique, 0x10000144, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000144, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x76a82c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x76a82c | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x76a82c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000014, 8), (const, 0x8, 8) | inferred |
| 4 | 0x76a830 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x76a830 | if ((unique, 0x31500, 1)) goto (ram, 0x76a858, 1) |  | (ram, 0x76a858, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x76a834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x76a834 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x76a834 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x9, 8) | inferred |
| 9 | 0x76a848 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x76a848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 11 | 0x76a848 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x76a848 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000034, 8), (const, 0x9, 8) | inferred |
| 13 | 0x76a850 | *((unique, 0x1000004c, 8)) = (unique, 0x10000148, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000148, 4) | exact |
| 14 | 0x76a850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 15 | 0x76a850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x76a850 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x76a854 | branch((ram, 0x76a888, 1)) |  | (ram, 0x76a888, 1) | inferred |
| 18 | 0x76a854 | (unique, 0x1000014c, 4) = copy((unique, 0x10000148, 4)) | (unique, 0x1000014c, 4) | (unique, 0x10000148, 4) | inferred |
| 19 | 0x76a868 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 20 | 0x76a868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 21 | 0x76a868 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x76a868 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 23 | 0x76a86c | *((unique, 0x1000006c, 8)) = (unique, 0x10000144, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000144, 4) | exact |
| 24 | 0x76a86c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 25 | 0x76a86c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 26 | 0x76a86c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 27 | 0x76a86c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x76a86c | (unique, 0x1000006c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x76a86c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x76a86c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000074, 8), (const, 0x4, 8) | inferred |
| 31 | 0x76a870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x76a870 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x76a870 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x9, 8) | inferred |
| 34 | 0x76a874 | (unique, 0x10000013, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000013, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x76a874 | if ((unique, 0x10000013, 1)) goto (ram, 0x76a83c, 1) |  | (ram, 0x76a83c, 1), (unique, 0x10000013, 1) | inferred |
| 36 | 0x76a874 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x76a874 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 38 | 0x76a874 | (unique, 0x10000148, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000148, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x76a87c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 40 | 0x76a87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x76a87c | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x76a888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x76a888 | (unique, 0x10000009, 4) = phi((unique, 0x1000014c, 4), (unique, 0x48f00, 4)) | (unique, 0x10000009, 4) | (unique, 0x1000014c, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x76a888 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x76a888 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x76a888 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | inferred |
| 47 | 0x76a88c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000009, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000009, 4) | exact |
| 48 | 0x76a894 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000148, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000148, 4) | inferred |
| 49 | 0x76a894 | if ((unique, 0x1d00, 1)) goto (ram, 0x76a8b8, 1) |  | (ram, 0x76a8b8, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x76a898 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 51 | 0x76a898 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x76a898 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x76a8a0 | *((unique, 0x100000c4, 8)) = (unique, 0x10000148, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000148, 4) | exact |
| 54 | 0x76a8a0 | *((unique, 0x73e00, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4) | exact |
| 55 | 0x76a8a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 56 | 0x76a8a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 57 | 0x76a8a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x76a8a0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x76a8a0 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x76a8a0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 61 | 0x76a8a8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 62 | 0x76a8a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 63 | 0x76a8a8 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x76a8a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 65 | 0x76a8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x76a8ac | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 67 | 0x76a8b4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x76a8b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 69 | 0x76a8b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 70 | 0x76a8bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x76a8c4 | return (unique, 0x10000150, 8) |  | (const, 0x0, 8), (unique, 0x10000150, 8) | inferred |
| 72 | 0x76a8c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 73 | 0x76a8c4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76a81c\n0x76a830"]
    BB1["Block 1\n0x76a858\n0x76a874"]
    BB2["Block 2\n0x76a834\n0x76a838"]
    BB3["Block 3\n0x76a874\n0x76a874"]
    BB4["Block 4\n0x76a878\n0x76a884"]
    BB5["Block 5\n0x76a83c\n0x76a854"]
    BB6["Block 6\n0x76a888\n0x76a894"]
    BB7["Block 7\n0x76a898\n0x76a8b4"]
    BB8["Block 8\n0x76a8b8\n0x76a8c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a81c | 0x76a830 | 0 | 2 |
| 1 | 0x76a858 | 0x76a874 | 1 | 1 |
| 2 | 0x76a834 | 0x76a838 | 1 | 1 |
| 3 | 0x76a874 | 0x76a874 | 2 | 2 |
| 4 | 0x76a878 | 0x76a884 | 1 | 1 |
| 5 | 0x76a83c | 0x76a854 | 1 | 1 |
| 6 | 0x76a888 | 0x76a894 | 2 | 2 |
| 7 | 0x76a898 | 0x76a8b4 | 1 | 1 |
| 8 | 0x76a8b8 | 0x76a8c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76a81c\n0x76a833"]
    BB1["Block 1\n0x76a834\n0x76a83b"]
    BB2["Block 2\n0x76a83c\n0x76a857"]
    BB3["Block 3\n0x76a858\n0x76a877"]
    BB4["Block 4\n0x76a878\n0x76a887"]
    BB5["Block 5\n0x76a888\n0x76a897"]
    BB6["Block 6\n0x76a898\n0x76a8b7"]
    BB7["Block 7\n0x76a8b8\n0x76a8c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76a81c | 0x76a833 | 6 |
| 1 | 0x76a834 | 0x76a83b | 2 |
| 2 | 0x76a83c | 0x76a857 | 7 |
| 3 | 0x76a858 | 0x76a877 | 8 |
| 4 | 0x76a878 | 0x76a887 | 4 |
| 5 | 0x76a888 | 0x76a897 | 4 |
| 6 | 0x76a898 | 0x76a8b7 | 8 |
| 7 | 0x76a8b8 | 0x76a8c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocatorKillThreatsDriveby * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000150 |

## Call Graph

```mermaid
flowchart LR
    ProcessGroup["ProcessGroup"]
    None_callee[""]
    ProcessGroup --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76a8b4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884638` | — | — | INDIRECTION | No | Yes |
| `0x901c98` | — | — | DATA | No | Yes |
| `0x93ba00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorKillThreatsDriveby::ProcessGroup | CTaskAllocatorKillThreatsDriveby | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsDriveby`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsDriveby {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsDriveby()
        CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b9d8`

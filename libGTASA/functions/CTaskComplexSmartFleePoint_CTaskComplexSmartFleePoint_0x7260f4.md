# Function: `CTaskComplexSmartFleePoint`

> **Qualified Name:** `CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7260f4` |
| **Signature** | `void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x7260f4` .. `0x726193` |

## Function Metadata

**Comment:**

TaskFlee.cpp:504
DWARF DIE: f7a828
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7260f4
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: CVector * | CVector
 */

/* TaskFlee.cpp:504
   DWARF DIE: f7a828
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint * this,
   CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime) */

void __thiscall
CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint
          (CTaskComplexSmartFleePoint *this,CVector *vFleePos,bool bScream,float fSafeDistance,
          int iFleeTime)

{
  RwReal RVar1;
  RwReal RVar2;
  uint32 uVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSmartFleePoint_009385a0;
  (this->m_vFleePos).super_RwV3d.z = (vFleePos->super_RwV3d).z;
  RVar1 = (vFleePos->super_RwV3d).x;
  RVar2 = (vFleePos->super_RwV3d).y;
  this->m_bScream = bScream;
  this->m_iFleeTime = iFleeTime;
  this->m_fSafeDistance = fSafeDistance;
  this->m_iMoveState = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_vFleePos).super_RwV3d.x = RVar1;
  (this->m_vFleePos).super_RwV3d.y = RVar2;
  this->m_iFleeDir = '\0';
  uVar3 = CTimer::m_snTimeInMilliseconds;
  this->m_bNewFleePoint = false;
  if (iFleeTime != -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = iFleeTime;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72611c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001be, 8)` | Direct function call |
| 1 | `0x72611c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x72611c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x726128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4 | `0x726130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x100001c6, 8)` | Store value to memory address |
| 5 | `0x726130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x726130` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9385a0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726130` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x726130` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x726130` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x726130` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 11 | `0x726134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x726134` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x726134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x726138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x726138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x726138` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x726138` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x726138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72613c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72613c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72613c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72613c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72613c` | **LOAD** | `(unique, 0x10000172, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 24 | `0x72613c` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 25 | `0x726144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 26 | `0x726144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x726144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x726148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 29 | `0x726148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x726148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72614c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x72614c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x72614c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x726150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 35 | `0x726150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x726150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x726154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x726154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x726154` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x726154` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x726154` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x726154` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x726154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x726158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x726158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x726158` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x726158` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x726158` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x726158` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x726158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x72615c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000172, 4)` | Store value to memory address |
| 52 | `0x72615c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x72615c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72615c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72615c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72615c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72615c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72615c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72615c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x10000176, 4)` | Store value to memory address |
| 60 | `0x726160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x726160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x726160` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x726160` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x726160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x726160` | **COPY** | `(unique, 0x100001ba, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 66 | `0x726164` | **CBRANCH** | `` | `(ram, 0x726180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x726178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 68 | `0x726178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x726178` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x726178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72617c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x100001ba, 4)` | Store value to memory address |
| 72 | `0x72617c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 73 | `0x72617c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x72617c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x72617c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x72617c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72617c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72617c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x726180` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x726190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x726190` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 75 | 75 | 0 |
| bScream | (register, 0x4010, 1) | ? | — | 71 | 71 | 0 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 45 | 108 | 63 |
| RVar2 | (unique, 0x10000176, 4) | ? | — | 278 | 285 | 7 |
| RVar1 | (unique, 0x10000172, 4) | ? | — | 87 | 277 | 190 |
| uVar3 | (unique, 0x100001ba, 4) | ? | — | 106 | 289 | 183 |
| this | (register, 0x4000, 8) | ? | — | 232 | 290 | 58 |
| vFleePos | (register, 0x4008, 8) | ? | — | 233 | 275 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fSafeDistance | float | 1 |
| bScream | bool | 1 |
| iFleeTime | int | 1 |
| this | CTaskComplexSmartFleePoint * | 1 |
| vFleePos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 32

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7260f4 | — |
| block_1 | BlockNode | B1 | 0x726168 | — |
| block_2 | BlockNode | B2 | 0x726180 | — |
| stmt_0 | StmtNode | call | 0x72611c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001be, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72611c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x72611c | 2 |
| expr_5 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x726128 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | store | 0x726130 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x100001c6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x726130 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x726130 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9385a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726130 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x726130 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x726130 | 9 |
| expr_19 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x726130 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000012, 8) | — | — |
| stmt_22 | StmtNode | load | 0x726134 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x726134 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x726134 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x726138 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x726138 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x726138 | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x726138 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x726138 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72613c | 19 |
| expr_39 | ExprNode | (unique, 0x10000152, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72613c | 20 |
| expr_41 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72613c | 21 |
| expr_43 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72613c | 22 |
| expr_45 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x72613c | 23 |
| expr_47 | ExprNode | (unique, 0x10000172, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72613c | 24 |
| expr_49 | ExprNode | (unique, 0x10000176, 4) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_50 | StmtNode | store | 0x726144 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x726144 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x726144 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | store | 0x726148 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x726148 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x726148 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | store | 0x72614c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x72614c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72614c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | store | 0x726150 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x726150 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x726150 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | store | 0x726154 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x726154 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x726154 | 39 |
| expr_79 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x726154 | 40 |
| expr_81 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x726154 | 41 |
| expr_83 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x726154 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x726154 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x726158 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x726158 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x726158 | 46 |
| expr_93 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x726158 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x726158 | 48 |
| expr_97 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x726158 | 49 |
| expr_99 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x9, 8) | — | — |
| stmt_100 | StmtNode | store | 0x726158 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x72615c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000172, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x72615c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x72615c | 53 |
| expr_107 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72615c | 54 |
| expr_109 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72615c | 55 |
| expr_111 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72615c | 56 |
| expr_113 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72615c | 57 |
| expr_115 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72615c | 58 |
| expr_117 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x72615c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x10000176, 4) | — | — |
| stmt_120 | StmtNode | store | 0x726160 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x726160 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x726160 | 62 |
| expr_125 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x726160 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_128 | StmtNode | store | 0x726160 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x726160 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ba, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x726164 | 66 |
| expr_133 | ExprNode | None (ram, 0x726180, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | store | 0x726178 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x726178 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x726178 | 69 |
| expr_139 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x726178 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x72617c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x100001ba, 4) | — | — |
| stmt_144 | StmtNode | store | 0x72617c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72617c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x72617c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72617c | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72617c | 76 |
| expr_153 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72617c | 77 |
| expr_155 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72617c | 78 |
| expr_157 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x726180 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | return | 0x726190 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x726190 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72611c | (ram, 0x329ba0, 8)((unique, 0x100001be, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001be, 8) | inferred |
| 1 | 0x72611c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 2 | 0x72611c | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x726128 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x726130 | *((unique, 0x10000102, 8)) = (unique, 0x100001c6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x100001c6, 8) | exact |
| 5 | 0x726130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x726130 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9385a0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9385a0, 8) | inferred |
| 7 | 0x726130 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x726130 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x726130 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 10 | 0x726130 | (unique, 0x100001c6, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000012, 8) | inferred |
| 11 | 0x726134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x726134 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x726134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 14 | 0x726138 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x726138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 16 | 0x726138 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x726138 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 18 | 0x726138 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 19 | 0x72613c | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72613c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72613c | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72613c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 23 | 0x72613c | (unique, 0x10000172, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000172, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 24 | 0x72613c | (unique, 0x10000176, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000176, 4) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 25 | 0x726144 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 26 | 0x726144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 27 | 0x726144 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x726148 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 29 | 0x726148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 30 | 0x726148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x72614c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x72614c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x72614c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x726150 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 35 | 0x726150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 36 | 0x726150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x726154 | *((unique, 0x1000011a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | exact |
| 38 | 0x726154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 39 | 0x726154 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 40 | 0x726154 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 41 | 0x726154 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x726154 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 43 | 0x726154 | *((unique, 0x1000012a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4) | exact |
| 44 | 0x726158 | *((unique, 0x1000013a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | exact |
| 45 | 0x726158 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 46 | 0x726158 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x726158 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 48 | 0x726158 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 49 | 0x726158 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x9, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x9, 8) | inferred |
| 50 | 0x726158 | *((unique, 0x1000014a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | exact |
| 51 | 0x72615c | *((unique, 0x1000018a, 8)) = (unique, 0x10000172, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000172, 4) | exact |
| 52 | 0x72615c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 53 | 0x72615c | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 54 | 0x72615c | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72615c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 56 | 0x72615c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 57 | 0x72615c | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 58 | 0x72615c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 59 | 0x72615c | *((unique, 0x100001a2, 8)) = (unique, 0x10000176, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x10000176, 4) | exact |
| 60 | 0x726160 | *((unique, 0x100001aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | exact |
| 61 | 0x726160 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 62 | 0x726160 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 63 | 0x726160 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 64 | 0x726160 | *((unique, 0x100001b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | exact |
| 65 | 0x726160 | (unique, 0x100001ba, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001ba, 4) | (ram, 0xcdc558, 4) | inferred |
| 66 | 0x726164 | if ((register, 0x108, 1)) goto (ram, 0x726180, 1) |  | (ram, 0x726180, 1), (register, 0x108, 1) | inferred |
| 67 | 0x726178 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 68 | 0x726178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 69 | 0x726178 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 70 | 0x726178 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 71 | 0x72617c | *((unique, 0x100000b2, 8)) = (unique, 0x100001ba, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x100001ba, 4) | exact |
| 72 | 0x72617c | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 73 | 0x72617c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 74 | 0x72617c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 75 | 0x72617c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 76 | 0x72617c | (unique, 0x100000b2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x72617c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 78 | 0x72617c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 79 | 0x726180 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 80 | 0x726190 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x726190 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7260f4\n0x726164"]
    BB1["Block 1\n0x726168\n0x72617c"]
    BB2["Block 2\n0x726180\n0x726190"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7260f4 | 0x726164 | 0 | 2 |
| 1 | 0x726168 | 0x72617c | 1 | 1 |
| 2 | 0x726180 | 0x726190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7260f4\n0x726167"]
    BB1["Block 1\n0x726168\n0x72617f"]
    BB2["Block 2\n0x726180\n0x726193"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7260f4 | 0x726167 | 29 |
| 1 | 0x726168 | 0x72617f | 6 |
| 2 | 0x726180 | 0x726193 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fSafeDistance | float |
| parameter | bScream | bool |
| parameter | iFleeTime | int |
| parameter | this | CTaskComplexSmartFleePoint * |
| parameter | vFleePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSmartFleePoint["CTaskComplexSmartFleePoint"]
    CTaskComplexSmartFleePoint_caller["CTaskComplexSmartFleePoint"]
    CTaskComplexSmartFleePoint_caller --> CTaskComplexSmartFleePoint
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexSmartFleePoint -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x32bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72611c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f28` | — | — | DATA | No | Yes |
| `0x32bcfc` | CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | COMPUTED_CALL | Yes | Yes |
| `0x882170` | — | — | INDIRECTION | No | Yes |
| `0x8f8150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`

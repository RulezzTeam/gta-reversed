# Function: `CTaskComplexFleePoint`

> **Qualified Name:** `CTaskComplexFleePoint::CTaskComplexFleePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725130` |
| **Signature** | `void CTaskComplexFleePoint(CTaskComplexFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x725130` .. `0x7251c7` |

## Function Metadata

**Comment:**

TaskFlee.cpp:44
DWARF DIE: f78d0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFleePoint(CTaskComplexFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725130
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: void CTaskComplexFleePoint(CTaskComplexFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* TaskFlee.cpp:44
   DWARF DIE: f78d0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFleePoint(CTaskComplexFleePoint * this, CVector *
   vFleePos, bool bScream, float fSafeDistance, int iFleeTime) */

void __thiscall
CTaskComplexFleePoint::CTaskComplexFleePoint
          (CTaskComplexFleePoint *this,CVector *vFleePos,bool bScream,float fSafeDistance,
          int iFleeTime)

{
  RwReal RVar1;
  RwReal RVar2;
  uint32 uVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFleePoint_009384b0;
  (this->m_vFleePos).super_RwV3d.z = (vFleePos->super_RwV3d).z;
  RVar1 = (vFleePos->super_RwV3d).x;
  RVar2 = (vFleePos->super_RwV3d).y;
  this->m_iFleeTime = iFleeTime;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_fSafeDistance = fSafeDistance;
  this->m_bScream = bScream;
  (this->m_vFleePos).super_RwV3d.x = RVar1;
  (this->m_vFleePos).super_RwV3d.y = RVar2;
  this->m_bNewFleePoint = false;
  uVar3 = CTimer::m_snTimeInMilliseconds;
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
| 0 | `0x725158` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001a6, 8)` | Direct function call |
| 1 | `0x725158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x725158` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x725164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4 | `0x72516c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100001ae, 8)` | Store value to memory address |
| 5 | `0x72516c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x72516c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9384b0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72516c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72516c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72516c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72516c` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 11 | `0x725170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x725170` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x725170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x725174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x725174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x725174` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x725174` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x725174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x725178` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x725178` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x725178` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x725178` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x725178` | **LOAD** | `(unique, 0x1000016a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 24 | `0x725178` | **LOAD** | `(unique, 0x1000016e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 25 | `0x72517c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 26 | `0x72517c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x72517c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x725180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x725180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x725180` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x725180` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x725180` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x725180` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x725180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x725184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x725184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x725184` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x725184` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x725184` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x725184` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x725184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x725188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x725188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x725188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72518c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 46 | `0x72518c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x72518c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x725190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x1000016a, 4)` | Store value to memory address |
| 49 | `0x725190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x725190` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x725190` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x725190` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x725190` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x725190` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x725190` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x725190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000016e, 4)` | Store value to memory address |
| 57 | `0x725194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x725194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x725194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x725194` | **COPY** | `(unique, 0x100001a2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 61 | `0x725198` | **CBRANCH** | `` | `(ram, 0x7251b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7251ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 63 | `0x7251ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7251ac` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7251ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7251b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100001a2, 4)` | Store value to memory address |
| 67 | `0x7251b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 68 | `0x7251b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7251b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7251b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7251b0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7251b0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7251b0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7251b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7251c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x7251c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| RVar1 | (unique, 0x1000016a, 4) | ? | — | 82 | 268 | 186 |
| RVar2 | (unique, 0x1000016e, 4) | ? | — | 269 | 276 | 7 |
| uVar3 | (unique, 0x100001a2, 4) | ? | — | 101 | 277 | 176 |
| bScream | (register, 0x4010, 1) | ? | — | 80 | 80 | 0 |
| vFleePos | (register, 0x4008, 8) | ? | — | 225 | 266 | 41 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 45 | 103 | 58 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 77 | 77 | 0 |
| this | (register, 0x4000, 8) | ? | — | 224 | 278 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bScream | bool | 1 |
| vFleePos | CVector * | 1 |
| iFleeTime | int | 1 |
| fSafeDistance | float | 1 |
| this | CTaskComplexFleePoint * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725130 | — |
| block_1 | BlockNode | B1 | 0x72519c | — |
| block_2 | BlockNode | B2 | 0x7251b4 | — |
| stmt_0 | StmtNode | call | 0x725158 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725158 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x725158 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x725164 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | store | 0x72516c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100001ae, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72516c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x72516c | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9384b0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72516c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72516c | 8 |
| expr_17 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72516c | 9 |
| expr_19 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72516c | 10 |
| expr_21 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000012, 8) | — | — |
| stmt_22 | StmtNode | load | 0x725170 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x725170 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x725170 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x725174 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x725174 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x725174 | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x725174 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x725174 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x725178 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x725178 | 20 |
| expr_41 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x725178 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x725178 | 22 |
| expr_45 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x725178 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016a, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_48 | StmtNode | load | 0x725178 | 24 |
| expr_49 | ExprNode | (unique, 0x1000016e, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_50 | StmtNode | store | 0x72517c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x72517c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x72517c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | store | 0x725180 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x725180 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x725180 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x725180 | 31 |
| expr_63 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x725180 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x725180 | 33 |
| expr_67 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | store | 0x725180 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x725184 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x725184 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x725184 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x725184 | 38 |
| expr_77 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x725184 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x725184 | 40 |
| expr_81 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x725184 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x725188 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x725188 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x725188 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | store | 0x72518c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x72518c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x72518c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_96 | StmtNode | store | 0x725190 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x1000016a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x725190 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x725190 | 50 |
| expr_101 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x725190 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x725190 | 52 |
| expr_105 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x725190 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x725190 | 54 |
| expr_109 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x725190 | 55 |
| expr_111 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x725190 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000016e, 4) | — | — |
| stmt_114 | StmtNode | store | 0x725194 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x725194 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x725194 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x725194 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a2, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x725198 | 61 |
| expr_123 | ExprNode | None (ram, 0x7251b4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | store | 0x7251ac | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7251ac | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7251ac | 64 |
| expr_129 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7251ac | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7251b0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100001a2, 4) | — | — |
| stmt_134 | StmtNode | store | 0x7251b0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7251b0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7251b0 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7251b0 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7251b0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7251b0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7251b0 | 73 |
| expr_147 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7251b4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | return | 0x7251c4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7251c4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725158 | (ram, 0x329ba0, 8)((unique, 0x100001a6, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001a6, 8) | inferred |
| 1 | 0x725158 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 2 | 0x725158 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x725164 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x72516c | *((unique, 0x100000fa, 8)) = (unique, 0x100001ae, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100001ae, 8) | exact |
| 5 | 0x72516c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x72516c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9384b0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9384b0, 8) | inferred |
| 7 | 0x72516c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72516c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72516c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 10 | 0x72516c | (unique, 0x100001ae, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000012, 8) | inferred |
| 11 | 0x725170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x725170 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x725170 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 14 | 0x725174 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x725174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 16 | 0x725174 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x725174 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 18 | 0x725174 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x725178 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x725178 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x725178 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x725178 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x4, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8) | inferred |
| 23 | 0x725178 | (unique, 0x1000016a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016a, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 24 | 0x725178 | (unique, 0x1000016e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016e, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 25 | 0x72517c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 26 | 0x72517c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 27 | 0x72517c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x725180 | *((unique, 0x10000112, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | exact |
| 29 | 0x725180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 30 | 0x725180 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x725180 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 32 | 0x725180 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 33 | 0x725180 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x9, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x9, 8) | inferred |
| 34 | 0x725180 | *((unique, 0x10000122, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | exact |
| 35 | 0x725184 | *((unique, 0x10000132, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | exact |
| 36 | 0x725184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x725184 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 38 | 0x725184 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x725184 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 40 | 0x725184 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 41 | 0x725184 | *((unique, 0x10000142, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4) | exact |
| 42 | 0x725188 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x725188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 44 | 0x725188 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 45 | 0x72518c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 46 | 0x72518c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 47 | 0x72518c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 48 | 0x725190 | *((unique, 0x10000182, 8)) = (unique, 0x1000016a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x1000016a, 4) | exact |
| 49 | 0x725190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 50 | 0x725190 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x725190 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 52 | 0x725190 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 53 | 0x725190 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x725190 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x725190 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | inferred |
| 56 | 0x725190 | *((unique, 0x1000019a, 8)) = (unique, 0x1000016e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x1000016e, 4) | exact |
| 57 | 0x725194 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 58 | 0x725194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 59 | 0x725194 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 60 | 0x725194 | (unique, 0x100001a2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001a2, 4) | (ram, 0xcdc558, 4) | inferred |
| 61 | 0x725198 | if ((register, 0x108, 1)) goto (ram, 0x7251b4, 1) |  | (ram, 0x7251b4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7251ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 63 | 0x7251ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 64 | 0x7251ac | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 65 | 0x7251ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7251b0 | *((unique, 0x100000aa, 8)) = (unique, 0x100001a2, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100001a2, 4) | exact |
| 67 | 0x7251b0 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 68 | 0x7251b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 69 | 0x7251b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 70 | 0x7251b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 71 | 0x7251b0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7251b0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 73 | 0x7251b0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | inferred |
| 74 | 0x7251b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 75 | 0x7251c4 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x7251c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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
    BB0["Block 0\n0x725130\n0x725198"]
    BB1["Block 1\n0x72519c\n0x7251b0"]
    BB2["Block 2\n0x7251b4\n0x7251c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725130 | 0x725198 | 0 | 2 |
| 1 | 0x72519c | 0x7251b0 | 1 | 1 |
| 2 | 0x7251b4 | 0x7251c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x725130\n0x72519b"]
    BB1["Block 1\n0x72519c\n0x7251b3"]
    BB2["Block 2\n0x7251b4\n0x7251c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725130 | 0x72519b | 27 |
| 1 | 0x72519c | 0x7251b3 | 6 |
| 2 | 0x7251b4 | 0x7251c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bScream | bool |
| parameter | vFleePos | CVector * |
| parameter | iFleeTime | int |
| parameter | fSafeDistance | float |
| parameter | this | CTaskComplexFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFleePoint["CTaskComplexFleePoint"]
    CTaskComplexFleePoint_caller["CTaskComplexFleePoint"]
    CTaskComplexFleePoint_caller --> CTaskComplexFleePoint
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFleePoint -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFleePoint` | `CTaskComplexFleePoint` | `0x321cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x725158` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f10` | — | — | DATA | No | Yes |
| `0x321ccc` | CTaskComplexFleePoint::CTaskComplexFleePoint | CTaskComplexFleePoint | COMPUTED_CALL | Yes | Yes |
| `0x8820e8` | — | — | INDIRECTION | No | Yes |
| `0x8f7f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFleePoint::CTaskComplexFleePoint | CTaskComplexFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`

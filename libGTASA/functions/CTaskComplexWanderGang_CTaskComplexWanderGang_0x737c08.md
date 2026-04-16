# Function: `CTaskComplexWanderGang`

> **Qualified Name:** `CTaskComplexWanderGang::CTaskComplexWanderGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737c08` |
| **Signature** | `void CTaskComplexWanderGang(CTaskComplexWanderGang * this, int iMoveState, UINT8 iDir, int32 minWanderTime, bool bWanderSensibly, float targetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x737c08` .. `0x737cb3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3447
DWARF DIE: fc3816
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWanderGang(CTaskComplexWanderGang * this, int iMoveState, UINT8 iDir, int32 minWanderTime, bool bWanderSensibly, float targetRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737c08
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: void CTaskComplexWanderGang(CTaskComplexWanderGang * this, int iMoveState, UINT8 iDir, int32 minWanderTime, bool bWanderSensibly, float targetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* TaskGoTo.cpp:3447
   DWARF DIE: fc3816
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWanderGang(CTaskComplexWanderGang * this, int
   iMoveState, UINT8 iDir, int32 minWanderTime, bool bWanderSensibly, float targetRadius) */

void __thiscall
CTaskComplexWanderGang::CTaskComplexWanderGang
          (CTaskComplexWanderGang *this,int iMoveState,UINT8 iDir,int32 minWanderTime,
          bool bWanderSensibly,float targetRadius)

{
  byte bVar1;
  uint32 uVar2;
  
                    /* Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  (this->super_CTaskComplexWander).m_iMoveState = iMoveState;
  (this->super_CTaskComplexWander).m_iDir = iDir;
  (this->super_CTaskComplexWander).m_targetRadius = targetRadius;
  (this->super_CTaskComplexWander).m_lastUpdateDirFrameCount = 0;
  (this->super_CTaskComplexWander).m_LastNode.Region = 0xffff;
  (this->super_CTaskComplexWander).m_NextNode.Region = 0xffff;
  bVar1 = (this->super_CTaskComplexWander).field_0x30;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this->field_0x3c = 0;
  *(undefined8 *)&(this->super_CTaskComplexWander).field_0x34 = 0;
  this->m_minWanderTime = minWanderTime;
  (this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWander_00939c20;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CTaskComplexWander).field_0x30 = bVar1 & 0xf0 | bWanderSensibly;
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  this->field_0x3c = 1;
  *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = uVar2;
  *(int32 *)&this->field_0x38 = minWanderTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737c38` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 1 | `0x737c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x737c38` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x737c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 4 | `0x737c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x737c40` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x737c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000026, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x737c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 8 | `0x737c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x737c44` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x737c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000036, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x737c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x737c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x737c48` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x737c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x737c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x737c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x737c4c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x737c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x737c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x737c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x737c50` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x737c50` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x737c50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000066, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x737c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 25 | `0x737c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x737c54` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x737c54` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x737c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x737c5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x737c5c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x737c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x737c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x737c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x737c64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x737c64` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 36 | `0x737c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x737c68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x737c68` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x737c68` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ae, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x737c68` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x737c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 42 | `0x737c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x737c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x737c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x10000182, 8)` | Store value to memory address |
| 45 | `0x737c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x737c74` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x939c20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x737c74` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x737c74` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x737c74` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x737c74` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x737c74` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 52 | `0x737c84` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 53 | `0x737c84` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000015, 1), (register, 0x4020, 1)` | Bitwise OR |
| 54 | `0x737c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 55 | `0x737c88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x737c88` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x737c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x737c88` | **COPY** | `(unique, 0x10000166, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 59 | `0x737c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 60 | `0x737c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x737c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x737c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000166, 4)` | Store value to memory address |
| 63 | `0x737c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4018, 4)` | Store value to memory address |
| 64 | `0x737c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x737c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x737c98` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x737c98` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x737c98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e6, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x737c98` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 70 | `0x737c98` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 71 | `0x737cb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x737cb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| minWanderTime | (register, 0x4018, 4) | ? | — | 73 | 111 | 38 |
| iDir | (register, 0x4010, 1) | ? | — | 46 | 46 | 0 |
| targetRadius | (register, 0x5000, 4) | ? | — | 48 | 48 | 0 |
| bWanderSensibly | (register, 0x4020, 1) | ? | — | 94 | 94 | 0 |
| this | (register, 0x4000, 8) | ? | — | 243 | 284 | 41 |
| uVar2 | (unique, 0x10000166, 4) | ? | — | 109 | 283 | 174 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 60 | 93 | 33 |
| iMoveState | (register, 0x4008, 4) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minWanderTime | typedef int32 sdword | 1 |
| iDir | typedef UINT8 uchar | 1 |
| targetRadius | float | 1 |
| bWanderSensibly | bool | 1 |
| this | CTaskComplexWanderGang * | 1 |
| iMoveState | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737c08 | — |
| stmt_0 | StmtNode | call | 0x737c38 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x737c38 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x737c38 | 2 |
| expr_5 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x737c40 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x737c40 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x737c40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x737c40 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000026, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | store | 0x737c44 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x737c44 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x737c44 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x737c44 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000036, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x737c48 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x737c48 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x737c48 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x737c48 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x737c4c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x737c4c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x737c4c | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x737c4c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x737c50 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x737c50 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x737c50 | 21 |
| expr_43 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x737c50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000076, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x737c50 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000066, 8), (const, 0x24, 8) | — | — |
| stmt_48 | StmtNode | store | 0x737c54 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x737c54 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x737c54 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x737c54 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x737c54 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | load | 0x737c5c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x737c5c | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x737c5c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | store | 0x737c64 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x737c64 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x737c64 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x737c64 | 35 |
| expr_71 | ExprNode | (unique, 0x10000172, 8) (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x737c68 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x737c68 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x737c68 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x737c68 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ae, 8), (const, 0x34, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x737c68 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | store | 0x737c6c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x737c6c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x737c6c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | store | 0x737c74 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x10000182, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x737c74 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x737c74 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x939c20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x737c74 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x737c74 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x737c74 | 49 |
| expr_99 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x737c74 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x737c74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x737c84 | 52 |
| expr_105 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x737c84 | 53 |
| expr_107 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000015, 1), (register, 0x4020, 1) | — | — |
| stmt_108 | StmtNode | store | 0x737c88 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x737c88 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x737c88 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x737c88 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x737c88 | 58 |
| expr_117 | ExprNode | (unique, 0x10000166, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | store | 0x737c94 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x737c94 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x737c94 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x737c98 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000166, 4) | — | — |
| stmt_126 | StmtNode | store | 0x737c98 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4018, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x737c98 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x737c98 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x737c98 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x737c98 | 67 |
| expr_135 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x737c98 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e6, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x737c98 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x737c98 | 70 |
| expr_141 | ExprNode | (unique, 0x10000192, 8) (unique, 0x73e00, 8) | — | — |
| stmt_142 | StmtNode | return | 0x737cb0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x737cb0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737c38 | (ram, 0x329ba0, 8)((unique, 0x1000016a, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000016a, 8) | inferred |
| 1 | 0x737c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 2 | 0x737c38 | (unique, 0x1000016a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x737c40 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 4 | 0x737c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x737c40 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x737c40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000026, 8), (const, 0x18, 8) | inferred |
| 7 | 0x737c44 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 8 | 0x737c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x737c44 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x737c44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000036, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x737c48 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x737c48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 13 | 0x737c48 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x737c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x20, 8) | inferred |
| 15 | 0x737c4c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x737c4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 17 | 0x737c4c | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x737c4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x737c50 | *((unique, 0x10000076, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0xffff, 2) | exact |
| 20 | 0x737c50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 21 | 0x737c50 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x737c50 | (unique, 0x10000076, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x737c50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000066, 8), (const, 0x24, 8) | inferred |
| 24 | 0x737c54 | *((unique, 0x1000008e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0xffff, 2) | exact |
| 25 | 0x737c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 26 | 0x737c54 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x737c54 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x737c54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | inferred |
| 29 | 0x737c5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x737c5c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x737c5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8), (const, 0x30, 8) | inferred |
| 32 | 0x737c64 | *((unique, 0x10000172, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 2) | exact |
| 33 | 0x737c64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 34 | 0x737c64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x737c64 | (unique, 0x10000172, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000172, 8) | (unique, 0xbe00, 8) | inferred |
| 36 | 0x737c68 | *((unique, 0x1000017a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 8) | exact |
| 37 | 0x737c68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 38 | 0x737c68 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x737c68 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ae, 8), (const, 0x34, 8) | inferred |
| 40 | 0x737c68 | (unique, 0x1000017a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000017a, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x737c6c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 42 | 0x737c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 43 | 0x737c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 44 | 0x737c74 | *((unique, 0x1000015e, 8)) = (unique, 0x10000182, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x10000182, 8) | exact |
| 45 | 0x737c74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 46 | 0x737c74 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x939c20, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x939c20, 8) | inferred |
| 47 | 0x737c74 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x737c74 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x737c74 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 50 | 0x737c74 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 51 | 0x737c74 | (unique, 0x10000182, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000001e, 8) | inferred |
| 52 | 0x737c84 | (unique, 0x10000015, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 53 | 0x737c84 | (unique, 0x74700, 1) = int_or((unique, 0x10000015, 1), (register, 0x4020, 1)) | (unique, 0x74700, 1) | (unique, 0x10000015, 1), (register, 0x4020, 1) | inferred |
| 54 | 0x737c88 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 55 | 0x737c88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 56 | 0x737c88 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x737c88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8), (const, 0x30, 8) | inferred |
| 58 | 0x737c88 | (unique, 0x10000166, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000166, 4) | (ram, 0xcdc558, 4) | inferred |
| 59 | 0x737c94 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 60 | 0x737c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 61 | 0x737c94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 62 | 0x737c98 | *((unique, 0x1000018a, 8)) = (unique, 0x10000166, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000166, 4) | exact |
| 63 | 0x737c98 | *((unique, 0x10000192, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4018, 4) | exact |
| 64 | 0x737c98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 65 | 0x737c98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 66 | 0x737c98 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x737c98 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 68 | 0x737c98 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e6, 8), (const, 0x34, 8) | inferred |
| 69 | 0x737c98 | (unique, 0x1000018a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xef00, 8) | inferred |
| 70 | 0x737c98 | (unique, 0x10000192, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000192, 8) | (unique, 0x73e00, 8) | inferred |
| 71 | 0x737cb0 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x737cb0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x737c08\n0x737cb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737c08 | 0x737cb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x737c08\n0x737cb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737c08 | 0x737cb3 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minWanderTime | typedef int32 sdword |
| parameter | iDir | typedef UINT8 uchar |
| parameter | targetRadius | float |
| parameter | bWanderSensibly | bool |
| parameter | this | CTaskComplexWanderGang * |
| parameter | iMoveState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWanderGang["CTaskComplexWanderGang"]
    CTaskComplexWanderGang_caller["CTaskComplexWanderGang"]
    CTaskComplexWanderGang_caller --> CTaskComplexWanderGang
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWanderGang -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x323930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x737c38` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d48` | — | — | DATA | No | Yes |
| `0x32393c` | CTaskComplexWanderGang::CTaskComplexWanderGang | CTaskComplexWanderGang | COMPUTED_CALL | Yes | Yes |
| `0x882af8` | — | — | INDIRECTION | No | Yes |
| `0x8fa908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWanderGang::CTaskComplexWanderGang | CTaskComplexWanderGang | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`

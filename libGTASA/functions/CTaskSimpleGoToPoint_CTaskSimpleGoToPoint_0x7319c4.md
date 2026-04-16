# Function: `CTaskSimpleGoToPoint`

> **Qualified Name:** `CTaskSimpleGoToPoint::CTaskSimpleGoToPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7319c4` |
| **Signature** | `void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int iMoveState, CVector * vTarget, float fTargetRadius, bool bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPoint` |
| **Class** | `CTaskSimpleGoToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7319c4` .. `0x731a67` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:218
DWARF DIE: fb53c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int iMoveState, CVector * vTarget, float fTargetRadius, bool bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7319c4
 * Qualified namespace: CTaskSimpleGoToPoint
 * Class / struct (namespace): CTaskSimpleGoToPoint
 * Signature: void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int iMoveState, CVector * vTarget, float fTargetRadius, bool bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 */

/* TaskGoTo.cpp:218
   DWARF DIE: fb53c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int iMoveState,
   CVector * vTarget, float fTargetRadius, bool bSlowSmoothlyApproachTarget, bool
   bMustOverShootTarget) */

void __thiscall
CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
          (CTaskSimpleGoToPoint *this,int iMoveState,CVector *vTarget,float fTargetRadius,
          bool bSlowSmoothlyApproachTarget,bool bMustOverShootTarget)

{
  byte bVar1;
  byte bVar2;
  RwReal RVar3;
  RwReal RVar4;
  
                    /* Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleGoTo).m_iMoveState = iMoveState;
  bVar1 = (this->super_CTaskSimpleGoTo).field_0x25;
  (this->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
  bVar2 = (this->super_CTaskSimpleGoTo).field_0x24;
  (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar3 = (vTarget->super_RwV3d).x;
  RVar4 = (vTarget->super_RwV3d).y;
  (this->super_CTaskSimpleGoTo).m_fTargetRadius = fTargetRadius;
  (this->super_CTaskSimpleGoTo).field_0x24 = bVar2 & 0xc0;
  (this->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
  (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x = RVar3;
  (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y = RVar4;
  (this->super_CTaskSimpleGoTo).field_0x25 =
       bSlowSmoothlyApproachTarget & 0xf0U |
       bSlowSmoothlyApproachTarget & 0xf7U | bMustOverShootTarget << 3 | bVar1 & 0xe0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7319f4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001e7, 8)` | Direct function call |
| 1 | `0x7319f4` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x731a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x731a00` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x731a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x731a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x731a04` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x731a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x731a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x100001ef, 8)` | Store value to memory address |
| 9 | `0x731a10` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x731a10` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x731a10` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x731a10` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x731a10` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x731a10` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 15 | `0x731a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x731a14` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x731a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x731a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x731a18` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x731a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x731a20` | **INT_OR** | `(unique, 0x10000020, 1)` | `(unique, 0x27d00, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 22 | `0x731a20` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(register, 0x4018, 1), (const, 0xf0, 1)` | Bitwise AND |
| 23 | `0x731a20` | **INT_OR** | `(unique, 0x1000001d, 1)` | `(unique, 0x1000001f, 1), (unique, 0x10000020, 1)` | Bitwise OR |
| 24 | `0x731a20` | **INT_AND** | `(unique, 0x27d00, 1)` | `(register, 0x4018, 1), (const, 0xf7, 1)` | Bitwise AND |
| 25 | `0x731a20` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4020, 1), (const, 0x3, 1)` | Left bit shift |
| 26 | `0x731a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x731a24` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x731a24` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x731a24` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x731a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x731a28` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x731a28` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x731a28` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x731a28` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x731a28` | **LOAD** | `(unique, 0x1000019f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 36 | `0x731a28` | **LOAD** | `(unique, 0x100001a3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 37 | `0x731a2c` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 38 | `0x731a30` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001d, 1), (unique, 0x1000001e, 1)` | Bitwise OR |
| 39 | `0x731a38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 40 | `0x731a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x731a3c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x731a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x731a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 44 | `0x731a40` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x731a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x731a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x100001f7, 8)` | Store value to memory address |
| 47 | `0x731a44` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x731a44` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x731a44` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x731a44` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x731a44` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x731a44` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 53 | `0x731a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x1000019f, 4)` | Store value to memory address |
| 54 | `0x731a48` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x731a48` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x731a48` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x731a48` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x731a48` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x731a48` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x731a48` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x731a48` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x731a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x100001a3, 4)` | Store value to memory address |
| 63 | `0x731a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 64 | `0x731a4c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x731a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d7, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x731a64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar4 | (unique, 0x100001a3, 4) | ? | — | 278 | 287 | 9 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 47 | 88 | 41 |
| iMoveState | (register, 0x4008, 4) | ? | — | 45 | 45 | 0 |
| RVar3 | (unique, 0x1000019f, 4) | ? | — | 110 | 277 | 167 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 102 | 102 | 0 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 63 | 195 | 132 |
| vTarget | (register, 0x4010, 8) | ? | — | 237 | 275 | 38 |
| bMustOverShootTarget | (register, 0x4020, 1) | ? | — | 227 | 227 | 0 |
| bSlowSmoothlyApproachTarget | (register, 0x4018, 1) | ? | — | 80 | 217 | 137 |
| this | (register, 0x4000, 8) | ? | — | 232 | 288 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |
| bMustOverShootTarget | bool | 1 |
| bSlowSmoothlyApproachTarget | bool | 1 |
| this | CTaskSimpleGoToPoint * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7319c4 | — |
| stmt_0 | StmtNode | call | 0x7319f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7319f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x731a00 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x731a00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x731a00 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x731a04 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x731a04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x731a04 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x25, 8) | — | — |
| stmt_16 | StmtNode | store | 0x731a10 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x731a10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731a10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x731a10 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x731a10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x731a10 | 13 |
| expr_27 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x731a10 | 14 |
| expr_29 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000027, 8) | — | — |
| stmt_30 | StmtNode | load | 0x731a14 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x731a14 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x731a14 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x731a18 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x731a18 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x731a18 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x731a20 | 21 |
| expr_43 | ExprNode | (unique, 0x10000020, 1) (unique, 0x27d00, 1), (unique, 0x28200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x731a20 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001f, 1) (register, 0x4018, 1), (const, 0xf0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x731a20 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x731a20 | 24 |
| expr_49 | ExprNode | (unique, 0x27d00, 1) (register, 0x4018, 1), (const, 0xf7, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x731a20 | 25 |
| expr_51 | ExprNode | (unique, 0x28200, 1) (register, 0x4020, 1), (const, 0x3, 1) | — | — |
| stmt_52 | StmtNode | store | 0x731a24 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x731a24 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x731a24 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x731a24 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x731a24 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x731a28 | 31 |
| expr_63 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x731a28 | 32 |
| expr_65 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x731a28 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x731a28 | 34 |
| expr_69 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x731a28 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019f, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_72 | StmtNode | load | 0x731a28 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a3, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x731a2c | 37 |
| expr_75 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x731a30 | 38 |
| expr_77 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001d, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x731a38 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x731a3c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x731a3c | 41 |
| expr_83 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x731a3c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | store | 0x731a40 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x731a40 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x731a40 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x24, 8) | — | — |
| stmt_92 | StmtNode | store | 0x731a44 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x731a44 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x731a44 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x731a44 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x731a44 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x731a44 | 51 |
| expr_103 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x731a44 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_106 | StmtNode | store | 0x731a48 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x1000019f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x731a48 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x731a48 | 55 |
| expr_111 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x731a48 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x731a48 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x731a48 | 58 |
| expr_117 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x731a48 | 59 |
| expr_119 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x731a48 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x731a48 | 61 |
| expr_123 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x731a48 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x100001a3, 4) | — | — |
| stmt_126 | StmtNode | store | 0x731a4c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x731a4c | 64 |
| expr_129 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x731a4c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d7, 8), (const, 0x25, 8) | — | — |
| stmt_132 | StmtNode | return | 0x731a64 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7319f4 | (ram, 0x32b7f0, 8)((unique, 0x100001e7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001e7, 8) | inferred |
| 1 | 0x7319f4 | (unique, 0x100001e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x731a00 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x731a00 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x731a00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0x10, 8) | inferred |
| 5 | 0x731a04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x731a04 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x731a04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x25, 8) | inferred |
| 8 | 0x731a10 | *((unique, 0x10000167, 8)) = (unique, 0x100001ef, 8) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x100001ef, 8) | exact |
| 9 | 0x731a10 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 10 | 0x731a10 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x731a10 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 12 | 0x731a10 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 13 | 0x731a10 | (unique, 0x10000167, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 14 | 0x731a10 | (unique, 0x100001ef, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000027, 8) | inferred |
| 15 | 0x731a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x731a14 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x731a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 18 | 0x731a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x731a18 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x731a18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x24, 8) | inferred |
| 21 | 0x731a20 | (unique, 0x10000020, 1) = int_or((unique, 0x27d00, 1), (unique, 0x28200, 1)) | (unique, 0x10000020, 1) | (unique, 0x27d00, 1), (unique, 0x28200, 1) | inferred |
| 22 | 0x731a20 | (unique, 0x1000001f, 1) = int_and((register, 0x4018, 1), (const, 0xf0, 1)) | (unique, 0x1000001f, 1) | (register, 0x4018, 1), (const, 0xf0, 1) | inferred |
| 23 | 0x731a20 | (unique, 0x1000001d, 1) = int_or((unique, 0x1000001f, 1), (unique, 0x10000020, 1)) | (unique, 0x1000001d, 1) | (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | inferred |
| 24 | 0x731a20 | (unique, 0x27d00, 1) = int_and((register, 0x4018, 1), (const, 0xf7, 1)) | (unique, 0x27d00, 1) | (register, 0x4018, 1), (const, 0xf7, 1) | inferred |
| 25 | 0x731a20 | (unique, 0x28200, 1) = int_left((register, 0x4020, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (register, 0x4020, 1), (const, 0x3, 1) | inferred |
| 26 | 0x731a24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x731a24 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x731a24 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 29 | 0x731a24 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x731a24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 31 | 0x731a28 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x731a28 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x731a28 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x731a28 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 35 | 0x731a28 | (unique, 0x1000019f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019f, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 36 | 0x731a28 | (unique, 0x100001a3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a3, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 37 | 0x731a2c | (unique, 0x1000001e, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 38 | 0x731a30 | (unique, 0x74700, 1) = int_or((unique, 0x1000001d, 1), (unique, 0x1000001e, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001d, 1), (unique, 0x1000001e, 1) | inferred |
| 39 | 0x731a38 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 40 | 0x731a3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 41 | 0x731a3c | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x731a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x20, 8) | inferred |
| 43 | 0x731a40 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 44 | 0x731a40 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x731a40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x24, 8) | inferred |
| 46 | 0x731a44 | *((unique, 0x10000177, 8)) = (unique, 0x100001f7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x100001f7, 8) | exact |
| 47 | 0x731a44 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 48 | 0x731a44 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x731a44 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 50 | 0x731a44 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x731a44 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x731a44 | (unique, 0x100001f7, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000002f, 8) | inferred |
| 53 | 0x731a48 | *((unique, 0x100001bf, 8)) = (unique, 0x1000019f, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x1000019f, 4) | exact |
| 54 | 0x731a48 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x731a48 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x14, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x14, 8) | inferred |
| 56 | 0x731a48 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 57 | 0x731a48 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 58 | 0x731a48 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x731a48 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x14, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x14, 8) | inferred |
| 60 | 0x731a48 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 61 | 0x731a48 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 62 | 0x731a48 | *((unique, 0x100001df, 8)) = (unique, 0x100001a3, 4) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x100001a3, 4) | exact |
| 63 | 0x731a4c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 64 | 0x731a4c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x731a4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d7, 8), (const, 0x25, 8) | inferred |
| 66 | 0x731a64 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x7319c4\n0x731a64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7319c4 | 0x731a64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7319c4\n0x731a67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7319c4 | 0x731a67 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |
| parameter | bMustOverShootTarget | bool |
| parameter | bSlowSmoothlyApproachTarget | bool |
| parameter | this | CTaskSimpleGoToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGoToPoint["CTaskSimpleGoToPoint"]
    CTaskSimpleGoToPoint_caller["CTaskSimpleGoToPoint"]
    CTaskSimpleGoToPoint_caller --> CTaskSimpleGoToPoint
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleGoToPoint -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7319f4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943790` | — | — | DATA | No | Yes |
| `0x324dcc` | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | COMPUTED_CALL | Yes | Yes |
| `0x882828` | — | — | INDIRECTION | No | Yes |
| `0x8f9cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoToPoint`

```mermaid
classDiagram
    class CTaskSimpleGoToPoint {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        uint8:1 m_bSlowSmoothlyApproachTarget
        uint8:1 m_bAborting
        uint8:1 m_bSuccessful
        uint8:1 m_bMustOverShootTarget
        CTaskSimpleGoToPoint()
        CTaskSimpleGoToPoint()
        virtual ~CTaskSimpleGoToPoint()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f70`

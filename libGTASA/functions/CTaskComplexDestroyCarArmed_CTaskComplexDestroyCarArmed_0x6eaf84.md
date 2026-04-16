# Function: `CTaskComplexDestroyCarArmed`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::CTaskComplexDestroyCarArmed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eaf84` |
| **Signature** | `void CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6eaf84` .. `0x6eb01b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9355
DWARF DIE: eb8425
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eaf84
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: void CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9355
   DWARF DIE: eb8425
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this,
   CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32
   nPercentageDuckChance) */

void __thiscall
CTaskComplexDestroyCarArmed::CTaskComplexDestroyCarArmed
          (CTaskComplexDestroyCarArmed *this,CVehicle *pTargetVehicle,uint32 nDuckingConditions,
          uint32 nTimeToDuck,uint32 nPercentageDuckChance)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDestroyCarArmed_00933fc8;
  this->m_pTargetVehicle = pTargetVehicle;
  *(undefined8 *)((long)&this->m_fDistanceToTarget + 1) = 0;
  this->m_nLastAttackTime = 0;
  this->m_fDistanceToTarget = 0.0;
  this->m_nShootTimer = 0;
  this->m_fArriveRange = 0.0;
  *(undefined8 *)&(this->m_vecToTarget).super_RwV3d.z = 0;
  (this->m_vecToTarget).super_RwV3d.x = 0.0;
  (this->m_vecToTarget).super_RwV3d.y = 0.0;
  (this->m_vecTargetPos).super_RwV3d.y = 0.0;
  (this->m_vecTargetPos).super_RwV3d.z = 0.0;
  *(undefined8 *)&(this->m_vecAttackerPos).super_RwV3d.z = 0;
  (this->m_vecAttackerPos).super_RwV3d.x = 0.0;
  (this->m_vecAttackerPos).super_RwV3d.y = 0.0;
  this->m_nAttackPointIndex = -1;
  this->m_nDuckingConditions = nDuckingConditions;
  this->m_nTimeToDuck = nTimeToDuck;
  this->m_nPercentageDuckChance = nPercentageDuckChance;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eafac` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001db, 8)` | Direct function call |
| 1 | `0x6eafac` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eafc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x100001e3, 8)` | Store value to memory address |
| 3 | `0x6eafc4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x933fc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6eafc4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6eafc4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eafc4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6eafc4` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x6eafcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x6eafcc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6eafd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6eafd0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6eafd0` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x6eafd0` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 14 | `0x6eafd0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 15 | `0x6eafd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6eafd4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6eafd4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6eafd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x6eafd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x6eafd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x6eafd8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6eafd8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6eafd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eafd8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eafd8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6eafd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x6eafd8` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x6eafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6eafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x6eafdc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6eafdc` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6eafdc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6eafdc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6eafdc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6eafdc` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6eafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x6eafdc` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6eafdc` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6eafdc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6eafdc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6eafdc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6eafdc` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6eafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x6eafe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x6eafe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6eafe0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eafe0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eafe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x6eafe0` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 57 | `0x6eafe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x6eafe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 59 | `0x6eafe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eafe4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6eafe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 62 | `0x6eafe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 63 | `0x6eafe8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6eafe8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6eafec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6eafec` | **CBRANCH** | `` | `(ram, 0x6eb008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6eb004` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8)` | Direct function call |
| 68 | `0x6eb004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x6eb004` | **CAST** | `(unique, 0x1000020b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x6eb004` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 71 | `0x6eb018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nDuckingConditions | (register, 0x4010, 4) | ? | — | 75 | 75 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 56 | 270 | 214 |
| nPercentageDuckChance | (register, 0x4020, 4) | ? | — | 81 | 81 | 0 |
| this | (register, 0x4000, 8) | ? | — | 206 | 264 | 58 |
| nTimeToDuck | (register, 0x4018, 4) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nDuckingConditions | typedef uint32 dword | 1 |
| pTargetVehicle | CVehicle * | 1 |
| nPercentageDuckChance | typedef uint32 dword | 1 |
| this | CTaskComplexDestroyCarArmed * | 1 |
| nTimeToDuck | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 26

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eaf84 | — |
| block_1 | BlockNode | B1 | 0x6eb008 | — |
| block_2 | BlockNode | B2 | 0x6eaff0 | — |
| stmt_0 | StmtNode | call | 0x6eafac | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001db, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eafac | 1 |
| expr_3 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6eafc4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6eafc4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x933fc8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eafc4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eafc4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eafc4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eafc4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6eafcc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6eafcc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6eafd0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eafd0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eafd0 | 12 |
| expr_25 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eafd0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000043, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eafd0 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6eafd4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eafd4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eafd4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6eafd4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6eafd8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6eafd8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6eafd8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eafd8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eafd8 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eafd8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eafd8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6eafd8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eafd8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001fb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6eafdc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x6eafdc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6eafdc | 30 |
| expr_61 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6eafdc | 31 |
| expr_63 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6eafdc | 32 |
| expr_65 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eafdc | 33 |
| expr_67 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eafdc | 34 |
| expr_69 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eafdc | 35 |
| expr_71 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6eafdc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eafdc | 37 |
| expr_75 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eafdc | 38 |
| expr_77 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eafdc | 39 |
| expr_79 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eafdc | 40 |
| expr_81 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eafdc | 41 |
| expr_83 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6eafdc | 42 |
| expr_85 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6eafdc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6eafe0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6eafe0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6eafe0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eafe0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eafe0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000022, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eafe0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eafe0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6eafe0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eafe0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eafe0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eafe0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6eafe0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6eafe0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000022, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6eafe4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | store | 0x6eafe4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eafe4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eafe4 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6eafe8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_124 | StmtNode | store | 0x6eafe8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6eafe8 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eafe8 | 64 |
| expr_129 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eafec | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6eafec | 66 |
| expr_133 | ExprNode | None (ram, 0x6eb008, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6eb004 | 67 |
| expr_135 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | — | — |
| stmt_136 | StmtNode | return | 0x6eb004 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eb004 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eb004 | 70 |
| expr_141 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | return | 0x6eb018 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eafac | (ram, 0x329ba0, 8)((unique, 0x100001db, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001db, 8) | inferred |
| 1 | 0x6eafac | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6eafc4 | *((unique, 0x1000010b, 8)) = (unique, 0x100001e3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x100001e3, 8) | exact |
| 3 | 0x6eafc4 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x933fc8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x933fc8, 8) | inferred |
| 4 | 0x6eafc4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6eafc4 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6eafc4 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6eafc4 | (unique, 0x100001e3, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x6eafcc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x6eafcc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6eafd0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 11 | 0x6eafd0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 12 | 0x6eafd0 | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (const, 0x1, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x1, 8) | exact |
| 13 | 0x6eafd0 | (unique, 0x100001eb, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000043, 8) | inferred |
| 14 | 0x6eafd0 | (unique, 0xcb00, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f3, 8) | inferred |
| 15 | 0x6eafd4 | *((unique, 0x1000012b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4) | exact |
| 16 | 0x6eafd4 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 17 | 0x6eafd4 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 18 | 0x6eafd4 | *((unique, 0x10000133, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 4) | exact |
| 19 | 0x6eafd8 | *((unique, 0x1000013b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 4) | exact |
| 20 | 0x6eafd8 | *((unique, 0x100001fb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 8) | exact |
| 21 | 0x6eafd8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x6eafd8 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6eafd8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6eafd8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 25 | 0x6eafd8 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 26 | 0x6eafd8 | *((unique, 0x10000143, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | exact |
| 27 | 0x6eafd8 | (unique, 0x100001fb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fb, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x6eafdc | *((unique, 0x1000015b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | exact |
| 29 | 0x6eafdc | *((unique, 0x1000018b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | exact |
| 30 | 0x6eafdc | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 31 | 0x6eafdc | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6eafdc | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6eafdc | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x6eafdc | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6eafdc | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6eafdc | *((unique, 0x10000173, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | exact |
| 37 | 0x6eafdc | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 38 | 0x6eafdc | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6eafdc | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x4, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6eafdc | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 41 | 0x6eafdc | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6eafdc | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6eafdc | *((unique, 0x100001a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | exact |
| 44 | 0x6eafe0 | *((unique, 0x10000203, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 8) | exact |
| 45 | 0x6eafe0 | *((unique, 0x100001bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 4) | exact |
| 46 | 0x6eafe0 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x6eafe0 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6eafe0 | (unique, 0x10000022, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6eafe0 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x6eafe0 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6eafe0 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6eafe0 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x6eafe0 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6eafe0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6eafe0 | *((unique, 0x100001d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | exact |
| 56 | 0x6eafe0 | (unique, 0x10000203, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000022, 8) | inferred |
| 57 | 0x6eafe4 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x6eafe4 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 59 | 0x6eafe4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 60 | 0x6eafe4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 61 | 0x6eafe8 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 62 | 0x6eafe8 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 63 | 0x6eafe8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 64 | 0x6eafe8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 65 | 0x6eafec | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6eafec | if ((unique, 0x31600, 1)) goto (ram, 0x6eb008, 1) |  | (ram, 0x6eb008, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6eb004 | (ram, 0x325aa0, 8)((unique, 0x1000020b, 8), (unique, 0x10000213, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | inferred |
| 68 | 0x6eb004 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x6eb004 | (unique, 0x1000020b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000020b, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x6eb004 | (unique, 0x10000213, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x6eb018 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6eaf84\n0x6eafec"]
    BB1["Block 1\n0x6eb008\n0x6eb018"]
    BB2["Block 2\n0x6eaff0\n0x6eb004"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eaf84 | 0x6eafec | 0 | 2 |
| 1 | 0x6eb008 | 0x6eb018 | 1 | 0 |
| 2 | 0x6eaff0 | 0x6eb004 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6eaf84\n0x6eafef"]
    BB1["Block 1\n0x6eaff0\n0x6eb007"]
    BB2["Block 2\n0x6eb008\n0x6eb01b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eaf84 | 0x6eafef | 27 |
| 1 | 0x6eaff0 | 0x6eb007 | 6 |
| 2 | 0x6eb008 | 0x6eb01b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nDuckingConditions | typedef uint32 dword |
| parameter | pTargetVehicle | CVehicle * |
| parameter | nPercentageDuckChance | typedef uint32 dword |
| parameter | this | CTaskComplexDestroyCarArmed * |
| parameter | nTimeToDuck | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDestroyCarArmed["CTaskComplexDestroyCarArmed"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDestroyCarArmed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexDestroyCarArmed -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6eafac` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eb004` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f150` | — | — | INDIRECTION | No | Yes |
| `0x8ec0d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexDestroyCarArmed::CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarArmed`

```mermaid
classDiagram
    class CTaskComplexDestroyCarArmed {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecAttackerPos
        CVector m_vecTargetPos
        CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933fb8`

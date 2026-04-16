# Function: `CTaskComplexAvoidEntity`

> **Qualified Name:** `CTaskComplexAvoidEntity::CTaskComplexAvoidEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x738e64` |
| **Signature** | `void CTaskComplexAvoidEntity(CTaskComplexAvoidEntity * this, int iMoveState, CEntity * pEntity, CVector * vTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x738e64` .. `0x738eff` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4059
DWARF DIE: fc48a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexAvoidEntity(CTaskComplexAvoidEntity * this, int iMoveState, CEntity * pEntity, CVector * vTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x738e64
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: void CTaskComplexAvoidEntity(CTaskComplexAvoidEntity * this, int iMoveState, CEntity * pEntity, CVector * vTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 */

/* TaskGoTo.cpp:4059
   DWARF DIE: fc48a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexAvoidEntity(CTaskComplexAvoidEntity * this, int
   iMoveState, CEntity * pEntity, CVector * vTarget) */

void __thiscall
CTaskComplexAvoidEntity::CTaskComplexAvoidEntity
          (CTaskComplexAvoidEntity *this,int iMoveState,CEntity *pEntity,CVector *vTarget)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexAvoidEntity_00939430;
  this->m_pEntity = pEntity;
  this->m_iMoveState = iMoveState;
  bVar1 = this->field_0x60;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).y;
  (this->m_vTarget).super_RwV3d.x = (vTarget->super_RwV3d).x;
  (this->m_vTarget).super_RwV3d.y = RVar2;
  (this->m_vDetourTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).x;
  RVar3 = (vTarget->super_RwV3d).y;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_Timer).m_bIsActive = '\0';
  (this->m_Timer).m_bIsStopped = '\0';
  (this->m_Timer).m_iStartTime = 0;
  (this->m_Timer).m_iDuration = 0;
  this->field_0x60 = bVar1 & 0xfe;
  (this->m_vDetourTarget).super_RwV3d.x = RVar2;
  (this->m_vDetourTarget).super_RwV3d.y = RVar3;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x738e84` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000213, 8)` | Direct function call |
| 1 | `0x738e84` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x738e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x1000021b, 8)` | Store value to memory address |
| 3 | `0x738e98` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x939430, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x738e98` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x738e98` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x738e98` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x738e98` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x738e9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 9 | `0x738e9c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x738ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 11 | `0x738ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x738ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x738ea4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x738ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x738ea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x738ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x738eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x738eac` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x738eac` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x738eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x738eb0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x738eb0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x738eb0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x738eb0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x738eb0` | **LOAD** | `(unique, 0x10000143, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 26 | `0x738eb0` | **LOAD** | `(unique, 0x10000147, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 27 | `0x738eb4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 28 | `0x738eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000143, 4)` | Store value to memory address |
| 29 | `0x738eb8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x738eb8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x738eb8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x738eb8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x738eb8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x738eb8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x738eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x10000147, 4)` | Store value to memory address |
| 36 | `0x738ebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x738ebc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x738ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x738ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x738ec0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x738ec0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x738ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x738ec4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x738ec4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x738ec4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x738ec4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x738ec4` | **LOAD** | `(unique, 0x100001db, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 48 | `0x738ec4` | **LOAD** | `(unique, 0x100001df, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 49 | `0x738ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x738ec8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x738ec8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x738ec8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x738ec8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x738ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x738ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x738ecc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x738ecc` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x738ecc` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x738ecc` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x738ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x738ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 62 | `0x738ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x738ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x100001db, 4)` | Store value to memory address |
| 64 | `0x738ed4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x738ed4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x738ed4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x738ed4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x738ed4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x738ed4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x738ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x100001df, 4)` | Store value to memory address |
| 71 | `0x738ed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x738ed8` | **CBRANCH** | `` | `(ram, 0x738ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x738eec` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x738eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x738efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x100001df, 4) | ? | — | 250 | 257 | 7 |
| RVar2 | (unique, 0x10000147, 4) | ? | — | 227 | 234 | 7 |
| RVar2 | (unique, 0x100001db, 4) | ? | — | 83 | 249 | 166 |
| pEntity | (register, 0x4010, 8) | ? | — | 46 | 106 | 60 |
| iMoveState | (register, 0x4008, 4) | ? | — | 48 | 48 | 0 |
| this | (register, 0x4000, 8) | ? | — | 189 | 258 | 69 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 53 | 169 | 116 |
| vTarget | (register, 0x4018, 8) | ? | — | 192 | 247 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| iMoveState | int | 1 |
| this | CTaskComplexAvoidEntity * | 1 |
| vTarget | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x738e64 | — |
| block_1 | BlockNode | B1 | 0x738ef0 | — |
| block_2 | BlockNode | B2 | 0x738edc | — |
| stmt_0 | StmtNode | call | 0x738e84 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000213, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x738e84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x738e98 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x738e98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x939430, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x738e98 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x738e98 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x738e98 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x738e98 | 7 |
| expr_15 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x738e9c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x738e9c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x738ea0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x738ea0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x738ea4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x738ea4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x738ea4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x738ea8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x738ea8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | store | 0x738eac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x738eac | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x738eac | 19 |
| expr_39 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x738eac | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x738eb0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x738eb0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x738eb0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000133, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x738eb0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x738eb0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000143, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_52 | StmtNode | load | 0x738eb0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000147, 4) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x738eb4 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_56 | StmtNode | store | 0x738eb8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000143, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x738eb8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x738eb8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x738eb8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x738eb8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x738eb8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x738eb8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x738eb8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x10000147, 4) | — | — |
| stmt_72 | StmtNode | load | 0x738ebc | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x738ebc | 37 |
| expr_75 | ExprNode | (unique, 0x10000073, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x738ebc | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x738ec0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x738ec0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x738ec0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x738ec0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x738ec4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x738ec4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x738ec4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x738ec4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x738ec4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001db, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_96 | StmtNode | load | 0x738ec4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001df, 4) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_98 | StmtNode | store | 0x738ec8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x738ec8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x738ec8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x738ec8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x738ec8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x9, 8) | — | — |
| stmt_108 | StmtNode | store | 0x738ec8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x738ecc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x738ecc | 56 |
| expr_113 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x738ecc | 57 |
| expr_115 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x738ecc | 58 |
| expr_117 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x738ecc | 59 |
| expr_119 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x738ecc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x738ed0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x738ed0 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | store | 0x738ed4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x100001db, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x738ed4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x738ed4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x738ed4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x738ed4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x738ed4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x738ed4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x738ed4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x100001df, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x738ed8 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x738ed8 | 72 |
| expr_145 | ExprNode | None (ram, 0x738ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x738eec | 73 |
| expr_147 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | return | 0x738eec | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x738efc | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x738e84 | (ram, 0x329ba0, 8)((unique, 0x10000213, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000213, 8) | inferred |
| 1 | 0x738e84 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x738e98 | *((unique, 0x1000010b, 8)) = (unique, 0x1000021b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x1000021b, 8) | exact |
| 3 | 0x738e98 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x939430, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x939430, 8) | inferred |
| 4 | 0x738e98 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x738e98 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x738e98 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x738e98 | (unique, 0x1000021b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x738e9c | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 9 | 0x738e9c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x738ea0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 11 | 0x738ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x738ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x738ea4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x738ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 15 | 0x738ea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x738ea8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 17 | 0x738eac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x738eac | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x738eac | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x738eac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 21 | 0x738eb0 | (unique, 0x10000123, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x738eb0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 23 | 0x738eb0 | (unique, 0x10000133, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 24 | 0x738eb0 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 25 | 0x738eb0 | (unique, 0x10000143, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000143, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 26 | 0x738eb0 | (unique, 0x10000147, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000147, 4) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 27 | 0x738eb4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 28 | 0x738eb8 | *((unique, 0x1000015b, 8)) = (unique, 0x10000143, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000143, 4) | exact |
| 29 | 0x738eb8 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x738eb8 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x738eb8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 32 | 0x738eb8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x738eb8 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 34 | 0x738eb8 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 35 | 0x738eb8 | *((unique, 0x10000173, 8)) = (unique, 0x10000147, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x10000147, 4) | exact |
| 36 | 0x738ebc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x738ebc | (unique, 0x10000073, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 38 | 0x738ebc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 39 | 0x738ec0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x738ec0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 41 | 0x738ec0 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 42 | 0x738ec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x738ec4 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 44 | 0x738ec4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 45 | 0x738ec4 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 46 | 0x738ec4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 47 | 0x738ec4 | (unique, 0x100001db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001db, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 48 | 0x738ec4 | (unique, 0x100001df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001df, 4) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 49 | 0x738ec8 | *((unique, 0x10000183, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | exact |
| 50 | 0x738ec8 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 51 | 0x738ec8 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 52 | 0x738ec8 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 53 | 0x738ec8 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x9, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x9, 8) | inferred |
| 54 | 0x738ec8 | *((unique, 0x10000193, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | exact |
| 55 | 0x738ecc | *((unique, 0x100001a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | exact |
| 56 | 0x738ecc | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 57 | 0x738ecc | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x738ecc | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 59 | 0x738ecc | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x4, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8) | inferred |
| 60 | 0x738ecc | *((unique, 0x100001b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | exact |
| 61 | 0x738ed0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 62 | 0x738ed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 63 | 0x738ed4 | *((unique, 0x100001f3, 8)) = (unique, 0x100001db, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x100001db, 4) | exact |
| 64 | 0x738ed4 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 65 | 0x738ed4 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 66 | 0x738ed4 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 67 | 0x738ed4 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 68 | 0x738ed4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 69 | 0x738ed4 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x4, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x4, 8) | inferred |
| 70 | 0x738ed4 | *((unique, 0x1000020b, 8)) = (unique, 0x100001df, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x100001df, 4) | exact |
| 71 | 0x738ed8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x738ed8 | if ((unique, 0x31600, 1)) goto (ram, 0x738ef0, 1) |  | (ram, 0x738ef0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x738eec | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x738eec | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x738efc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x738e64\n0x738ed8"]
    BB1["Block 1\n0x738ef0\n0x738efc"]
    BB2["Block 2\n0x738edc\n0x738eec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x738e64 | 0x738ed8 | 0 | 2 |
| 1 | 0x738ef0 | 0x738efc | 1 | 0 |
| 2 | 0x738edc | 0x738eec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x738e64\n0x738edb"]
    BB1["Block 1\n0x738edc\n0x738eef"]
    BB2["Block 2\n0x738ef0\n0x738eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x738e64 | 0x738edb | 30 |
| 1 | 0x738edc | 0x738eef | 5 |
| 2 | 0x738ef0 | 0x738eff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | iMoveState | int |
| parameter | this | CTaskComplexAvoidEntity * |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexAvoidEntity["CTaskComplexAvoidEntity"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexAvoidEntity -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexAvoidEntity -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x738e84` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x738eec` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b80` | — | — | INDIRECTION | No | Yes |
| `0x8fab58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexAvoidEntity::CTaskComplexAvoidEntity | CTaskComplexAvoidEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`

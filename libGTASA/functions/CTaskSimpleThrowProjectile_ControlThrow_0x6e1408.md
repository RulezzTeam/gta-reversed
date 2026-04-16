# Function: `ControlThrow`

> **Qualified Name:** `CTaskSimpleThrowProjectile::ControlThrow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1408` |
| **Signature** | `bool ControlThrow(CTaskSimpleThrowProjectile * this, bool bButtonReleased, CEntity * pEntity, CVector * pVecCoords)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6e1408` .. `0x6e14bf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4064
DWARF DIE: eab728
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ControlThrow(CTaskSimpleThrowProjectile * this, bool bButtonReleased, CEntity * pEntity, CVector * pVecCoords)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e1408
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: bool ControlThrow(CTaskSimpleThrowProjectile * this, bool bButtonReleased, CEntity * pEntity, CVector * pVecCoords)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* TaskAttack.cpp:4064
   DWARF DIE: eab728
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ControlThrow(CTaskSimpleThrowProjectile * this, bool
   bButtonReleased, CEntity * pEntity, CVector * pVecCoords) */

bool __thiscall
CTaskSimpleThrowProjectile::ControlThrow
          (CTaskSimpleThrowProjectile *this,bool bButtonReleased,CEntity *pEntity,
          CVector *pVecCoords)

{
  RwReal RVar1;
  uint32 uVar2;
  bool bVar3;
  CEntity *this_00;
  CEntity **ppAddress;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (this->m_bIsFinished == false) {
    if ((bButtonReleased) && (this->m_bButtonReleased == false)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_bButtonReleased = true;
      this->m_nButtonCounter = uVar2 - this->m_nButtonCounter;
    }
    if (pEntity != (CEntity *)0x0) {
      ppAddress = &this->m_pTargetEntity;
      this_00 = *ppAddress;
      if (this_00 != pEntity) {
        if (this_00 != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(this_00,ppAddress);
        }
        *ppAddress = pEntity;
        CEntity::RegisterReference(pEntity,ppAddress);
      }
    }
    if (pVecCoords == (CVector *)0x0) {
      bVar3 = false;
    }
    else {
      bVar3 = false;
      (this->m_vecTargetPos).super_RwV3d.z = (pVecCoords->super_RwV3d).z;
      RVar1 = (pVecCoords->super_RwV3d).y;
      (this->m_vecTargetPos).super_RwV3d.x = (pVecCoords->super_RwV3d).x;
      (this->m_vecTargetPos).super_RwV3d.y = RVar1;
    }
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1408` | **COPY** | `(unique, 0x1000010c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6e141c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6e141c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e1428` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6e1428` | **CBRANCH** | `` | `(ram, 0x6e1434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e142c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x6e1430` | **BRANCH** | `` | `(ram, 0x6e14b0, 1)` | Unconditional jump to target address |
| 7 | `0x6e1434` | **CBRANCH** | `` | `(ram, 0x6e1460, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e1438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6e1438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e143c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x6e143c` | **CBRANCH** | `` | `(ram, 0x6e1460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e1448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6e1448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e1454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x6e1454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e1454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e1458` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000010c, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 18 | `0x6e145c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 19 | `0x6e145c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6e145c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e1460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6e1460` | **CBRANCH** | `` | `(ram, 0x6e1490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6e1460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6e1468` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 25 | `0x6e1468` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e146c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6e1470` | **CBRANCH** | `` | `(ram, 0x6e1490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e1474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6e1474` | **CBRANCH** | `` | `(ram, 0x6e1480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6e147c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 31 | `0x6e147c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e1480` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6e1488` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 34 | `0x6e1488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6e148c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8)` | Direct function call |
| 36 | `0x6e148c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6e1490` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6e1490` | **CBRANCH** | `` | `(ram, 0x6e14ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e1490` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6e1494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6e1494` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e1494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e1498` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6e149c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x6e149c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6e149c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e149c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e149c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e14a0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e14a0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e14a0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e14a0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e14a0` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 54 | `0x6e14a0` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 55 | `0x6e14a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x100000d4, 4)` | Store value to memory address |
| 56 | `0x6e14a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6e14a4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e14a4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e14a4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e14a4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e14a4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e14a4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e14a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100000d8, 4)` | Store value to memory address |
| 64 | `0x6e14a8` | **BRANCH** | `` | `(ram, 0x6e14b0, 1)` | Unconditional jump to target address |
| 65 | `0x6e14ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x6e14b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6e14b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6e14bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x6e14bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 70 | `0x6e14bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100000d8, 4) | ? | — | 346 | 353 | 7 |
| this | (register, 0x4000, 8) | ? | — | 324 | 350 | 26 |
| bButtonReleased | (register, 0x4008, 1) | ? | — | 60 | 60 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 205 | 311 | 106 |
| bVar3 | (register, 0x4000, 1) | ? | — | 308 | 311 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 309 | 311 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 310 | 311 | 1 |
| pVecCoords | (register, 0x4018, 8) | ? | — | 109 | 343 | 234 |
| pEntity | (register, 0x4010, 8) | ? | — | 83 | 108 | 25 |
| uVar2 | (unique, 0x1000010c, 4) | ? | — | 79 | 354 | 275 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 87 | 329 | 242 |
| this_00 | (register, 0x4000, 8) | ? | — | 87 | 102 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowProjectile * | 1 |
| bButtonReleased | bool | 1 |
| pVecCoords | CVector * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x6e14b0 | COPY@0x6e14bc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e1408 | — |
| block_1 | BlockNode | B1 | 0x6e1434 | — |
| block_2 | BlockNode | B2 | 0x6e1438 | — |
| block_3 | BlockNode | B3 | 0x6e1440 | — |
| block_4 | BlockNode | B4 | 0x6e1460 | — |
| block_5 | BlockNode | B5 | 0x6e1464 | — |
| block_6 | BlockNode | B6 | 0x6e1474 | — |
| block_7 | BlockNode | B7 | 0x6e1478 | — |
| block_8 | BlockNode | B8 | 0x6e1480 | — |
| block_9 | BlockNode | B9 | 0x6e1490 | — |
| block_10 | BlockNode | B10 | 0x6e14ac | — |
| block_11 | BlockNode | B11 | 0x6e1494 | — |
| block_12 | BlockNode | B12 | 0x6e142c | — |
| block_13 | BlockNode | B13 | 0x6e14b0 | — |
| stmt_0 | StmtNode | assignment | 0x6e1408 | 0 |
| expr_1 | ExprNode | (unique, 0x1000010c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6e141c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e141c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e1428 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6e1428 | 4 |
| expr_9 | ExprNode | None (ram, 0x6e1434, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e142c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6e1430 | 6 |
| expr_13 | ExprNode | None (ram, 0x6e14b0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6e1434 | 7 |
| expr_15 | ExprNode | None (ram, 0x6e1460, 1), (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6e1438 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e1438 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e143c | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6e143c | 11 |
| expr_23 | ExprNode | None (ram, 0x6e1460, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e1448 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1448 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6e1454 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e1454 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e1454 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e1458 | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000010c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6e145c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e145c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e145c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e1460 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6e1460 | 22 |
| expr_45 | ExprNode | None (ram, 0x6e1490, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e1460 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6e1468 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e1468 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e146c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6e1470 | 27 |
| expr_55 | ExprNode | None (ram, 0x6e1490, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e1474 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6e1474 | 29 |
| expr_59 | ExprNode | None (ram, 0x6e1480, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6e147c | 30 |
| expr_61 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e147c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e1480 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | store | 0x6e1488 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e1488 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6e148c | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e148c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e1490 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6e1490 | 38 |
| expr_77 | ExprNode | None (ram, 0x6e14ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e1490 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6e1494 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e1494 | 41 |
| expr_83 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e1494 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e1498 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x6e149c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e149c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e149c | 46 |
| expr_93 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e149c | 47 |
| expr_95 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e149c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e14a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e14a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e14a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e14a0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6e14a0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d4, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6e14a0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 4) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6e14a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x100000d4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e14a4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e14a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e14a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e14a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e14a4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e14a4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e14a4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6e14a4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100000d8, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6e14a8 | 64 |
| expr_129 | ExprNode | None (ram, 0x6e14b0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e14ac | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e14b0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x6e14b0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | return | 0x6e14bc | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e14bc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e14bc | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e1408 | (unique, 0x1000010c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000010c, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6e141c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6e141c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6e1428 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6e1428 | if ((unique, 0x31500, 1)) goto (ram, 0x6e1434, 1) |  | (ram, 0x6e1434, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6e142c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x6e1430 | branch((ram, 0x6e14b0, 1)) |  | (ram, 0x6e14b0, 1) | inferred |
| 7 | 0x6e1434 | if ((register, 0x4008, 1)) goto (ram, 0x6e1460, 1) |  | (ram, 0x6e1460, 1), (register, 0x4008, 1) | inferred |
| 8 | 0x6e1438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6e1438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 10 | 0x6e143c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6e143c | if ((unique, 0x31300, 1)) goto (ram, 0x6e1460, 1) |  | (ram, 0x6e1460, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x6e1448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6e1448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 14 | 0x6e1454 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x6e1454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 16 | 0x6e1454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 17 | 0x6e1458 | (unique, 0x79a00, 4) = (unique, 0x1000010c, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x1000010c, 4), (unique, 0x48f00, 4) | exact |
| 18 | 0x6e145c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 19 | 0x6e145c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 20 | 0x6e145c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 21 | 0x6e1460 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e1460 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1490, 1) |  | (ram, 0x6e1490, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6e1460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x6e1468 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 25 | 0x6e1468 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6e146c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x6e1470 | if ((register, 0x108, 1)) goto (ram, 0x6e1490, 1) |  | (ram, 0x6e1490, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6e1474 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e1474 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1480, 1) |  | (ram, 0x6e1480, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6e147c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 31 | 0x6e147c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 32 | 0x6e1480 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x6e1488 | *((register, 0x40b0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | exact |
| 34 | 0x6e1488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 35 | 0x6e148c | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | inferred |
| 36 | 0x6e148c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 37 | 0x6e1490 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e1490 | if ((unique, 0x31600, 1)) goto (ram, 0x6e14ac, 1) |  | (ram, 0x6e14ac, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6e1490 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x6e1494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6e1494 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6e1494 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6e1498 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6e149c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x6e149c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 46 | 0x6e149c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x6e149c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e149c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6e14a0 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e14a0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6e14a0 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e14a0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x4, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | inferred |
| 53 | 0x6e14a0 | (unique, 0x100000d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 54 | 0x6e14a0 | (unique, 0x100000d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 4) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 55 | 0x6e14a4 | *((unique, 0x100000ec, 8)) = (unique, 0x100000d4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x100000d4, 4) | exact |
| 56 | 0x6e14a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 57 | 0x6e14a4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x6e14a4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e14a4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e14a4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 61 | 0x6e14a4 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e14a4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8) | inferred |
| 63 | 0x6e14a4 | *((unique, 0x10000104, 8)) = (unique, 0x100000d8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x100000d8, 4) | exact |
| 64 | 0x6e14a8 | branch((ram, 0x6e14b0, 1)) |  | (ram, 0x6e14b0, 1) | inferred |
| 65 | 0x6e14ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x6e14b0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 67 | 0x6e14b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x6e14bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x6e14bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 70 | 0x6e14bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1408\n0x6e1428"]
    BB1["Block 1\n0x6e1434\n0x6e1434"]
    BB2["Block 2\n0x6e1438\n0x6e143c"]
    BB3["Block 3\n0x6e1440\n0x6e145c"]
    BB4["Block 4\n0x6e1460\n0x6e1460"]
    BB5["Block 5\n0x6e1464\n0x6e1470"]
    BB6["Block 6\n0x6e1474\n0x6e1474"]
    BB7["Block 7\n0x6e1478\n0x6e147c"]
    BB8["Block 8\n0x6e1480\n0x6e148c"]
    BB9["Block 9\n0x6e1490\n0x6e1490"]
    BB10["Block 10\n0x6e14ac\n0x6e14ac"]
    BB11["Block 11\n0x6e1494\n0x6e14a8"]
    BB12["Block 12\n0x6e142c\n0x6e1430"]
    BB13["Block 13\n0x6e14b0\n0x6e14bc"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1408 | 0x6e1428 | 0 | 2 |
| 1 | 0x6e1434 | 0x6e1434 | 1 | 2 |
| 2 | 0x6e1438 | 0x6e143c | 1 | 2 |
| 3 | 0x6e1440 | 0x6e145c | 1 | 1 |
| 4 | 0x6e1460 | 0x6e1460 | 3 | 2 |
| 5 | 0x6e1464 | 0x6e1470 | 1 | 2 |
| 6 | 0x6e1474 | 0x6e1474 | 1 | 2 |
| 7 | 0x6e1478 | 0x6e147c | 1 | 1 |
| 8 | 0x6e1480 | 0x6e148c | 2 | 1 |
| 9 | 0x6e1490 | 0x6e1490 | 3 | 2 |
| 10 | 0x6e14ac | 0x6e14ac | 1 | 1 |
| 11 | 0x6e1494 | 0x6e14a8 | 1 | 1 |
| 12 | 0x6e142c | 0x6e1430 | 1 | 1 |
| 13 | 0x6e14b0 | 0x6e14bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1408\n0x6e142b"]
    BB1["Block 1\n0x6e142c\n0x6e1433"]
    BB2["Block 2\n0x6e1434\n0x6e1437"]
    BB3["Block 3\n0x6e1438\n0x6e143f"]
    BB4["Block 4\n0x6e1440\n0x6e145f"]
    BB5["Block 5\n0x6e1460\n0x6e1463"]
    BB6["Block 6\n0x6e1464\n0x6e1473"]
    BB7["Block 7\n0x6e1474\n0x6e1477"]
    BB8["Block 8\n0x6e1478\n0x6e147f"]
    BB9["Block 9\n0x6e1480\n0x6e148f"]
    BB10["Block 10\n0x6e1490\n0x6e1493"]
    BB11["Block 11\n0x6e1494\n0x6e14ab"]
    BB12["Block 12\n0x6e14ac\n0x6e14af"]
    BB13["Block 13\n0x6e14b0\n0x6e14bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e1408 | 0x6e142b | 9 |
| 1 | 0x6e142c | 0x6e1433 | 2 |
| 2 | 0x6e1434 | 0x6e1437 | 1 |
| 3 | 0x6e1438 | 0x6e143f | 2 |
| 4 | 0x6e1440 | 0x6e145f | 8 |
| 5 | 0x6e1460 | 0x6e1463 | 1 |
| 6 | 0x6e1464 | 0x6e1473 | 4 |
| 7 | 0x6e1474 | 0x6e1477 | 1 |
| 8 | 0x6e1478 | 0x6e147f | 2 |
| 9 | 0x6e1480 | 0x6e148f | 4 |
| 10 | 0x6e1490 | 0x6e1493 | 1 |
| 11 | 0x6e1494 | 0x6e14ab | 6 |
| 12 | 0x6e14ac | 0x6e14af | 1 |
| 13 | 0x6e14b0 | 0x6e14bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowProjectile * |
| parameter | bButtonReleased | bool |
| parameter | pVecCoords | CVector * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlThrow["ControlThrow"]
    ControlThrow_caller["ControlThrow"]
    ControlThrow_caller --> ControlThrow
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlThrow -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ControlThrow -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlThrow` | `CTaskSimpleThrowProjectile` | `0x330b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e147c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e148c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949650` | — | — | DATA | No | Yes |
| `0x330b4c` | CTaskSimpleThrowProjectile::ControlThrow | CTaskSimpleThrowProjectile | COMPUTED_CALL | Yes | Yes |
| `0x87ee08` | — | — | INDIRECTION | No | Yes |
| `0x8eb268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleThrowProjectile::ControlThrow | CTaskSimpleThrowProjectile | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`

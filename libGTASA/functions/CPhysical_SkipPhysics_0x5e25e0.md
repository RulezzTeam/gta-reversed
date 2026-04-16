# Function: `SkipPhysics`

> **Qualified Name:** `CPhysical::SkipPhysics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e25e0` |
| **Signature** | `void SkipPhysics(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5e25e0` .. `0x5e2667` |

## Function Metadata

**Comment:**

Physical.cpp:1106
DWARF DIE: a2a290
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SkipPhysics(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e25e0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void SkipPhysics(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1106
   DWARF DIE: a2a290
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SkipPhysics(CPhysical * this) */

void __thiscall CPhysical::SkipPhysics(CPhysical *this)

{
  CEntityInfo CVar1;
  
  CVar1 = (this->super_CEntity).m_info;
  if (((byte)CVar1 & 6) != 2) {
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xfffffeff);
  }
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
  (this->super_CEntity).m_nFlags =
       (CFlags)((ulong)(this->super_CEntity).m_nFlags & 0xffffffffffffef97);
  if (((byte)CVar1 & 0xf8) != 0x10) {
                    /* Begin: inline void FlushDamagedPieceRecord(CPhysical * this) */
    this->m_nNoOfCollisionRecords = '\0';
    this->m_nDamagedPieceType = 0;
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xfffffdff);
    this->m_fDamageImpulseMagnitude = 0.0;
    if (this->m_pDamageEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->m_pDamageEntity,&this->m_pDamageEntity);
    }
    this->m_pDamageEntity = (CEntity *)0x0;
    *(undefined8 *)&(this->m_vecMoveFriction).super_RwV3d.z = 0;
    (this->m_vecTurnFriction).super_RwV3d.y = 0.0;
    (this->m_vecTurnFriction).super_RwV3d.z = 0.0;
    (this->m_vecMoveFriction).super_RwV3d.x = 0.0;
    (this->m_vecMoveFriction).super_RwV3d.y = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e25f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e25f0` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e25f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000014, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e25f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000016c, 1), (const, 0x6, 1)` | Bitwise AND |
| 4 | `0x5e25f4` | **CAST** | `(unique, 0x1000016c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x5e25f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 6 | `0x5e25fc` | **CBRANCH** | `` | `(ram, 0x5e260c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5e2600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5e2600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e2604` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000016d, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 10 | `0x5e2604` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x5e2608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000171, 4)` | Store value to memory address |
| 12 | `0x5e2608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e2608` | **CAST** | `(unique, 0x10000171, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 14 | `0x5e260c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5e260c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e260c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e2614` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000175, 1), (const, 0xf8, 1)` | Bitwise AND |
| 18 | `0x5e2614` | **CAST** | `(unique, 0x10000175, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x5e2618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 20 | `0x5e261c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000176, 8), (const, 0xffffffffffffef97, 8)` | Bitwise AND |
| 21 | `0x5e261c` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 22 | `0x5e2620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000017e, 8)` | Store value to memory address |
| 23 | `0x5e2620` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e2620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e2620` | **CAST** | `(unique, 0x1000017e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 26 | `0x5e2624` | **CBRANCH** | `` | `(ram, 0x5e265c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5e2628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5e2628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e262c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5e262c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e2630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x5e2630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e2634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x5e2634` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e2638` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000186, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 36 | `0x5e2638` | **CAST** | `(unique, 0x10000186, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 37 | `0x5e263c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000018a, 4)` | Store value to memory address |
| 38 | `0x5e263c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e263c` | **CAST** | `(unique, 0x1000018a, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 40 | `0x5e2640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x5e2640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e2644` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x5e2644` | **CBRANCH** | `` | `(ram, 0x5e2650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5e2648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e264c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x5e2650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x5e2650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e2654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x5e2654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x5e2654` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e2654` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e2654` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e2654` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e2654` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e2654` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e2654` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e2654` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e2654` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e2654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x5e2654` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 61 | `0x5e2658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5e2658` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e2658` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e2658` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e2658` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e2658` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e2658` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e2658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x5e2664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 222 | 263 | 41 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 18 | 270 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 21

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e25e0 | — |
| block_1 | BlockNode | B1 | 0x5e2600 | — |
| block_2 | BlockNode | B2 | 0x5e260c | — |
| block_3 | BlockNode | B3 | 0x5e2628 | — |
| block_4 | BlockNode | B4 | 0x5e2648 | — |
| block_5 | BlockNode | B5 | 0x5e2650 | — |
| block_6 | BlockNode | B6 | 0x5e265c | — |
| stmt_0 | StmtNode | load | 0x5e25f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e25f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e25f0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000014, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e25f4 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000016c, 1), (const, 0x6, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e25f4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e25f8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5e25fc | 6 |
| expr_13 | ExprNode | None (ram, 0x5e260c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5e2600 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e2600 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e2604 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000016d, 4), (const, 0xfffffeff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e2604 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5e2608 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000171, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e2608 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e2608 | 13 |
| expr_27 | ExprNode | (unique, 0x10000171, 4) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5e260c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e260c | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e260c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e2614 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000175, 1), (const, 0xf8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e2614 | 18 |
| expr_37 | ExprNode | (unique, 0x10000175, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e2618 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e261c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000176, 8), (const, 0xffffffffffffef97, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e261c | 21 |
| expr_43 | ExprNode | (unique, 0x10000176, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5e2620 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e2620 | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e2620 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e2620 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5e2624 | 26 |
| expr_53 | ExprNode | None (ram, 0x5e265c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5e2628 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e2628 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5e262c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e262c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5e2630 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e2630 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5e2634 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e2634 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e2638 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000186, 4), (const, 0xfffffdff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e2638 | 36 |
| expr_73 | ExprNode | (unique, 0x10000186, 4) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | store | 0x5e263c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000018a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e263c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e263c | 39 |
| expr_79 | ExprNode | (unique, 0x1000018a, 4) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | store | 0x5e2640 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e2640 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e2644 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5e2644 | 43 |
| expr_87 | ExprNode | None (ram, 0x5e2650, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e2648 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5e264c | 45 |
| expr_91 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5e2650 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e2650 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5e2654 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5e2654 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e2654 | 50 |
| expr_101 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e2654 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e2654 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e2654 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e2654 | 54 |
| expr_109 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e2654 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e2654 | 56 |
| expr_113 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e2654 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e2654 | 58 |
| expr_117 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5e2654 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e2654 | 60 |
| expr_121 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xef00, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5e2658 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e2658 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e2658 | 63 |
| expr_127 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e2658 | 64 |
| expr_129 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e2658 | 65 |
| expr_131 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e2658 | 66 |
| expr_133 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e2658 | 67 |
| expr_135 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5e2658 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | return | 0x5e2664 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e25f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e25f0 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5e25f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000014, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x5e25f4 | (unique, 0x24300, 1) = int_and((unique, 0x1000016c, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x1000016c, 1), (const, 0x6, 1) | inferred |
| 4 | 0x5e25f4 | (unique, 0x1000016c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000016c, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x5e25f8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 6 | 0x5e25fc | if ((register, 0x108, 1)) goto (ram, 0x5e260c, 1) |  | (ram, 0x5e260c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5e2600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5e2600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 9 | 0x5e2604 | (unique, 0x24300, 4) = int_and((unique, 0x1000016d, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000016d, 4), (const, 0xfffffeff, 4) | inferred |
| 10 | 0x5e2604 | (unique, 0x1000016d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000016d, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x5e2608 | *((unique, 0xc000, 8)) = (unique, 0x10000171, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000171, 4) | exact |
| 12 | 0x5e2608 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 13 | 0x5e2608 | (unique, 0x10000171, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000171, 4) | (unique, 0x24300, 4) | inferred |
| 14 | 0x5e260c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5e260c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e260c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x28, 8) | inferred |
| 17 | 0x5e2614 | (unique, 0x24300, 1) = int_and((unique, 0x10000175, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000175, 1), (const, 0xf8, 1) | inferred |
| 18 | 0x5e2614 | (unique, 0x10000175, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000175, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x5e2618 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 20 | 0x5e261c | (register, 0x4048, 8) = int_and((unique, 0x10000176, 8), (const, 0xffffffffffffef97, 8)) | (register, 0x4048, 8) | (unique, 0x10000176, 8), (const, 0xffffffffffffef97, 8) | inferred |
| 21 | 0x5e261c | (unique, 0x10000176, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000176, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x5e2620 | *((unique, 0xc200, 8)) = (unique, 0x1000017e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000017e, 8) | exact |
| 23 | 0x5e2620 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5e2620 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x28, 8) | inferred |
| 25 | 0x5e2620 | (unique, 0x1000017e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000017e, 8) | (register, 0x4048, 8) | inferred |
| 26 | 0x5e2624 | if ((register, 0x108, 1)) goto (ram, 0x5e265c, 1) |  | (ram, 0x5e265c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5e2628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5e2628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 29 | 0x5e262c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5e262c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 31 | 0x5e2630 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x5e2630 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 33 | 0x5e2634 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 34 | 0x5e2634 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 35 | 0x5e2638 | (unique, 0x24300, 4) = int_and((unique, 0x10000186, 4), (const, 0xfffffdff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000186, 4), (const, 0xfffffdff, 4) | inferred |
| 36 | 0x5e2638 | (unique, 0x10000186, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000186, 4) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x5e263c | *((unique, 0xc000, 8)) = (unique, 0x1000018a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000018a, 4) | exact |
| 38 | 0x5e263c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 39 | 0x5e263c | (unique, 0x1000018a, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000018a, 4) | (unique, 0x24300, 4) | inferred |
| 40 | 0x5e2640 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 41 | 0x5e2640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 42 | 0x5e2644 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5e2644 | if ((unique, 0x31600, 1)) goto (ram, 0x5e2650, 1) |  | (ram, 0x5e2650, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x5e2648 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 45 | 0x5e264c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x5e2650 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x5e2650 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 48 | 0x5e2654 | *((unique, 0x1000018e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8) | exact |
| 49 | 0x5e2654 | *((unique, 0x1000011c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 4) | exact |
| 50 | 0x5e2654 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 51 | 0x5e2654 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5e2654 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5e2654 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 54 | 0x5e2654 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5e2654 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x4, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x4, 8) | inferred |
| 56 | 0x5e2654 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 57 | 0x5e2654 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5e2654 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5e2654 | *((unique, 0x10000134, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | exact |
| 60 | 0x5e2654 | (unique, 0x1000018e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000018e, 8) | (unique, 0xef00, 8) | inferred |
| 61 | 0x5e2658 | *((unique, 0x1000014c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | exact |
| 62 | 0x5e2658 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 63 | 0x5e2658 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5e2658 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e2658 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 66 | 0x5e2658 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5e2658 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5e2658 | *((unique, 0x10000164, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | exact |
| 69 | 0x5e2664 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e25e0\n0x5e25fc"]
    BB1["Block 1\n0x5e2600\n0x5e2608"]
    BB2["Block 2\n0x5e260c\n0x5e2624"]
    BB3["Block 3\n0x5e2628\n0x5e2644"]
    BB4["Block 4\n0x5e2648\n0x5e264c"]
    BB5["Block 5\n0x5e2650\n0x5e2658"]
    BB6["Block 6\n0x5e265c\n0x5e2664"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e25e0 | 0x5e25fc | 0 | 2 |
| 1 | 0x5e2600 | 0x5e2608 | 1 | 1 |
| 2 | 0x5e260c | 0x5e2624 | 2 | 2 |
| 3 | 0x5e2628 | 0x5e2644 | 1 | 2 |
| 4 | 0x5e2648 | 0x5e264c | 1 | 1 |
| 5 | 0x5e2650 | 0x5e2658 | 2 | 1 |
| 6 | 0x5e265c | 0x5e2664 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e25e0\n0x5e25ff"]
    BB1["Block 1\n0x5e2600\n0x5e260b"]
    BB2["Block 2\n0x5e260c\n0x5e2627"]
    BB3["Block 3\n0x5e2628\n0x5e2647"]
    BB4["Block 4\n0x5e2648\n0x5e264f"]
    BB5["Block 5\n0x5e2650\n0x5e265b"]
    BB6["Block 6\n0x5e265c\n0x5e2667"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e25e0 | 0x5e25ff | 8 |
| 1 | 0x5e2600 | 0x5e260b | 3 |
| 2 | 0x5e260c | 0x5e2627 | 7 |
| 3 | 0x5e2628 | 0x5e2647 | 8 |
| 4 | 0x5e2648 | 0x5e264f | 2 |
| 5 | 0x5e2650 | 0x5e265b | 3 |
| 6 | 0x5e265c | 0x5e2667 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkipPhysics["SkipPhysics"]
    SkipPhysics_caller["SkipPhysics"]
    SkipPhysics_caller --> SkipPhysics
    CleanUpOldReference_callee["CleanUpOldReference"]
    SkipPhysics -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkipPhysics` | `CPhysical` | `0x327480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5e264c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944af0` | — | — | DATA | No | Yes |
| `0x32748c` | CPhysical::SkipPhysics | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878e28` | — | — | INDIRECTION | No | Yes |
| `0x8d19a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::SkipPhysics | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`

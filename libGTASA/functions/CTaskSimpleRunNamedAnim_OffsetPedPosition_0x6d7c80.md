# Function: `OffsetPedPosition`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::OffsetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7c80` |
| **Signature** | `void OffsetPedPosition(CTaskSimpleRunNamedAnim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6d7c80` .. `0x6d7cff` |

## Function Metadata

**Comment:**

TaskAnims.cpp:351
DWARF DIE: e87668
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OffsetPedPosition(CTaskSimpleRunNamedAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7c80
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: void OffsetPedPosition(CTaskSimpleRunNamedAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:351
   DWARF DIE: e87668
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OffsetPedPosition(CTaskSimpleRunNamedAnim * this, CPed * pPed) */

void __thiscall CTaskSimpleRunNamedAnim::OffsetPedPosition(CTaskSimpleRunNamedAnim *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  CVector CVar5;
  
  CEntity::UpdateRpHAnim((CEntity *)pPed);
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 0x800000);
  CVar5 = Multiply3x3(pCVar2,&this->m_offsetAtEnd);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar3 = (pCVar1->m_translate).super_RwV3d.y;
  fVar4 = (pCVar1->m_translate).super_RwV3d.z;
  (pCVar1->m_translate).super_RwV3d.x = CVar5.super_RwV3d.x + (pCVar1->m_translate).super_RwV3d.x;
  (pCVar1->m_translate).super_RwV3d.y = CVar5.super_RwV3d.y + fVar3;
  (pCVar1->m_translate).super_RwV3d.z = CVar5.super_RwV3d.z + fVar4;
  (this->super_CTaskSimpleAnim).field_0x18 = (this->super_CTaskSimpleAnim).field_0x18 & 0xbf;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7c98` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x1000023b, 8)` | Direct function call |
| 1 | `0x6d7c98` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x6d7c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d7c9c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7c9c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d7c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d7ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6d7ca0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7ca0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d7ca0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d7ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d7ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d7ca8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000243, 8), (const, 0x800000, 8)` | Bitwise OR |
| 13 | `0x6d7ca8` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x6d7cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024b, 8)` | Store value to memory address |
| 15 | `0x6d7cac` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d7cac` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d7cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d7cac` | **CAST** | `(unique, 0x1000024b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x6d7cb0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x6d7cb0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6d7cb0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6d7cb0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x6d7cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6d7cb4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d7cb4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d7cb4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d7cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d7cb8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d7cb8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d7cb8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d7cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d7cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d7cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6d7cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6d7cc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022b, 8), (unique, 0x10000233, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6d7cc4` | **COPY** | `(unique, 0x1000022b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x6d7cc4` | **COPY** | `(unique, 0x10000233, 8)` | `(unique, 0x10000253, 8)` | Direct copy/assignment of a value |
| 38 | `0x6d7cc4` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x6d7cc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 40 | `0x6d7cc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x6d7cc8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d7cc8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d7cc8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d7cc8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d7cc8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d7cc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d7ccc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6d7ccc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d7ccc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d7ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d7cd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 52 | `0x6d7cd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 53 | `0x6d7cdc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 54 | `0x6d7ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x6d7ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 56 | `0x6d7ce0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d7ce0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d7ce0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d7ce0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d7ce0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d7ce0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d7ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 63 | `0x6d7ce4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d7ce4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d7ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d7ce8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x6d7ce8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d7ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d7cec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 70 | `0x6d7cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 71 | `0x6d7cf0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d7cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d7cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 141 | 273 | 132 |
| pCVar1 | (unique, 0x1000022b, 8) | ? | — | 141 | 318 | 177 |
| pCVar1 | (unique, 0x10000233, 8) | ? | — | 141 | 319 | 178 |
| fVar3 | (register, 0x5080, 4) | ? | — | 77 | 94 | 17 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 39 | 12 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 41 | 264 | 223 |
| this | (register, 0x4000, 8) | ? | — | 257 | 277 | 20 |
| pPed | (register, 0x4008, 8) | ? | — | 253 | 320 | 67 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 39 | 140 | 101 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 83 | 99 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunNamedAnim * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d7cc4 | PTRSUB@0x6d7cc8, PTRSUB@0x6d7cc8, PTRSUB@0x6d7ccc, PTRSUB@0x6d7ce0, PTRSUB@0x6d7ce0, PT... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7c80 | — |
| block_1 | BlockNode | B1 | 0x6d7cc4 | — |
| block_2 | BlockNode | B2 | 0x6d7cc4 | — |
| stmt_0 | StmtNode | call | 0x6d7c98 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x1000023b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d7c98 | 1 |
| expr_3 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d7c9c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7c9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7c9c | 4 |
| expr_9 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d7c9c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d7ca0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7ca0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7ca0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7ca0 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7ca0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d7ca4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7ca8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000243, 8), (const, 0x800000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7ca8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000243, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6d7cac | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7cac | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d7cac | 16 |
| expr_33 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d7cac | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d7cac | 18 |
| expr_37 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6d7cb0 | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7cb0 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d7cb0 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7cb0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6d7cb4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7cb4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7cb4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d7cb4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d7cb4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d7cb8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d7cb8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d7cb8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7cb8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d7cbc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d7cc0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6d7cc4 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d7cc4 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d7cc4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d7cc4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000253, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d7cc4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000253, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6d7cc8 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6d7cc8 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d7cc8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000083, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d7cc8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d7cc8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d7cc8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d7cc8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d7cc8 | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014b, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6d7ccc | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d7ccc | 48 |
| expr_97 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d7ccc | 49 |
| expr_99 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d7ccc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d7cd4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d7cd8 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d7cdc | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x6d7ce0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6d7ce0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d7ce0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d7ce0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d7ce0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d7ce0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d7ce0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d7ce0 | 61 |
| expr_123 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6d7ce4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d7ce4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d7ce4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d7ce4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6d7ce8 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d7ce8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d7ce8 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d3, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d7cec | 69 |
| expr_139 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xbf, 1) | — | — |
| stmt_140 | StmtNode | store | 0x6d7cf0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d7cf0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d7cf0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | return | 0x6d7cfc | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7c98 | (ram, 0x31fad0, 8)((unique, 0x1000023b, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x1000023b, 8) | inferred |
| 1 | 0x6d7c98 | (unique, 0x1000023b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x6d7c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d7c9c | (unique, 0x10000023, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d7c9c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d7c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6d7ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6d7ca0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d7ca0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d7ca0 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d7ca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6d7ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x6d7ca8 | (register, 0x4040, 8) = int_or((unique, 0x10000243, 8), (const, 0x800000, 8)) | (register, 0x4040, 8) | (unique, 0x10000243, 8), (const, 0x800000, 8) | inferred |
| 13 | 0x6d7ca8 | (unique, 0x10000243, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000243, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x6d7cac | *((unique, 0xc200, 8)) = (unique, 0x1000024b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024b, 8) | exact |
| 15 | 0x6d7cac | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d7cac | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d7cac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x28, 8) | inferred |
| 18 | 0x6d7cac | (unique, 0x1000024b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000024b, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x6d7cb0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6d7cb0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 21 | 0x6d7cb0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 22 | 0x6d7cb0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 23 | 0x6d7cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6d7cb4 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d7cb4 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d7cb4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d7cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6d7cb8 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d7cb8 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d7cb8 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d7cb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6d7cbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 33 | 0x6d7cc0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d7cc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6d7cc4 | (unique, 0x3b500, 8) = phi((unique, 0x1000022b, 8), (unique, 0x10000233, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | inferred |
| 36 | 0x6d7cc4 | (unique, 0x1000022b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022b, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6d7cc4 | (unique, 0x10000233, 8) = copy((unique, 0x10000253, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000253, 8) | inferred |
| 38 | 0x6d7cc4 | (unique, 0x10000253, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000253, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x6d7cc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 40 | 0x6d7cc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x6d7cc8 | (unique, 0x10000083, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d7cc8 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d7cc8 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d7cc8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d7cc8 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6d7cc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014b, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6d7ccc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6d7ccc | (unique, 0x1000009b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d7ccc | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d7ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6d7cd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x6d7cd8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x6d7cdc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x6d7ce0 | *((unique, 0x100001fb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (register, 0x5000, 4) | exact |
| 55 | 0x6d7ce0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 56 | 0x6d7ce0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d7ce0 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d7ce0 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6d7ce0 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6d7ce0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d7ce0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6d7ce4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 63 | 0x6d7ce4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d7ce4 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d7ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6d7ce8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x6d7ce8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d7ce8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d3, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6d7cec | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xbf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xbf, 1) | inferred |
| 70 | 0x6d7cf0 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 71 | 0x6d7cf0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d7cf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x18, 8) | inferred |
| 73 | 0x6d7cfc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7c80\n0x6d7cc4"]
    BB1["Block 1\n0x6d7cc4\n0x6d7cc4"]
    BB2["Block 2\n0x6d7cc4\n0x6d7cfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7c80 | 0x6d7cc4 | 0 | 2 |
| 1 | 0x6d7cc4 | 0x6d7cc4 | 1 | 1 |
| 2 | 0x6d7cc4 | 0x6d7cfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7c80\n0x6d7cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7c80 | 0x6d7cff | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunNamedAnim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fad0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OffsetPedPosition["OffsetPedPosition"]
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    OffsetPedPosition -->|"call"| UpdateRpHAnim_callee
    Multiply3x3_callee["Multiply3x3"]
    OffsetPedPosition -->|"call"| Multiply3x3_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x6d7c98` | No | Yes | UpdateRpHAnim |
| `Multiply3x3` | `—` | `0x31b400` | `0x6d7cb0` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eac0` | — | — | INDIRECTION | No | Yes |
| `0x8ea370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunNamedAnim::OffsetPedPosition | CTaskSimpleRunNamedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`

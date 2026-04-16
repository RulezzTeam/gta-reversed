# Function: `GetAircraftNearPosition`

> **Qualified Name:** `CAEVehicleAudioEntity::GetAircraftNearPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588c28` |
| **Signature** | `CVector GetAircraftNearPosition(CAEVehicleAudioEntity * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x588c28` .. `0x588c93` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8094
DWARF DIE: 91338c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetAircraftNearPosition(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x588c28
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: CVector GetAircraftNearPosition(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 */

/* AEVehicleAudioEntity.cpp:8094
   DWARF DIE: 91338c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetAircraftNearPosition(CAEVehicleAudioEntity * this) */

CVector __thiscall CAEVehicleAudioEntity::GetAircraftNearPosition(CAEVehicleAudioEntity *this)

{
  CSimpleTransform *pCVar1;
  RwV3d RVar2;
  CEntity *pCVar3;
  CMatrix *pCVar4;
  ulonglong local_20;
  float local_18;
  
                    /* Unresolved local var: CVector vTailRotorPos@[???] */
  pCVar3 = (this->super_CAEAudioEntity).m_pGameEntity;
  if ((this->m_VehicleAudioSetting).VehicleAudioType == '\x04') {
    (*(pCVar3->super_CPlaceable)._vptr_CPlaceable[0x1a])(pCVar3,0xe,&local_20);
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar3->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    local_18 = (pCVar1->m_translate).super_RwV3d.z;
    local_20._0_4_ = (pCVar1->m_translate).super_RwV3d.x;
    local_20._4_4_ = (pCVar1->m_translate).super_RwV3d.y;
  }
  RVar2.z = local_18;
  RVar2.x = (RwReal)(undefined4)local_20;
  RVar2.y = (RwReal)local_20._4_4_;
  return (CVector)RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588c28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x588c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 2 | `0x588c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x588c34` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x588c38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x588c38` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x588c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x588c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 8 | `0x588c40` | **CBRANCH** | `` | `(ram, 0x588c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x588c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 10 | `0x588c44` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x588c44` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x588c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x588c50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x588c54` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0xe, 8), (regis...` | Indirect (virtual/computed) function call |
| 15 | `0x588c54` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x588c54` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x588c58` | **BRANCH** | `` | `(ram, 0x588c80, 1)` | Unconditional jump to target address |
| 18 | `0x588c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x588c5c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x588c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x588c60` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x588c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x588c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x588c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x588c6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x588c6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000136, 8), (unique, 0x1000013e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x588c6c` | **COPY** | `(unique, 0x10000136, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x588c6c` | **COPY** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000146, 8)` | Direct copy/assignment of a value |
| 29 | `0x588c6c` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x588c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x588c70` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x588c70` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x588c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x588c78` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x588c78` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x588c78` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x588c78` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x588c78` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x588c78` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x588c78` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 41 | `0x588c78` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 42 | `0x588c78` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 43 | `0x588c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x588c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x588c84` | **PIECE** | `(unique, 0x10000041, 12)` | `(unique, 0x10000049, 4), (unique, 0x10000041, 8)` | Concatenate two values into a larger one |
| 46 | `0x588c84` | **COPY** | `(unique, 0x10000049, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 47 | `0x588c84` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x588c84` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x588c84` | **PIECE** | `(unique, 0x10000041, 8)` | `(unique, 0x10000045, 4), (unique, 0x10000041, 4)` | Concatenate two values into a larger one |
| 50 | `0x588c84` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x1000014e, 4)` | Direct copy/assignment of a value |
| 51 | `0x588c84` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x10000152, 4)` | Direct copy/assignment of a value |
| 52 | `0x588c84` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 53 | `0x588c84` | **CAST** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 54 | `0x588c90` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000156, 12)` | Return from current function |
| 55 | `0x588c90` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000041, 12)` | Direct copy/assignment of a value |
| 56 | `0x588c90` | **CAST** | `(unique, 0x10000156, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 221 | 223 | 2 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 77 | 230 | 153 |
| local_20 | (register, 0x4040, 8) | ? | — | 212 | 249 | 37 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 211 | 211 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 211 | 212 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 212 | 255 | 43 |
| RVar2 | (unique, 0x10000041, 12) | ? | — | 118 | 210 | 92 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 18 | 228 | 210 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 132 | 246 | 114 |
| pCVar1 | (unique, 0x10000136, 8) | ? | — | 132 | 259 | 127 |
| pCVar1 | (unique, 0x1000013e, 8) | ? | — | 132 | 260 | 128 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 107 | 214 | 107 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 213 | 213 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 213 | 214 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 214 | 252 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | 0x588c80 | SUBPIECE@0x588c84, SUBPIECE@0x588c84 |
| pCVar1 | (unique, 0x3b500, 8) | 0x588c6c | PTRSUB@0x588c70, PTRSUB@0x588c78, PTRSUB@0x588c78 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x588c80 | COPY@0x588c84 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x588c28 | — |
| block_1 | BlockNode | B1 | 0x588c5c | — |
| block_2 | BlockNode | B2 | 0x588c6c | — |
| block_3 | BlockNode | B3 | 0x588c6c | — |
| block_4 | BlockNode | B4 | 0x588c44 | — |
| block_5 | BlockNode | B5 | 0x588c80 | — |
| stmt_0 | StmtNode | assignment | 0x588c28 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x588c34 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x588c34 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x588c34 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x588c38 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x588c38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x588c38 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x588c3c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x588c40 | 8 |
| expr_17 | ExprNode | None (ram, 0x588c5c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x588c44 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x588c44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x588c44 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x588c50 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x588c50 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x588c54 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xe, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x588c54 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x588c54 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x588c58 | 17 |
| expr_35 | ExprNode | None (ram, 0x588c80, 1) | — | — |
| stmt_36 | StmtNode | load | 0x588c5c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x588c5c | 19 |
| expr_39 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x588c5c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x588c60 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x588c60 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x588c64 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x588c68 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x588c6c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x588c6c | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x588c6c | 27 |
| expr_55 | ExprNode | (unique, 0x10000136, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x588c6c | 28 |
| expr_57 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000146, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x588c6c | 29 |
| expr_59 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x588c70 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x588c70 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x588c70 | 32 |
| expr_65 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x588c70 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x588c78 | 34 |
| expr_69 | ExprNode | (unique, 0x10000106, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x588c78 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x588c78 | 36 |
| expr_73 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x588c78 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x588c78 | 38 |
| expr_77 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x588c78 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x588c78 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | load | 0x588c78 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_84 | StmtNode | load | 0x588c78 | 42 |
| expr_85 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x588c80 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (register, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x588c80 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (unique, 0x48f... | — | — |
| stmt_90 | StmtNode | assignment | 0x588c84 | 45 |
| expr_91 | ExprNode | (unique, 0x10000041, 12) (unique, 0x10000049, 4), (unique, 0x10000041, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x588c84 | 46 |
| expr_93 | ExprNode | (unique, 0x10000049, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x588c84 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x588c84 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe0, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x588c84 | 49 |
| expr_99 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000045, 4), (unique, 0x10000041, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x588c84 | 50 |
| expr_101 | ExprNode | (unique, 0x10000041, 4) (unique, 0x1000014e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x588c84 | 51 |
| expr_103 | ExprNode | (unique, 0x10000045, 4) (unique, 0x10000152, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x588c84 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014e, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x588c84 | 53 |
| expr_107 | ExprNode | (unique, 0x10000152, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_108 | StmtNode | return | 0x588c90 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (unique, 0x10000156, 12) | — | — |
| stmt_110 | StmtNode | assignment | 0x588c90 | 55 |
| expr_111 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000041, 12) | — | — |
| stmt_112 | StmtNode | assignment | 0x588c90 | 56 |
| expr_113 | ExprNode | (unique, 0x10000156, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x588c28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x588c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 2 | 0x588c34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 3 | 0x588c34 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x588c38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x588c38 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x588c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 7 | 0x588c3c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 8 | 0x588c40 | if ((register, 0x108, 1)) goto (ram, 0x588c5c, 1) |  | (ram, 0x588c5c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x588c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 10 | 0x588c44 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x588c44 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 12 | 0x588c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x588c50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 14 | 0x588c54 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0xe, 8), (register, 0x8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xe, 8), (reg... | inferred |
| 15 | 0x588c54 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x29, 4) | inferred |
| 16 | 0x588c54 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x29, 4) | inferred |
| 17 | 0x588c58 | branch((ram, 0x588c80, 1)) |  | (ram, 0x588c80, 1) | inferred |
| 18 | 0x588c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x588c5c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x588c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x18, 8) | inferred |
| 21 | 0x588c60 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x588c60 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 23 | 0x588c64 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x588c68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x588c6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x588c6c | (unique, 0x3b500, 8) = phi((unique, 0x10000136, 8), (unique, 0x1000013e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | inferred |
| 27 | 0x588c6c | (unique, 0x10000136, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000136, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x588c6c | (unique, 0x1000013e, 8) = copy((unique, 0x10000146, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000146, 8) | inferred |
| 29 | 0x588c6c | (unique, 0x10000146, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x588c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x588c70 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x588c70 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 33 | 0x588c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 34 | 0x588c78 | (unique, 0x10000106, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x588c78 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 36 | 0x588c78 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x588c78 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x588c78 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x588c78 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x4, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x4, 8) | inferred |
| 40 | 0x588c78 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x588c78 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 42 | 0x588c78 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 43 | 0x588c80 | (stack, 0xffffffffffffffe0, 8) = phi((stack, 0xffffffffffffffe0, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x588c80 | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x588c84 | (unique, 0x10000041, 12) = piece((unique, 0x10000049, 4), (unique, 0x10000041, 8)) | (unique, 0x10000041, 12) | (unique, 0x10000049, 4), (unique, 0x10000041, 8) | inferred |
| 46 | 0x588c84 | (unique, 0x10000049, 4) = copy((stack, 0xffffffffffffffe8, 4)) | (unique, 0x10000049, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 47 | 0x588c84 | (stack, 0xffffffffffffffe0, 4) = subpiece((stack, 0xffffffffffffffe0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 8), (const, 0x0, 4) | inferred |
| 48 | 0x588c84 | (stack, 0xffffffffffffffe4, 4) = subpiece((stack, 0xffffffffffffffe0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe0, 8), (const, 0x4, 4) | inferred |
| 49 | 0x588c84 | (unique, 0x10000041, 8) = piece((unique, 0x10000045, 4), (unique, 0x10000041, 4)) | (unique, 0x10000041, 8) | (unique, 0x10000045, 4), (unique, 0x10000041, 4) | inferred |
| 50 | 0x588c84 | (unique, 0x10000041, 4) = copy((unique, 0x1000014e, 4)) | (unique, 0x10000041, 4) | (unique, 0x1000014e, 4) | inferred |
| 51 | 0x588c84 | (unique, 0x10000045, 4) = copy((unique, 0x10000152, 4)) | (unique, 0x10000045, 4) | (unique, 0x10000152, 4) | inferred |
| 52 | 0x588c84 | (unique, 0x1000014e, 4) = cast((stack, 0xffffffffffffffe0, 4)) | (unique, 0x1000014e, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 53 | 0x588c84 | (unique, 0x10000152, 4) = cast((stack, 0xffffffffffffffe4, 4)) | (unique, 0x10000152, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 54 | 0x588c90 | return (unique, 0x10000156, 12) |  | (const, 0x0, 8), (unique, 0x10000156, 12) | inferred |
| 55 | 0x588c90 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000041, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000041, 12) | inferred |
| 56 | 0x588c90 | (unique, 0x10000156, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000156, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x588c28\n0x588c40"]
    BB1["Block 1\n0x588c5c\n0x588c6c"]
    BB2["Block 2\n0x588c6c\n0x588c6c"]
    BB3["Block 3\n0x588c6c\n0x588c7c"]
    BB4["Block 4\n0x588c44\n0x588c58"]
    BB5["Block 5\n0x588c80\n0x588c90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588c28 | 0x588c40 | 0 | 2 |
| 1 | 0x588c5c | 0x588c6c | 1 | 2 |
| 2 | 0x588c6c | 0x588c6c | 1 | 1 |
| 3 | 0x588c6c | 0x588c7c | 2 | 1 |
| 4 | 0x588c44 | 0x588c58 | 1 | 1 |
| 5 | 0x588c80 | 0x588c90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x588c28\n0x588c43"]
    BB1["Block 1\n0x588c44\n0x588c5b"]
    BB2["Block 2\n0x588c5c\n0x588c7f"]
    BB3["Block 3\n0x588c80\n0x588c93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x588c28 | 0x588c43 | 7 |
| 1 | 0x588c44 | 0x588c5b | 6 |
| 2 | 0x588c5c | 0x588c7f | 9 |
| 3 | 0x588c80 | 0x588c93 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000156 |

## Call Graph

```mermaid
flowchart LR
    GetAircraftNearPosition["GetAircraftNearPosition"]
    None_callee[""]
    GetAircraftNearPosition --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x588c54` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877048` | — | — | INDIRECTION | No | Yes |
| `0x8c9d68` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`

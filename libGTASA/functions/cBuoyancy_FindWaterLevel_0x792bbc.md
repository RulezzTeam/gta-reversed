# Function: `FindWaterLevel`

> **Qualified Name:** `cBuoyancy::FindWaterLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792bbc` |
| **Signature** | `void FindWaterLevel(cBuoyancy * this, CVector * ShipPos, CVector * pWaterLevelLocation, tWaterLevel * pWaterLevelStatus)` |
| **Return Type** | `void` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x792bbc` .. `0x792c77` |

## Function Metadata

**Comment:**

Floater.cpp:368
DWARF DIE: 1137aa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindWaterLevel(cBuoyancy * this, CVector * ShipPos, CVector * pWaterLevelLocation, tWaterLevel * pWaterLevelStatus)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x792bbc
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: void FindWaterLevel(cBuoyancy * this, CVector * ShipPos, CVector * pWaterLevelLocation, tWaterLevel * pWaterLevelStatus)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * TYPE: cBuoyancy * | cBuoyancy
 * TYPE: CVector * | CVector
 * TYPE: float | float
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
 * TYPE: tWaterLevel * | tWaterLevel
 * TYPE: RwReal * | RwReal
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Floater.cpp:368
   DWARF DIE: 1137aa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindWaterLevel(cBuoyancy * this, CVector * ShipPos, CVector *
   pWaterLevelLocation, tWaterLevel * pWaterLevelStatus) */

void __thiscall
cBuoyancy::FindWaterLevel
          (cBuoyancy *this,CVector *ShipPos,CVector *pWaterLevelLocation,
          tWaterLevel *pWaterLevelStatus)

{
  RwReal *pWaterZ;
  tWaterLevel tVar1;
  RwReal RVar2;
  float fVar3;
  CVector CVar4;
  
                    /* Unresolved local var: CVector vecGlobalPos@[???] */
  *pWaterLevelStatus = IN_WATER;
  CVar4 = Multiply3x3(&this->mat,pWaterLevelLocation);
  pWaterZ = &(pWaterLevelLocation->super_RwV3d).z;
  CWaterLevel::GetWaterLevel
            ((this->Pos).super_RwV3d.x + CVar4.super_RwV3d.x,
             CVar4.super_RwV3d.y + (this->Pos).super_RwV3d.y,(this->Pos).super_RwV3d.z,pWaterZ,true,
             (CVector *)0x0);
  fVar3 = (pWaterLevelLocation->super_RwV3d).z - (CVar4.super_RwV3d.z + (ShipPos->super_RwV3d).z);
  (pWaterLevelLocation->super_RwV3d).z = fVar3;
  RVar2 = (this->MaxLimits).super_RwV3d.z;
  if (fVar3 <= RVar2) {
    RVar2 = (this->MinLimits).super_RwV3d.z;
    if (RVar2 <= fVar3) {
      return;
    }
    tVar1 = HIGH_N_DRY;
  }
  else {
    tVar1 = SUBMERGED;
  }
  *pWaterZ = RVar2;
  *pWaterLevelStatus = tVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x792bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4)` | Store value to memory address |
| 2 | `0x792bf4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 3 | `0x792bf4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x792bf4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x792bf4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x792bf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 7 | `0x792bf8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x792bf8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x792bf8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x792bf8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x792bf8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x792bf8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x792bf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x792c00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x792c00` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x792c00` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x792c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x792c04` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x792c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x792c08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 21 | `0x792c0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 22 | `0x792c1c` | **CALL** | `` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 23 | `0x792c20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x792c20` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x792c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x792c24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x792c24` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x792c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x792c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 30 | `0x792c2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x792c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x792c30` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x792c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x792c34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x792c34` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x792c34` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x792c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x792c3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 39 | `0x792c3c` | **CBRANCH** | `` | `(ram, 0x792c48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x792c40` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 41 | `0x792c44` | **BRANCH** | `` | `(ram, 0x792c58, 1)` | Unconditional jump to target address |
| 42 | `0x792c48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x792c48` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x792c48` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x792c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x792c4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 47 | `0x792c50` | **CBRANCH** | `` | `(ram, 0x792c60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x792c54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x792c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x792c58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x792c58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x792c5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 53 | `0x792c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x792c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 373 | 389 | 16 |
| ShipPos | (register, 0x4008, 8) | ? | — | 381 | 381 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 106 | 345 | 239 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 45 | 198 | 153 |
| pWaterLevelStatus | (register, 0x4018, 8) | ? | — | 43 | 139 | 96 |
| pWaterLevelLocation | (register, 0x4010, 8) | ? | — | 45 | 385 | 340 |
| pWaterZ | (unique, 0x23700, 8) | ? | — | 88 | 396 | 308 |
| tVar1 | (register, 0x4040, 4) | ? | — | 139 | 349 | 210 |
| tVar1 | (register, 0x4040, 4) | ? | — | 349 | 350 | 1 |
| tVar1 | (register, 0x4040, 4) | ? | — | 348 | 349 | 1 |
| RVar2 | (register, 0x5000, 4) | ? | — | 137 | 268 | 131 |
| RVar2 | (register, 0x5000, 4) | ? | — | 114 | 268 | 154 |
| RVar2 | (register, 0x5000, 4) | ? | — | 169 | 345 | 176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cBuoyancy * | 1 |
| ShipPos | CVector * | 1 |
| pWaterLevelStatus | tWaterLevel * | 1 |
| pWaterLevelLocation | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tVar1 | (register, 0x4040, 4) | 0x792c58 | STORE@0x792c5c |
| RVar2 | (register, 0x5000, 4) | 0x792c58 | STORE@0x792c58 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x792bbc | — |
| block_1 | BlockNode | B1 | 0x792c48 | — |
| block_2 | BlockNode | B2 | 0x792c60 | — |
| block_3 | BlockNode | B3 | 0x792c54 | — |
| block_4 | BlockNode | B4 | 0x792c40 | — |
| block_5 | BlockNode | B5 | 0x792c58 | — |
| stmt_0 | StmtNode | assignment | 0x792be8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x792bf0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | call | 0x792bf4 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x40... | — | — |
| stmt_6 | StmtNode | assignment | 0x792bf4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x792bf4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x792bf4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x792bf8 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_14 | StmtNode | load | 0x792bf8 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x792bf8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x792bf8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x792bf8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x792bf8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x792bf8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x792bf8 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x792c00 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x792c00 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x792c00 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x792c00 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x792c04 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x792c04 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x792c08 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x792c0c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | call | 0x792c1c | 22 |
| expr_45 | ExprNode | None (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_46 | StmtNode | load | 0x792c20 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x792c20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x792c20 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x792c24 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x792c24 | 27 |
| expr_55 | ExprNode | (unique, 0x10000081, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x792c24 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x792c28 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x792c2c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x792c30 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x792c30 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x792c30 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x792c34 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x792c34 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x792c34 | 36 |
| expr_73 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x792c34 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x792c3c | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x792c3c | 39 |
| expr_79 | ExprNode | None (ram, 0x792c48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x792c40 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x792c44 | 41 |
| expr_83 | ExprNode | None (ram, 0x792c58, 1) | — | — |
| stmt_84 | StmtNode | load | 0x792c48 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x792c48 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x792c48 | 44 |
| expr_89 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x792c48 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x792c4c | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x792c50 | 47 |
| expr_95 | ExprNode | None (ram, 0x792c60, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x792c54 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x792c58 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x792c58 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x792c58 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | store | 0x792c5c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | return | 0x792c74 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x792c74 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x792be8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x792bf0 | *((register, 0x4018, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4) | exact |
| 2 | 0x792bf4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 3 | 0x792bf4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x792bf4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 5 | 0x792bf4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 6 | 0x792bf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 7 | 0x792bf8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x792bf8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x792bf8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x792bf8 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 11 | 0x792bf8 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 12 | 0x792bf8 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 13 | 0x792bf8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 14 | 0x792c00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x792c00 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x792c00 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 17 | 0x792c00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 18 | 0x792c04 | (unique, 0x10000061, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x792c04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 20 | 0x792c08 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x792c0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x792c1c | (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 23 | 0x792c20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x792c20 | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x792c20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 26 | 0x792c24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x792c24 | (unique, 0x10000081, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x792c24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 29 | 0x792c28 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x792c2c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x792c30 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 32 | 0x792c30 | (unique, 0x10000091, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x792c30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 34 | 0x792c34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x792c34 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 36 | 0x792c34 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 37 | 0x792c34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 38 | 0x792c3c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x792c3c | if ((unique, 0x2b00, 1)) goto (ram, 0x792c48, 1) |  | (ram, 0x792c48, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x792c40 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 41 | 0x792c44 | branch((ram, 0x792c58, 1)) |  | (ram, 0x792c58, 1) | inferred |
| 42 | 0x792c48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x792c48 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 44 | 0x792c48 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 45 | 0x792c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 46 | 0x792c4c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x792c50 | if ((register, 0x100, 1)) goto (ram, 0x792c60, 1) |  | (ram, 0x792c60, 1), (register, 0x100, 1) | inferred |
| 48 | 0x792c54 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x792c58 | *((unique, 0x23700, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4) | exact |
| 50 | 0x792c58 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x792c58 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 52 | 0x792c5c | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 53 | 0x792c74 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x792c74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x792bbc\n0x792c3c"]
    BB1["Block 1\n0x792c48\n0x792c50"]
    BB2["Block 2\n0x792c60\n0x792c74"]
    BB3["Block 3\n0x792c54\n0x792c54"]
    BB4["Block 4\n0x792c40\n0x792c44"]
    BB5["Block 5\n0x792c58\n0x792c74"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792bbc | 0x792c3c | 0 | 2 |
| 1 | 0x792c48 | 0x792c50 | 1 | 2 |
| 2 | 0x792c60 | 0x792c74 | 1 | 0 |
| 3 | 0x792c54 | 0x792c54 | 1 | 1 |
| 4 | 0x792c40 | 0x792c44 | 1 | 1 |
| 5 | 0x792c58 | 0x792c74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x792bbc\n0x792c3f"]
    BB1["Block 1\n0x792c40\n0x792c47"]
    BB2["Block 2\n0x792c48\n0x792c53"]
    BB3["Block 3\n0x792c54\n0x792c57"]
    BB4["Block 4\n0x792c58\n0x792c5f"]
    BB5["Block 5\n0x792c60\n0x792c77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x792bbc | 0x792c3f | 33 |
| 1 | 0x792c40 | 0x792c47 | 2 |
| 2 | 0x792c48 | 0x792c53 | 3 |
| 3 | 0x792c54 | 0x792c57 | 1 |
| 4 | 0x792c58 | 0x792c5f | 2 |
| 5 | 0x792c60 | 0x792c77 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cBuoyancy * |
| parameter | ShipPos | CVector * |
| parameter | pWaterLevelStatus | tWaterLevel * |
| parameter | pWaterLevelLocation | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindWaterLevel["FindWaterLevel"]
    Multiply3x3_callee["Multiply3x3"]
    FindWaterLevel -->|"call"| Multiply3x3_callee
    GetWaterLevel_callee["GetWaterLevel"]
    FindWaterLevel -->|"call"| GetWaterLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x792bf4` | No | Yes | Multiply3x3 |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x792c1c` | No | Yes | GetWaterLevel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885218` | — | — | INDIRECTION | No | Yes |
| `0x904ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | cBuoyancy::FindWaterLevel | cBuoyancy | WRITE | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```


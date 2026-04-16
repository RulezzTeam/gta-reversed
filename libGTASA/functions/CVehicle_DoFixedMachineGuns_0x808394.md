# Function: `DoFixedMachineGuns`

> **Qualified Name:** `CVehicle::DoFixedMachineGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808394` |
| **Signature** | `void DoFixedMachineGuns(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x808394` .. `0x808447` |

## Function Metadata

**Comment:**

Weapon.cpp:3863
DWARF DIE: 132eedd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoFixedMachineGuns(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808394
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoFixedMachineGuns(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetCarGunFired @ 0x330d40 | CPad
 * CALLEE: FireFixedMachineGuns @ 0x808448 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3863
   DWARF DIE: 132eedd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoFixedMachineGuns(CVehicle * this) */

void __thiscall CVehicle::DoFixedMachineGuns(CVehicle *this)

{
  int16 iVar1;
  CPad *this_00;
  
                    /* Unresolved local var: CPad * pPad@[???] */
  if (TheCamera.Cams[TheCamera.ActiveCam].DirectionWasLooking == 3) {
    this_00 = CPad::GetPad(0);
    if ((this->pDriver != (CPed *)0x0) && (this->pDriver->m_nPedType == 1)) {
      this_00 = CPad::GetPad(1);
    }
    iVar1 = CPad::GetCarGunFired(this_00,false,false);
    if ((iVar1 != 0) && (-1 < (char)(this->m_nVehicleFlags).field_0x2)) {
      FireFixedMachineGuns(this);
      return;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (this->TimeOfLastShotFired + 0x578 < CTimer::m_snTimeInMilliseconds) {
      this->AmmoInClip = '\x14';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8083b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x8083bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x8083bc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x8083bc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000038, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x8083bc` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000088, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x8083bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x8083c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x8083c4` | **CBRANCH** | `` | `(ram, 0x80843c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x8083cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x8083cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x8083cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x8083d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x8083d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x8083d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x8083d4` | **CBRANCH** | `` | `(ram, 0x8083ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x8083d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x8083d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x8083dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 18 | `0x8083e0` | **CBRANCH** | `` | `(ram, 0x8083ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x8083e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x8083e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x8083e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x8083ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x8083ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x8083ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x8083f4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 26 | `0x8083f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x8083f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x8083fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x8083fc` | **CBRANCH** | `` | `(ram, 0x808418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x808400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x808400` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x808400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x808404` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b0, 1)` | Signed integer less-than (<) |
| 34 | `0x808404` | **CBRANCH** | `` | `(ram, 0x808418, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x808404` | **CAST** | `(unique, 0x100000b0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x808414` | **CALL** | `` | `(ram, 0x808448, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x808414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x808414` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x808414` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 40 | `0x808414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x808414` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 42 | `0x808420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x808420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x808428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x578, 4)` | Integer addition |
| 45 | `0x808430` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 46 | `0x808430` | **CBRANCH** | `` | `(ram, 0x80843c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x808438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 48 | `0x808438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x808438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x808438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61d, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x80843c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x80843c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x808444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x808444` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 55 | `0x808444` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 95 | 367 | 272 |
| this_00 | (register, 0x4000, 8) | ? | — | 72 | 246 | 174 |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 246 | 202 |
| this_00 | (register, 0x4000, 8) | ? | — | 66 | 246 | 180 |
| iVar1 | (register, 0x4000, 2) | ? | — | 72 | 75 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x8083ec | CALL@0x8083f4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808394 | — |
| block_1 | BlockNode | B1 | 0x8083c8 | — |
| block_2 | BlockNode | B2 | 0x8083d8 | — |
| block_3 | BlockNode | B3 | 0x8083e4 | — |
| block_4 | BlockNode | B4 | 0x8083ec | — |
| block_5 | BlockNode | B5 | 0x808400 | — |
| block_6 | BlockNode | B6 | 0x808418 | — |
| block_7 | BlockNode | B7 | 0x808434 | — |
| block_8 | BlockNode | B8 | 0x80843c | — |
| block_9 | BlockNode | B9 | 0x808408 | — |
| stmt_0 | StmtNode | assignment | 0x8083b0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_2 | StmtNode | load | 0x8083bc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x8083bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x8083bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000038, 8), (const, 0x178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x8083bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000088, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x8083bc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x8083c0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x8083c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x80843c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x8083cc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x8083cc | 9 |
| expr_19 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x8083cc | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | load | 0x8083d0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x8083d0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x8083d4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x8083d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x8083ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x8083d8 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x8083d8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x8083dc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x8083e0 | 18 |
| expr_37 | ExprNode | None (ram, 0x8083ec, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x8083e8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x8083e8 | 20 |
| expr_41 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x8083e8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x8083ec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x8083ec | 23 |
| expr_47 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x8083ec | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | call | 0x8083f4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 2) (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_52 | StmtNode | assignment | 0x8083f4 | 26 |
| expr_53 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x8083f4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x8083fc | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x8083fc | 29 |
| expr_59 | ExprNode | None (ram, 0x808418, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x808400 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x808400 | 31 |
| expr_63 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x808400 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000060, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x808404 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x808404 | 34 |
| expr_69 | ExprNode | None (ram, 0x808418, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x808404 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | call | 0x808414 | 36 |
| expr_73 | ExprNode | None (ram, 0x808448, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x808414 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x808414 | 38 |
| expr_77 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x808414 | 39 |
| expr_79 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x808414 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x808414 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | load | 0x808420 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x808420 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x65c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x808428 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x578, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x808430 | 45 |
| expr_91 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x808430 | 46 |
| expr_93 | ExprNode | None (ram, 0x80843c, 1), (unique, 0x2000, 1) | — | — |
| stmt_94 | StmtNode | store | 0x808438 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x808438 | 48 |
| expr_97 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x808438 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x808438 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x80843c | 51 |
| expr_103 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x80843c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | return | 0x808444 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x808444 | 54 |
| expr_109 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x808444 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8083b0 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 1 | 0x8083bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x8083bc | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 3 | 0x8083bc | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x178, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000038, 8), (const, 0x178, 8) | inferred |
| 4 | 0x8083bc | (unique, 0x10000098, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000088, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 5 | 0x8083bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x20, 8) | inferred |
| 6 | 0x8083c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 7 | 0x8083c4 | if ((register, 0x108, 1)) goto (ram, 0x80843c, 1) |  | (ram, 0x80843c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x8083cc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 9 | 0x8083cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2c, 4) | inferred |
| 10 | 0x8083cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x8083d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x8083d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 13 | 0x8083d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x8083d4 | if ((unique, 0x31600, 1)) goto (ram, 0x8083ec, 1) |  | (ram, 0x8083ec, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x8083d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x8083d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 17 | 0x8083dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 18 | 0x8083e0 | if ((register, 0x108, 1)) goto (ram, 0x8083ec, 1) |  | (ram, 0x8083ec, 1), (register, 0x108, 1) | inferred |
| 19 | 0x8083e8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 20 | 0x8083e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x42, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x42, 4) | inferred |
| 21 | 0x8083e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 22 | 0x8083ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x8083ec | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 24 | 0x8083ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x8083f4 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 26 | 0x8083f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x48, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x48, 4) | inferred |
| 27 | 0x8083f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 28 | 0x8083fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 29 | 0x8083fc | if ((unique, 0x31500, 1)) goto (ram, 0x808418, 1) |  | (ram, 0x808418, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x808400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x808400 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 32 | 0x808400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000060, 8), (const, 0x2, 8) | inferred |
| 33 | 0x808404 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b0, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b0, 1) | inferred |
| 34 | 0x808404 | if ((unique, 0x30c00, 1)) goto (ram, 0x808418, 1) |  | (ram, 0x808418, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x808404 | (unique, 0x100000b0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b0, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x808414 | (ram, 0x808448, 8)((register, 0x4000, 8)) |  | (ram, 0x808448, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x808414 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x808414 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5f, 4) | inferred |
| 39 | 0x808414 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 40 | 0x808414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x808414 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 42 | 0x808420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x808420 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 44 | 0x808428 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x578, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x578, 4) | exact |
| 45 | 0x808430 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x808430 | if ((unique, 0x2000, 1)) goto (ram, 0x80843c, 1) |  | (ram, 0x80843c, 1), (unique, 0x2000, 1) | inferred |
| 47 | 0x808438 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 48 | 0x808438 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x80, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x80, 4) | inferred |
| 49 | 0x808438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 50 | 0x808438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61d, 8) | inferred |
| 51 | 0x80843c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 52 | 0x80843c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x808444 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x808444 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 55 | 0x808444 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x808394\n0x8083c4"]
    BB1["Block 1\n0x8083c8\n0x8083d4"]
    BB2["Block 2\n0x8083d8\n0x8083e0"]
    BB3["Block 3\n0x8083e4\n0x8083e8"]
    BB4["Block 4\n0x8083ec\n0x8083fc"]
    BB5["Block 5\n0x808400\n0x808404"]
    BB6["Block 6\n0x808418\n0x808430"]
    BB7["Block 7\n0x808434\n0x808438"]
    BB8["Block 8\n0x80843c\n0x808444"]
    BB9["Block 9\n0x808408\n0x808414"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808394 | 0x8083c4 | 0 | 2 |
| 1 | 0x8083c8 | 0x8083d4 | 1 | 2 |
| 2 | 0x8083d8 | 0x8083e0 | 1 | 2 |
| 3 | 0x8083e4 | 0x8083e8 | 1 | 1 |
| 4 | 0x8083ec | 0x8083fc | 3 | 2 |
| 5 | 0x808400 | 0x808404 | 1 | 2 |
| 6 | 0x808418 | 0x808430 | 2 | 2 |
| 7 | 0x808434 | 0x808438 | 1 | 1 |
| 8 | 0x80843c | 0x808444 | 3 | 0 |
| 9 | 0x808408 | 0x808414 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x808394\n0x8083c7"]
    BB1["Block 1\n0x8083c8\n0x8083d7"]
    BB2["Block 2\n0x8083d8\n0x8083e3"]
    BB3["Block 3\n0x8083e4\n0x8083eb"]
    BB4["Block 4\n0x8083ec\n0x8083ff"]
    BB5["Block 5\n0x808400\n0x808407"]
    BB6["Block 6\n0x808408\n0x808417"]
    BB7["Block 7\n0x808418\n0x808433"]
    BB8["Block 8\n0x808434\n0x80843b"]
    BB9["Block 9\n0x80843c\n0x808447"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808394 | 0x8083c7 | 13 |
| 1 | 0x8083c8 | 0x8083d7 | 4 |
| 2 | 0x8083d8 | 0x8083e3 | 3 |
| 3 | 0x8083e4 | 0x8083eb | 2 |
| 4 | 0x8083ec | 0x8083ff | 5 |
| 5 | 0x808400 | 0x808407 | 2 |
| 6 | 0x808408 | 0x808417 | 4 |
| 7 | 0x808418 | 0x808433 | 7 |
| 8 | 0x808434 | 0x80843b | 2 |
| 9 | 0x80843c | 0x808447 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| call_arg | callee: (ram, 0x808448, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoFixedMachineGuns["DoFixedMachineGuns"]
    DoFixedMachineGuns_caller["DoFixedMachineGuns"]
    DoFixedMachineGuns_caller --> DoFixedMachineGuns
    GetPad_callee["GetPad"]
    DoFixedMachineGuns -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    DoFixedMachineGuns -->|"call"| GetPad_callee
    GetCarGunFired_callee["GetCarGunFired"]
    DoFixedMachineGuns -->|"call"| GetCarGunFired_callee
    FireFixedMachineGuns_callee["FireFixedMachineGuns"]
    DoFixedMachineGuns -->|"call"| FireFixedMachineGuns_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoFixedMachineGuns` | `CVehicle` | `0x330200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x8083cc` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x8083e8` | No | Yes | GetPad |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x8083f4` | No | Yes | GetCarGunFired |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` | `0x808414` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491b0` | — | — | DATA | No | Yes |
| `0x33020c` | CVehicle::DoFixedMachineGuns | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x887bd8` | — | — | INDIRECTION | No | Yes |
| `0x9105b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::DoFixedMachineGuns | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`

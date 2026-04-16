# Function: `GetVectorsReadyForRW`

> **Qualified Name:** `CCam::GetVectorsReadyForRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b02b4` |
| **Signature** | `void GetVectorsReadyForRW(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5b02b4` .. `0x5b035b` |

## Function Metadata

**Comment:**

Camera.cpp:1244
DWARF DIE: 97be30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetVectorsReadyForRW(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b02b4
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void GetVectorsReadyForRW(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1244
   DWARF DIE: 97be30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetVectorsReadyForRW(CCam * this) */

void __thiscall CCam::GetVectorsReadyForRW(CCam *this)

{
  CVector *this_00;
  CVector CVar1;
  CVector local_40;
  
                    /* Unresolved local var: CVector TempRight@[???] */
  this_00 = &this->Front;
  (this->Up).super_RwV3d.x = 0.0;
  (this->Up).super_RwV3d.y = 0.0;
  (this->Up).super_RwV3d.z = 1.0;
  CVector::Normalise(this_00);
  if (((this->Front).super_RwV3d.x == 0.0) && ((this->Front).super_RwV3d.y == 0.0)) {
    (this->Front).super_RwV3d.x = 0.0001;
    (this->Front).super_RwV3d.y = 0.0001;
  }
  CVar1 = CrossProduct(this_00,&this->Up);
  local_40.super_RwV3d.z = CVar1.super_RwV3d.z;
  local_40.super_RwV3d.y = CVar1.super_RwV3d.y;
  local_40.super_RwV3d.x = CVar1.super_RwV3d.x;
  CVector::Normalise(&local_40);
  CVar1 = CrossProduct(&local_40,this_00);
  (this->Up).super_RwV3d.x = CVar1.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar1.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar1.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b02b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5b02b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b02cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b02d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b02dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5b02dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b02dc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b02dc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b02e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x5b02e0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b02e0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b02e0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b02e0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b02e0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b02e0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b02e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 16 | `0x5b02e4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x5b02e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 18 | `0x5b02e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b02e8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b02e8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b02ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 22 | `0x5b02f0` | **CBRANCH** | `` | `(ram, 0x5b0314, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5b02f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5b02f4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b02f4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b02f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b02f8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 28 | `0x5b02fc` | **CBRANCH** | `` | `(ram, 0x5b0314, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5b0310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 30 | `0x5b0310` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b0310` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b0310` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b0310` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b0310` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b0310` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b0310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 37 | `0x5b031c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x5b031c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x5b031c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x5b031c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x5b032c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 42 | `0x5b032c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b032c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b032c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b0338` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x5b0338` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x5b0338` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5b0338` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x5b0338` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b0338` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b0338` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5b033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x5b033c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b033c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b033c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b0340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 57 | `0x5b0340` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b0340` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b0340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b0344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 61 | `0x5b0344` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b0344` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b0344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b0358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 310 | 353 | 43 |
| this_00 | (unique, 0x23700, 8) | ? | — | 46 | 310 | 264 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 101 | 155 | 54 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 114 | 159 | 45 |
| local_40 | (register, 0x5000, 4) | ? | — | 155 | 272 | 117 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 272 | 273 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 273 | 273 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b02b4 | — |
| block_1 | BlockNode | B1 | 0x5b02f4 | — |
| block_2 | BlockNode | B2 | 0x5b0300 | — |
| block_3 | BlockNode | B3 | 0x5b0314 | — |
| stmt_0 | StmtNode | assignment | 0x5b02b4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b02b4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b02cc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b02d8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5b02dc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b02dc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b02dc | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b02dc | 7 |
| expr_15 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5b02e0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b02e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b02e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b02e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b02e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b02e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b02e0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5b02e0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5b02e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5b02e8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b02e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b02e8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b02e8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b02ec | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5b02f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5b0314, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5b02f4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b02f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b02f4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b02f4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b02f8 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5b02fc | 28 |
| expr_57 | ExprNode | None (ram, 0x5b0314, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | store | 0x5b0310 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b0310 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b0310 | 31 |
| expr_63 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b0310 | 32 |
| expr_65 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b0310 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b0310 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b0310 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5b0310 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5b031c | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_76 | StmtNode | assignment | 0x5b031c | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b031c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b031c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5b032c | 41 |
| expr_83 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b032c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x6e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b032c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x6e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b032c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x6e, 4) | — | — |
| stmt_90 | StmtNode | call | 0x5b0338 | 45 |
| expr_91 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b0338 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b0338 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b0338 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b0338 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x72, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b0338 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x72, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b0338 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5b033c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b033c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b033c | 54 |
| expr_109 | ExprNode | (unique, 0x100000be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b033c | 55 |
| expr_111 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5b0340 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b0340 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b0340 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b0340 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5b0344 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b0344 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b0344 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b0344 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | return | 0x5b0358 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b02b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5b02b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x5b02cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 3 | 0x5b02d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 4 | 0x5b02dc | *((unique, 0x100000e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4) | exact |
| 5 | 0x5b02dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 6 | 0x5b02dc | (unique, 0x1000006e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b02dc | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b02e0 | *((unique, 0x1000016e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4) | exact |
| 9 | 0x5b02e0 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 10 | 0x5b02e0 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b02e0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x4, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5b02e0 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 13 | 0x5b02e0 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b02e0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5b02e0 | *((unique, 0x10000186, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x3f800000, 4) | exact |
| 16 | 0x5b02e4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x5b02e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 18 | 0x5b02e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 19 | 0x5b02e8 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5b02e8 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b02ec | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x5b02f0 | if ((register, 0x101, 1)) goto (ram, 0x5b0314, 1) |  | (ram, 0x5b0314, 1), (register, 0x101, 1) | inferred |
| 23 | 0x5b02f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5b02f4 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 25 | 0x5b02f4 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5b02f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5b02f8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5b02fc | if ((register, 0x101, 1)) goto (ram, 0x5b0314, 1) |  | (ram, 0x5b0314, 1), (register, 0x101, 1) | inferred |
| 29 | 0x5b0310 | *((unique, 0x1000019e, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x38d1b717, 4) | exact |
| 30 | 0x5b0310 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 31 | 0x5b0310 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5b0310 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5b0310 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 34 | 0x5b0310 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b0310 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x4, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x4, 8) | inferred |
| 36 | 0x5b0310 | *((unique, 0x100001b6, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x38d1b717, 4) | exact |
| 37 | 0x5b031c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x5b031c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 39 | 0x5b031c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 40 | 0x5b031c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 41 | 0x5b032c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 42 | 0x5b032c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x6e, 4) | inferred |
| 43 | 0x5b032c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x6e, 4) | inferred |
| 44 | 0x5b032c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x6e, 4) | inferred |
| 45 | 0x5b0338 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x5b0338 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 47 | 0x5b0338 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 48 | 0x5b0338 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 49 | 0x5b0338 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x72, 4) | inferred |
| 50 | 0x5b0338 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x72, 4) | inferred |
| 51 | 0x5b0338 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | inferred |
| 52 | 0x5b033c | *((unique, 0x10000116, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x5000, 4) | exact |
| 53 | 0x5b033c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 54 | 0x5b033c | (unique, 0x100000be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b033c | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5b0340 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 57 | 0x5b0340 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 58 | 0x5b0340 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5b0340 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 60 | 0x5b0344 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 61 | 0x5b0344 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 62 | 0x5b0344 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5b0344 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5b0358 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b02b4\n0x5b02f0"]
    BB1["Block 1\n0x5b02f4\n0x5b02fc"]
    BB2["Block 2\n0x5b0300\n0x5b0310"]
    BB3["Block 3\n0x5b0314\n0x5b0358"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b02b4 | 0x5b02f0 | 0 | 2 |
| 1 | 0x5b02f4 | 0x5b02fc | 1 | 2 |
| 2 | 0x5b0300 | 0x5b0310 | 1 | 1 |
| 3 | 0x5b0314 | 0x5b0358 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b02b4\n0x5b02f3"]
    BB1["Block 1\n0x5b02f4\n0x5b02ff"]
    BB2["Block 2\n0x5b0300\n0x5b0313"]
    BB3["Block 3\n0x5b0314\n0x5b035b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b02b4 | 0x5b02f3 | 16 |
| 1 | 0x5b02f4 | 0x5b02ff | 3 |
| 2 | 0x5b0300 | 0x5b0313 | 5 |
| 3 | 0x5b0314 | 0x5b035b | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVectorsReadyForRW["GetVectorsReadyForRW"]
    LookRight_caller["LookRight"]
    LookRight_caller --> GetVectorsReadyForRW
    Process_Fixed_caller["Process_Fixed"]
    Process_Fixed_caller --> GetVectorsReadyForRW
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> GetVectorsReadyForRW
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> GetVectorsReadyForRW
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> GetVectorsReadyForRW
    Process_Editor_caller["Process_Editor"]
    Process_Editor_caller --> GetVectorsReadyForRW
    Process_SpecialFixedForSyphon_caller["Process_SpecialFixedForSyphon"]
    Process_SpecialFixedForSyphon_caller --> GetVectorsReadyForRW
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetVectorsReadyForRW
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> GetVectorsReadyForRW
    Process_caller["Process"]
    Process_caller --> GetVectorsReadyForRW
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> GetVectorsReadyForRW
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> GetVectorsReadyForRW
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> GetVectorsReadyForRW
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> GetVectorsReadyForRW
    Normalise_callee["Normalise"]
    GetVectorsReadyForRW -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    GetVectorsReadyForRW -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    GetVectorsReadyForRW -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    GetVectorsReadyForRW -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookRight` | `CCam` | `0x5afbf0` |
| `Process_Fixed` | `CCam` | `0x5a7c58` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `FUN_005a700c` | `—` | `0x5a700c` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `Process` | `CCam` | `0x59eebc` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b02e4` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b031c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b032c` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b0338` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a08` | — | — | INDIRECTION | No | Yes |
| `0x8cc888` | — | — | DATA | No | Yes |
| `0x5a70f4` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59faf8` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af7e4` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af8e8` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afb18` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afb68` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5affac` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1478` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a17ac` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a21bc` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3870` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3d78` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5430` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5898` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7cec` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7f94` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9b0c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa808` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aafe8` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```


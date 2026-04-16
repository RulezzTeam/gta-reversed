# Function: `PreRender`

> **Qualified Name:** `CTrain::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a017c` |
| **Signature** | `void PreRender(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7a017c` .. `0x7a01df` |

## Function Metadata

**Comment:**

train.cpp:255
DWARF DIE: 1192379
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a017c
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void PreRender(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x31c1f0 | CVehicle
 * CALLEE: DoVehicleLights @ 0x32b1c0 | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:255
   DWARF DIE: 1192379
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CTrain * this) */

void __thiscall CTrain::PreRender(CTrain *this)

{
  CMatrix *matVehicle;
  uint32 nLightFlags;
  
  CVehicle::PreRender(&this->super_CVehicle);
  if (((ushort)this->m_nTrainFlags >> 3 & 1) == 0) {
    if (((ushort)this->m_nTrainFlags >> 4 & 1) == 0) {
      return;
    }
    matVehicle = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    nLightFlags = 0x15;
  }
  else {
    matVehicle = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1c1) {
      nLightFlags = 5;
    }
    else {
      nLightFlags = 0x25;
    }
  }
  CVehicle::DoVehicleLights(&this->super_CVehicle,matVehicle,nLightFlags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a018c` | **CALL** | `` | `(ram, 0x31c1f0, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 1 | `0x7a018c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a0190` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x7a0190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a0194` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x7a0194` | **CBRANCH** | `` | `(ram, 0x7a01a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a0194` | **INT_RIGHT** | `(unique, 0x1000001a, 2)` | `(unique, 0x100000f7, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7a0194` | **INT_AND** | `(unique, 0x1000001c, 2)` | `(unique, 0x1000001a, 2), (const, 0x1, 2)` | Bitwise AND |
| 8 | `0x7a0194` | **CAST** | `(unique, 0x100000f7, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 9 | `0x7a0198` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x7a0198` | **CBRANCH** | `` | `(ram, 0x7a01c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a0198` | **INT_RIGHT** | `(unique, 0x10000012, 2)` | `(unique, 0x100000f9, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7a0198` | **INT_AND** | `(unique, 0x10000014, 2)` | `(unique, 0x10000012, 2), (const, 0x1, 2)` | Bitwise AND |
| 13 | `0x7a0198` | **CAST** | `(unique, 0x100000f9, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 14 | `0x7a01a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7a01a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x7a01a8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a01a8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a01a8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a01a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000087, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a01ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7a01ac` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a01ac` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a01ac` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a01ac` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a01ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a01b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c1, 2)` | Integer equality comparison (==) |
| 27 | `0x7a01b4` | **CBRANCH** | `` | `(ram, 0x7a01cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a01b8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 29 | `0x7a01bc` | **BRANCH** | `` | `(ram, 0x7a01d0, 1)` | Unconditional jump to target address |
| 30 | `0x7a01c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7a01c0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a01c0` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a01c0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a01c0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a01c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a01c4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 37 | `0x7a01c8` | **BRANCH** | `` | `(ram, 0x7a01d0, 1)` | Unconditional jump to target address |
| 38 | `0x7a01cc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| 39 | `0x7a01d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7a01d0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7a01dc` | **CALL** | `` | `(ram, 0x32b1c0, 8), (unique, 0x100000fb, 8), (register, 0x4008, 8), (...` | Direct function call |
| 42 | `0x7a01dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x7a01dc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matVehicle | (register, 0x4008, 8) | ? | — | 57 | 123 | 66 |
| matVehicle | (register, 0x4008, 8) | ? | — | 44 | 123 | 79 |
| matVehicle | (register, 0x4008, 8) | ? | — | 63 | 123 | 60 |
| nLightFlags | (register, 0x4010, 4) | ? | — | 57 | 142 | 85 |
| nLightFlags | (register, 0x4010, 4) | ? | — | 139 | 142 | 3 |
| nLightFlags | (register, 0x4010, 4) | ? | — | 140 | 142 | 2 |
| nLightFlags | (register, 0x4010, 4) | ? | — | 141 | 142 | 1 |
| this | (register, 0x4000, 8) | ? | — | 152 | 181 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matVehicle | (register, 0x4008, 8) | 0x7a01d0 | CALL@0x7a01dc |
| nLightFlags | (register, 0x4010, 4) | 0x7a01d0 | CALL@0x7a01dc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a017c | — |
| block_1 | BlockNode | B1 | 0x7a01a8 | — |
| block_2 | BlockNode | B2 | 0x7a01cc | — |
| block_3 | BlockNode | B3 | 0x7a01b8 | — |
| block_4 | BlockNode | B4 | 0x7a0198 | — |
| block_5 | BlockNode | B5 | 0x7a01c0 | — |
| block_6 | BlockNode | B6 | 0x7a01d0 | — |
| block_7 | BlockNode | B7 | 0x7a019c | — |
| stmt_0 | StmtNode | call | 0x7a018c | 0 |
| expr_1 | ExprNode | None (ram, 0x31c1f0, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a018c | 1 |
| expr_3 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7a0190 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a0190 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a0194 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7a0194 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a01a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a0194 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 2) (unique, 0x100000f7, 2), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a0194 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x1000001a, 2), (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a0194 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f7, 2) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a0198 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7a0198 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a01c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a0198 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 2) (unique, 0x100000f9, 2), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a0198 | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 2) (unique, 0x10000012, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a0198 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f9, 2) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | return | 0x7a01a4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7a01a8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a01a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a01a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a01a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a01a8 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000087, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7a01ac | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a01ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a01ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a01ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a01ac | 24 |
| expr_49 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a01ac | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a01b0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c1, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x7a01b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7a01cc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a01b8 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 4) (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7a01bc | 29 |
| expr_59 | ExprNode | None (ram, 0x7a01d0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7a01c0 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a01c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a01c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a01c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a01c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a01c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a01c4 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 4) (const, 0x15, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7a01c8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7a01d0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a01cc | 38 |
| expr_77 | ExprNode | (register, 0x4010, 4) (const, 0x25, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a01d0 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x7a01d0 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_82 | StmtNode | call | 0x7a01dc | 41 |
| expr_83 | ExprNode | None (ram, 0x32b1c0, 8), (unique, 0x100000fb, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_84 | StmtNode | return | 0x7a01dc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a01dc | 43 |
| expr_87 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a018c | (ram, 0x31c1f0, 8)((unique, 0x100000ef, 8)) |  | (ram, 0x31c1f0, 8), (unique, 0x100000ef, 8) | inferred |
| 1 | 0x7a018c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7a0190 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x7a0190 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 4 | 0x7a0194 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 2), (const, 0x0, 2) | inferred |
| 5 | 0x7a0194 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a01a8, 1) |  | (ram, 0x7a01a8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7a0194 | (unique, 0x1000001a, 2) = int_right((unique, 0x100000f7, 2), (const, 0x3, 4)) | (unique, 0x1000001a, 2) | (unique, 0x100000f7, 2), (const, 0x3, 4) | inferred |
| 7 | 0x7a0194 | (unique, 0x1000001c, 2) = int_and((unique, 0x1000001a, 2), (const, 0x1, 2)) | (unique, 0x1000001c, 2) | (unique, 0x1000001a, 2), (const, 0x1, 2) | inferred |
| 8 | 0x7a0194 | (unique, 0x100000f7, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100000f7, 2) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x7a0198 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000014, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 2), (const, 0x0, 2) | inferred |
| 10 | 0x7a0198 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a01c0, 1) |  | (ram, 0x7a01c0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x7a0198 | (unique, 0x10000012, 2) = int_right((unique, 0x100000f9, 2), (const, 0x4, 4)) | (unique, 0x10000012, 2) | (unique, 0x100000f9, 2), (const, 0x4, 4) | inferred |
| 12 | 0x7a0198 | (unique, 0x10000014, 2) = int_and((unique, 0x10000012, 2), (const, 0x1, 2)) | (unique, 0x10000014, 2) | (unique, 0x10000012, 2), (const, 0x1, 2) | inferred |
| 13 | 0x7a0198 | (unique, 0x100000f9, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100000f9, 2) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x7a01a4 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7a01a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x7a01a8 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a01a8 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a01a8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a01a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000087, 8), (const, 0x32, 8) | inferred |
| 20 | 0x7a01ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7a01ac | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a01ac | (unique, 0x10000067, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a01ac | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7a01ac | (unique, 0x100000bf, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7a01ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7a01b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c1, 2) | inferred |
| 27 | 0x7a01b4 | if ((register, 0x108, 1)) goto (ram, 0x7a01cc, 1) |  | (ram, 0x7a01cc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7a01b8 | (register, 0x4010, 4) = copy((const, 0x5, 4)) | (register, 0x4010, 4) | (const, 0x5, 4) | inferred |
| 29 | 0x7a01bc | branch((ram, 0x7a01d0, 1)) |  | (ram, 0x7a01d0, 1) | inferred |
| 30 | 0x7a01c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7a01c0 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7a01c0 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7a01c0 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a01c0 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a01c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x18, 8) | inferred |
| 36 | 0x7a01c4 | (register, 0x4010, 4) = copy((const, 0x15, 4)) | (register, 0x4010, 4) | (const, 0x15, 4) | inferred |
| 37 | 0x7a01c8 | branch((ram, 0x7a01d0, 1)) |  | (ram, 0x7a01d0, 1) | inferred |
| 38 | 0x7a01cc | (register, 0x4010, 4) = copy((const, 0x25, 4)) | (register, 0x4010, 4) | (const, 0x25, 4) | inferred |
| 39 | 0x7a01d0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x7a01d0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 41 | 0x7a01dc | (ram, 0x32b1c0, 8)((unique, 0x100000fb, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x32b1c0, 8), (unique, 0x100000fb, 8), (register, 0x4008, 8),... | inferred |
| 42 | 0x7a01dc | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x7a01dc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7a017c\n0x7a0194"]
    BB1["Block 1\n0x7a01a8\n0x7a01b4"]
    BB2["Block 2\n0x7a01cc\n0x7a01cc"]
    BB3["Block 3\n0x7a01b8\n0x7a01bc"]
    BB4["Block 4\n0x7a0198\n0x7a0198"]
    BB5["Block 5\n0x7a01c0\n0x7a01c8"]
    BB6["Block 6\n0x7a01d0\n0x7a01dc"]
    BB7["Block 7\n0x7a019c\n0x7a01a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a017c | 0x7a0194 | 0 | 2 |
| 1 | 0x7a01a8 | 0x7a01b4 | 1 | 2 |
| 2 | 0x7a01cc | 0x7a01cc | 1 | 1 |
| 3 | 0x7a01b8 | 0x7a01bc | 1 | 1 |
| 4 | 0x7a0198 | 0x7a0198 | 1 | 2 |
| 5 | 0x7a01c0 | 0x7a01c8 | 1 | 1 |
| 6 | 0x7a01d0 | 0x7a01dc | 3 | 0 |
| 7 | 0x7a019c | 0x7a01a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7a017c\n0x7a0197"]
    BB1["Block 1\n0x7a0198\n0x7a019b"]
    BB2["Block 2\n0x7a019c\n0x7a01a7"]
    BB3["Block 3\n0x7a01a8\n0x7a01b7"]
    BB4["Block 4\n0x7a01b8\n0x7a01bf"]
    BB5["Block 5\n0x7a01c0\n0x7a01cb"]
    BB6["Block 6\n0x7a01cc\n0x7a01cf"]
    BB7["Block 7\n0x7a01d0\n0x7a01df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a017c | 0x7a0197 | 7 |
| 1 | 0x7a0198 | 0x7a019b | 1 |
| 2 | 0x7a019c | 0x7a01a7 | 3 |
| 3 | 0x7a01a8 | 0x7a01b7 | 4 |
| 4 | 0x7a01b8 | 0x7a01bf | 2 |
| 5 | 0x7a01c0 | 0x7a01cb | 3 |
| 6 | 0x7a01cc | 0x7a01cf | 1 |
| 7 | 0x7a01d0 | 0x7a01df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c1f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b1c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    DoVehicleLights_callee["DoVehicleLights"]
    PreRender -->|"call"| DoVehicleLights_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CVehicle` | `0x31c1f0` | `0x7a018c` | No | Yes | PreRender |
| `DoVehicleLights` | `CVehicle` | `0x32b1c0` | `0x7a01dc` | No | Yes | DoVehicleLights |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885598` | — | — | INDIRECTION | No | Yes |
| `0x905ec0` | — | — | DATA | No | Yes |
| `0x93d0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrain::PreRender | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`

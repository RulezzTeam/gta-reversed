# Function: `SteerAIPlaneToCrashAndBurn`

> **Qualified Name:** `CCarCtrl::SteerAIPlaneToCrashAndBurn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba8b8` |
| **Signature** | `void SteerAIPlaneToCrashAndBurn(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4ba8b8` .. `0x4ba8eb` |

## Function Metadata

**Comment:**

carctrl.cpp:10964
DWARF DIE: 4fec74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba8b8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIPlaneToCrashAndBurn(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10964
   DWARF DIE: 4fec74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::SteerAIPlaneToCrashAndBurn(CAutomobile *pVeh)

{
  RwReal RVar1;
  
                    /* Unresolved local var: CPlane * pPlane@[DW_OP_reg0(x0)] */
  RVar1 = 1.0;
  if (((pVeh->super_CVehicle).super_CPhysical.super_CEntity.RandomSeed & 1) == 0) {
    RVar1 = -1.0;
  }
  *(undefined4 *)
   ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable +
   4) = 0xbe99999a;
  *(RwReal *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
       = RVar1;
  pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
  super_RwV3d.x = RVar1;
  *(RwReal *)
   ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
           m_translate.super_RwV3d + 4) = -0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba8b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4ba8b8` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ba8b8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000000b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ba8b8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ba8b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ba8c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000008, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 6 | `0x4ba8c8` | **INT_AND** | `(unique, 0x10000008, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 7 | `0x4ba8d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x4ba8d4` | **CBRANCH** | `` | `(ram, 0x4ba8d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ba8d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x4ba8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbe99999a, 4)` | Store value to memory address |
| 11 | `0x4ba8d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4ba8d8` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4ba8d8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ba8d8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ba8d8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ba8d8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ba8d8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ba8d8` | **INT_ADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x4ba8d8` | **CAST** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 20 | `0x4ba8d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 21 | `0x4ba8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x4ba8dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4ba8dc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ba8dc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ba8dc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ba8dc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ba8dc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ba8dc` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 29 | `0x4ba8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x4ba8e0` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ba8e0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ba8e0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ba8e0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ba8e0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ba8e0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ba8e0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ba8e0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ba8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ba8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 40 | `0x4ba8e4` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4ba8e4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ba8e4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ba8e4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ba8e4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4ba8e4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ba8e4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4ba8e4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ba8e4` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x4ba8e4` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 50 | `0x4ba8e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 51 | `0x4ba8e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 61 | 72 | 11 |
| RVar1 | (register, 0x5000, 4) | ? | — | 41 | 52 | 11 |
| RVar1 | (register, 0x5000, 4) | ? | — | 27 | 52 | 25 |
| RVar1 | (register, 0x5000, 4) | ? | — | 33 | 52 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | 0x4ba8d8 | STORE@0x4ba8dc, STORE@0x4ba8e0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba8b8 | — |
| block_1 | BlockNode | B1 | 0x4ba8d4 | — |
| block_2 | BlockNode | B2 | 0x4ba8d8 | — |
| stmt_0 | StmtNode | load | 0x4ba8b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ba8b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ba8b8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000000b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ba8b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ba8b8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cb, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ba8c8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x10000008, 2), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba8c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ba8d4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4ba8d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4ba8d8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba8d4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x4ba8d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbe99999a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ba8d8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba8d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba8d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba8d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ba8d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ba8d8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba8d8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ba8d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ba8d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ba8d8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4ba8dc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ba8dc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ba8dc | 23 |
| expr_47 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ba8dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ba8dc | 25 |
| expr_51 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ba8dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ba8dc | 27 |
| expr_55 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba8dc | 28 |
| expr_57 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4ba8e0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ba8e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_62 | StmtNode | assignment | 0x4ba8e0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba8e0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ba8e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ba8e0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ba8e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba8e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ba8e0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba8e0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4ba8e4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ba8e4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_82 | StmtNode | assignment | 0x4ba8e4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ba8e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ba8e4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba8e4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ba8e4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ba8e4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ba8e4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ba8e4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ba8e4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba8e4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_102 | StmtNode | return | 0x4ba8e8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ba8b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4ba8b8 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ba8b8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000000b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ba8b8 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ba8b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cb, 8), (const, 0x30, 8) | inferred |
| 5 | 0x4ba8c8 | (register, 0x108, 1) = int_equal((unique, 0x10000008, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000008, 2), (const, 0x0, 2) | inferred |
| 6 | 0x4ba8c8 | (unique, 0x10000008, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000008, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 7 | 0x4ba8d4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x4ba8d4 | if ((register, 0x108, 1)) goto (ram, 0x4ba8d8, 1) |  | (ram, 0x4ba8d8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4ba8d4 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 10 | 0x4ba8d8 | *((unique, 0xc000, 8)) = (const, 0xbe99999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbe99999a, 4) | exact |
| 11 | 0x4ba8d8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x4ba8d8 | (unique, 0x1000001b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 13 | 0x4ba8d8 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4ba8d8 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4ba8d8 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4ba8d8 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4ba8d8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4ba8d8 | (unique, 0x100001b3, 8) = (unique, 0x100001ab, 8) + (const, 0x4, 8) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8) | exact |
| 19 | 0x4ba8d8 | (unique, 0x100001ab, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000015b, 8) | inferred |
| 20 | 0x4ba8d8 | (unique, 0xc000, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8) | inferred |
| 21 | 0x4ba8dc | *((unique, 0x100001bb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (register, 0x5000, 4) | exact |
| 22 | 0x4ba8dc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 23 | 0x4ba8dc | (unique, 0x1000003b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ba8dc | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4ba8dc | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ba8dc | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4ba8dc | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4ba8dc | (unique, 0x100001bb, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000016b, 8) | inferred |
| 29 | 0x4ba8e0 | *((unique, 0x100000f3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (register, 0x5000, 4) | exact |
| 30 | 0x4ba8e0 | (unique, 0x10000043, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 31 | 0x4ba8e0 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4ba8e0 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4ba8e0 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4ba8e0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4ba8e0 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4ba8e0 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4ba8e0 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ba8e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4ba8e4 | *((unique, 0xc000, 8)) = (const, 0x80000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4) | exact |
| 40 | 0x4ba8e4 | (unique, 0x10000063, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 41 | 0x4ba8e4 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4ba8e4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4ba8e4 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4ba8e4 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4ba8e4 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4ba8e4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4ba8e4 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4ba8e4 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (const, 0x4, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x4, 8) | exact |
| 49 | 0x4ba8e4 | (unique, 0x100001c3, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000019b, 8) | inferred |
| 50 | 0x4ba8e4 | (unique, 0xc000, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8) | inferred |
| 51 | 0x4ba8e8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba8b8\n0x4ba8d4"]
    BB1["Block 1\n0x4ba8d4\n0x4ba8d4"]
    BB2["Block 2\n0x4ba8d8\n0x4ba8e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba8b8 | 0x4ba8d4 | 0 | 2 |
| 1 | 0x4ba8d4 | 0x4ba8d4 | 1 | 1 |
| 2 | 0x4ba8d8 | 0x4ba8e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba8b8\n0x4ba8eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba8b8 | 0x4ba8eb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714c0` | — | — | INDIRECTION | No | Yes |
| `0x8b3158` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```


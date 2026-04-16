# Function: `SteerAIHeliToCrashAndBurn`

> **Qualified Name:** `CCarCtrl::SteerAIHeliToCrashAndBurn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba8ec` |
| **Signature** | `void SteerAIHeliToCrashAndBurn(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4ba8ec` .. `0x4ba92b` |

## Function Metadata

**Comment:**

carctrl.cpp:10993
DWARF DIE: 4fec98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba8ec
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIHeliToCrashAndBurn(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10993
   DWARF DIE: 4fec98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::SteerAIHeliToCrashAndBurn(CAutomobile *pVeh)

{
  bool bVar1;
  float fVar2;
  RwReal RVar3;
  
                    /* Unresolved local var: CHeli * pHeli@[DW_OP_reg0(x0)] */
  fVar2 = pVeh[1].super_CVehicle.super_CPhysical.m_vecTurnFriction.super_RwV3d.z;
  bVar1 = ((pVeh->super_CVehicle).super_CPhysical.super_CEntity.RandomSeed & 1) == 0;
  if (bVar1) {
    fVar2 = -fVar2;
  }
  RVar3 = 1.0;
  if (bVar1) {
    RVar3 = -1.0;
  }
  pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
  super_RwV3d.x = -0.3;
  *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                    _vptr_CPlaceable + 4) = fVar2;
  *(RwReal *)
   ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
           m_translate.super_RwV3d + 4) = RVar3;
  *(RwReal *)
   ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
           m_translate.super_RwV3d + 8) = -0.5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba8ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4ba8ec` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ba8ec` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000000c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ba8ec` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ba8ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000104, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ba8f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4ba8f0` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ba8f0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ba8f0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ba8f0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000ac, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ba8f0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ba8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ba900` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 13 | `0x4ba904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000008, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 14 | `0x4ba904` | **INT_AND** | `(unique, 0x10000008, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 15 | `0x4ba910` | **CBRANCH** | `` | `(ram, 0x4ba914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4ba910` | **COPY** | `(unique, 0x10000244, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 17 | `0x4ba910` | **COPY** | `(unique, 0x10000248, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 18 | `0x4ba914` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 19 | `0x4ba914` | **CBRANCH** | `` | `(ram, 0x4ba918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4ba914` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x4ba914` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4ba918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0xbe99999a, 4)` | Store value to memory address |
| 23 | `0x4ba918` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4ba918` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4ba918` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ba918` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ba918` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ba918` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ba918` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ba918` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ba918` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ba918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ba91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x4ba91c` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4ba91c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ba91c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ba91c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ba91c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ba91c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ba91c` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x4ba91c` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 42 | `0x4ba91c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 43 | `0x4ba920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x4ba920` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4ba920` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ba920` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4ba920` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ba920` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4ba920` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ba920` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ba920` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ba920` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Integer addition |
| 53 | `0x4ba920` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 54 | `0x4ba920` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 55 | `0x4ba924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf000000, 4)` | Store value to memory address |
| 56 | `0x4ba924` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4ba924` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ba924` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ba924` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ba924` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ba924` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4ba924` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ba924` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4ba924` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Integer addition |
| 65 | `0x4ba924` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 66 | `0x4ba924` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 67 | `0x4ba928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (register, 0x5020, 4) | ? | — | 67 | 81 | 14 |
| RVar3 | (register, 0x5020, 4) | ? | — | 51 | 81 | 30 |
| RVar3 | (register, 0x5020, 4) | ? | — | 57 | 81 | 24 |
| fVar2 | (unique, 0x10000244, 4) | ? | — | 76 | 162 | 86 |
| fVar2 | (unique, 0x10000248, 4) | ? | — | 76 | 163 | 87 |
| fVar2 | (register, 0x5000, 4) | ? | — | 65 | 76 | 11 |
| fVar2 | (register, 0x5000, 4) | ? | — | 4 | 162 | 158 |
| bVar1 | (register, 0x108, 1) | ? | — | 27 | 56 | 29 |
| pVeh | (register, 0x4000, 8) | ? | — | 91 | 106 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x5020, 4) | 0x4ba918 | STORE@0x4ba920 |
| fVar2 | (register, 0x5000, 4) | 0x4ba914 | STORE@0x4ba91c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba8ec | — |
| block_1 | BlockNode | B1 | 0x4ba910 | — |
| block_2 | BlockNode | B2 | 0x4ba914 | — |
| block_3 | BlockNode | B3 | 0x4ba914 | — |
| block_4 | BlockNode | B4 | 0x4ba918 | — |
| stmt_0 | StmtNode | load | 0x4ba8ec | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ba8ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ba8ec | 2 |
| expr_5 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000000c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ba8ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ba8ec | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000104, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4ba8f0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba8f0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ba8f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ba8f0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba8f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000ac, 8), (const, 0x8c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ba8f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ba8f0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba900 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba904 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x10000008, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba904 | 14 |
| expr_29 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x4ba910 | 15 |
| expr_31 | ExprNode | None (ram, 0x4ba914, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ba910 | 16 |
| expr_33 | ExprNode | (unique, 0x10000244, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba910 | 17 |
| expr_35 | ExprNode | (unique, 0x10000248, 4) (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ba914 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4ba914 | 19 |
| expr_39 | ExprNode | None (ram, 0x4ba918, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ba914 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ba914 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x10000244, 4), (unique, 0x10000248, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4ba918 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0xbe99999a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ba918 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ba918 | 24 |
| expr_49 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_50 | StmtNode | assignment | 0x4ba918 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ba918 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ba918 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba918 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ba918 | 29 |
| expr_59 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ba918 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ba918 | 31 |
| expr_63 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba918 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4ba91c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ba91c | 34 |
| expr_69 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_70 | StmtNode | assignment | 0x4ba91c | 35 |
| expr_71 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba91c | 36 |
| expr_73 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ba91c | 37 |
| expr_75 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba91c | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ba91c | 39 |
| expr_79 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ba91c | 40 |
| expr_81 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ba91c | 41 |
| expr_83 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ba91c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4ba920 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba920 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_90 | StmtNode | assignment | 0x4ba920 | 45 |
| expr_91 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ba920 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ba920 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ba920 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ba920 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba920 | 50 |
| expr_101 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ba920 | 51 |
| expr_103 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ba920 | 52 |
| expr_105 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ba920 | 53 |
| expr_107 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000224, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ba920 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4ba924 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf000000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ba924 | 56 |
| expr_113 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_114 | StmtNode | assignment | 0x4ba924 | 57 |
| expr_115 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ba924 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ba924 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ba924 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ba924 | 61 |
| expr_123 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ba924 | 62 |
| expr_125 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ba924 | 63 |
| expr_127 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ba924 | 64 |
| expr_129 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ba924 | 65 |
| expr_131 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000234, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ba924 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000274, 8) | — | — |
| stmt_134 | StmtNode | return | 0x4ba928 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ba8ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4ba8ec | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ba8ec | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000000c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ba8ec | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ba8ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000104, 8), (const, 0x30, 8) | inferred |
| 5 | 0x4ba8f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4ba8f0 | (unique, 0x1000001c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 7 | 0x4ba8f0 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ba8f0 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ba8f0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8c, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000ac, 8), (const, 0x8c, 8) | inferred |
| 10 | 0x4ba8f0 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ba8f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4ba900 | (register, 0x5060, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x4ba904 | (register, 0x108, 1) = int_equal((unique, 0x10000008, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000008, 2), (const, 0x0, 2) | inferred |
| 14 | 0x4ba904 | (unique, 0x10000008, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000008, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 15 | 0x4ba910 | if ((register, 0x108, 1)) goto (ram, 0x4ba914, 1) |  | (ram, 0x4ba914, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4ba910 | (unique, 0x10000244, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000244, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x4ba910 | (unique, 0x10000248, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000248, 4) | (register, 0x5060, 4) | inferred |
| 18 | 0x4ba914 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 19 | 0x4ba914 | if ((register, 0x108, 1)) goto (ram, 0x4ba918, 1) |  | (ram, 0x4ba918, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4ba914 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 21 | 0x4ba914 | (register, 0x5000, 4) = phi((unique, 0x10000244, 4), (unique, 0x10000248, 4)) | (register, 0x5000, 4) | (unique, 0x10000244, 4), (unique, 0x10000248, 4) | inferred |
| 22 | 0x4ba918 | *((unique, 0x10000124, 8)) = (const, 0xbe99999a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0xbe99999a, 4) | exact |
| 23 | 0x4ba918 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x4ba918 | (unique, 0x10000034, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 25 | 0x4ba918 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ba918 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4ba918 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4ba918 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4ba918 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4ba918 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4ba918 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4ba918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4ba91c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 34 | 0x4ba91c | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 35 | 0x4ba91c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4ba91c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4ba91c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ba91c | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4ba91c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4ba91c | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (const, 0x4, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x4, 8) | exact |
| 41 | 0x4ba91c | (unique, 0x1000024c, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001d4, 8) | inferred |
| 42 | 0x4ba91c | (unique, 0xc000, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8) | inferred |
| 43 | 0x4ba920 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 44 | 0x4ba920 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 45 | 0x4ba920 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4ba920 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4ba920 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4ba920 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4ba920 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4ba920 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4ba920 | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4ba920 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (const, 0x4, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | exact |
| 53 | 0x4ba920 | (unique, 0x1000025c, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000224, 8) | inferred |
| 54 | 0x4ba920 | (unique, 0xc000, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8) | inferred |
| 55 | 0x4ba924 | *((unique, 0xc000, 8)) = (const, 0xbf000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf000000, 4) | exact |
| 56 | 0x4ba924 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 57 | 0x4ba924 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4ba924 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4ba924 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4ba924 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4ba924 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4ba924 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4ba924 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4ba924 | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (const, 0x8, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | exact |
| 65 | 0x4ba924 | (unique, 0x1000026c, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000234, 8) | inferred |
| 66 | 0x4ba924 | (unique, 0xc000, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8) | inferred |
| 67 | 0x4ba928 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba8ec\n0x4ba910"]
    BB1["Block 1\n0x4ba910\n0x4ba910"]
    BB2["Block 2\n0x4ba914\n0x4ba914"]
    BB3["Block 3\n0x4ba914\n0x4ba914"]
    BB4["Block 4\n0x4ba918\n0x4ba928"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba8ec | 0x4ba910 | 0 | 2 |
| 1 | 0x4ba910 | 0x4ba910 | 1 | 1 |
| 2 | 0x4ba914 | 0x4ba914 | 2 | 2 |
| 3 | 0x4ba914 | 0x4ba914 | 1 | 1 |
| 4 | 0x4ba918 | 0x4ba928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba8ec\n0x4ba92b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba8ec | 0x4ba92b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714c8` | — | — | INDIRECTION | No | Yes |
| `0x8b3170` | — | — | DATA | No | Yes |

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


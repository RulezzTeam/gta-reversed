# Function: `IsCarDoorInUse`

> **Qualified Name:** `CCarEnterExit::IsCarDoorInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718970` |
| **Signature** | `bool IsCarDoorInUse(CVehicle * vehicle, int iDoor, int iDoorOpposite)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x718970` .. `0x718a43` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1039
DWARF DIE: f3f4dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718970
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsCarDoorInUse(CVehicle * vehicle, int iDoor, int iDoorOpposite)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1039
   DWARF DIE: f3f4dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarEnterExit::IsCarDoorInUse(CVehicle *vehicle,int iDoor,int iDoorOpposite)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  
                    /* Unresolved local var: bool b1@[???]
                       Unresolved local var: bool b2@[???] */
  bVar3 = 0;
  bVar1 = false;
  switch(iDoor) {
  case 0:
    goto switchD_00718994_caseD_0;
  case 8:
    bVar3 = 4;
    break;
  case 9:
    bVar3 = 8;
    break;
  case 10:
  case 0x12:
    bVar3 = 1;
    break;
  case 0xb:
    bVar3 = 2;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int iDoorFlag1@[???] */
  if ((bVar3 & vehicle->m_nGettingInFlags) == 0) {
    bVar1 = (bVar3 & vehicle->m_nGettingOutFlags) != 0;
  }
  else {
    bVar1 = true;
  }
switchD_00718994_caseD_0:
  bVar3 = 0;
  bVar2 = false;
  switch(iDoorOpposite) {
  case 0:
    goto switchD_007189f8_caseD_0;
  case 8:
    bVar3 = 4;
    break;
  case 9:
    bVar3 = 8;
    break;
  case 10:
  case 0x12:
    bVar3 = 1;
    break;
  case 0xb:
    bVar3 = 2;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int iDoorFlag2@[???] */
  if ((bVar3 & vehicle->m_nGettingInFlags) != 0) {
    return true;
  }
  bVar2 = (bVar3 & vehicle->m_nGettingOutFlags) != 0;
switchD_007189f8_caseD_0:
  return (bool)(bVar1 | bVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718974` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x718990` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x718994` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x718998` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x71899c` | **BRANCH** | `` | `(ram, 0x7189b4, 1)` | Unconditional jump to target address |
| 5 | `0x7189a0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 6 | `0x7189a4` | **BRANCH** | `` | `(ram, 0x7189b4, 1)` | Unconditional jump to target address |
| 7 | `0x7189a8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 8 | `0x7189ac` | **BRANCH** | `` | `(ram, 0x7189b4, 1)` | Unconditional jump to target address |
| 9 | `0x7189b0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 10 | `0x7189b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7189b4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7189b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7189b8` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 14 | `0x7189bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x7189bc` | **CBRANCH** | `` | `(ram, 0x7189c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7189c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x7189c4` | **BRANCH** | `` | `(ram, 0x7189d4, 1)` | Unconditional jump to target address |
| 18 | `0x7189c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7189c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7189cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x7189cc` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 22 | `0x7189d4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7189d8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7189f4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7189f8` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 26 | `0x7189fc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x718a00` | **BRANCH** | `` | `(ram, 0x718a18, 1)` | Unconditional jump to target address |
| 28 | `0x718a04` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 29 | `0x718a08` | **BRANCH** | `` | `(ram, 0x718a18, 1)` | Unconditional jump to target address |
| 30 | `0x718a0c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 31 | `0x718a10` | **BRANCH** | `` | `(ram, 0x718a18, 1)` | Unconditional jump to target address |
| 32 | `0x718a14` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 33 | `0x718a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x718a18` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x718a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x718a1c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 37 | `0x718a20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x718a20` | **CBRANCH** | `` | `(ram, 0x718a30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x718a28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x718a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x718a30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x718a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x718a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x718a34` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 45 | `0x718a3c` | **INT_OR** | `(unique, 0x1000002e, 1)` | `(register, 0x4040, 1), (register, 0x4050, 1)` | Bitwise OR |
| 46 | `0x718a3c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x718a3c` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000002e, 1)` | Type cast without changing bit representation |
| 48 | `0x718a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4000, 8) | ? | — | 321 | 324 | 3 |
| bVar1 | (register, 0x108, 1) | ? | — | 124 | 303 | 179 |
| bVar1 | (register, 0x4040, 1) | ? | — | 115 | 303 | 188 |
| bVar1 | (register, 0x4040, 1) | ? | — | 303 | 305 | 2 |
| bVar1 | (register, 0x4040, 1) | ? | — | 303 | 304 | 1 |
| iDoorOpposite | (register, 0x4010, 4) | ? | — | 90 | 90 | 0 |
| bVar2 | (register, 0x108, 1) | ? | — | 108 | 319 | 211 |
| bVar2 | (register, 0x4050, 1) | ? | — | 115 | 319 | 204 |
| bVar2 | (register, 0x4050, 1) | ? | — | 319 | 320 | 1 |
| iDoor | (register, 0x4008, 4) | ? | — | 40 | 40 | 0 |
| bVar3 | (register, 0x4048, 1) | ? | — | 293 | 295 | 2 |
| bVar3 | (register, 0x4048, 1) | ? | — | 294 | 301 | 7 |
| bVar3 | (register, 0x4048, 1) | ? | — | 294 | 300 | 6 |
| bVar3 | (register, 0x4048, 1) | ? | — | 294 | 299 | 5 |
| bVar3 | (register, 0x4048, 1) | ? | — | 294 | 298 | 4 |
| bVar3 | (register, 0x4048, 1) | ? | — | 294 | 297 | 3 |
| bVar3 | (register, 0x4048, 1) | ? | — | 308 | 310 | 2 |
| bVar3 | (register, 0x4048, 1) | ? | — | 309 | 316 | 7 |
| bVar3 | (register, 0x4048, 1) | ? | — | 309 | 315 | 6 |
| bVar3 | (register, 0x4048, 1) | ? | — | 309 | 314 | 5 |
| bVar3 | (register, 0x4048, 1) | ? | — | 309 | 313 | 4 |
| bVar3 | (register, 0x4048, 1) | ? | — | 309 | 312 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iDoorOpposite | int | 1 |
| iDoor | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x7189d4 | INT_OR@0x718a3c |
| bVar2 | (register, 0x4050, 1) | 0x718a3c | INT_OR@0x718a3c |
| bVar3 | (register, 0x4048, 1) | 0x7189b4 | INT_AND@0x7189b8, INT_AND@0x7189cc |
| bVar3 | (register, 0x4048, 1) | 0x718a18 | INT_AND@0x718a1c, INT_AND@0x718a34 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 46

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718970 | — |
| block_1 | BlockNode | B1 | 0x7189b0 | — |
| block_2 | BlockNode | B2 | 0x718998 | — |
| block_3 | BlockNode | B3 | 0x7189a8 | — |
| block_4 | BlockNode | B4 | 0x7189a0 | — |
| block_5 | BlockNode | B5 | 0x7189b4 | — |
| block_6 | BlockNode | B6 | 0x7189c8 | — |
| block_7 | BlockNode | B7 | 0x7189c0 | — |
| block_8 | BlockNode | B8 | 0x7189d4 | — |
| block_9 | BlockNode | B9 | 0x718a14 | — |
| block_10 | BlockNode | B10 | 0x7189fc | — |
| block_11 | BlockNode | B11 | 0x718a0c | — |
| block_12 | BlockNode | B12 | 0x718a04 | — |
| block_13 | BlockNode | B13 | 0x718a18 | — |
| block_14 | BlockNode | B14 | 0x718a24 | — |
| block_15 | BlockNode | B15 | 0x718a30 | — |
| block_16 | BlockNode | B16 | 0x718a3c | — |
| stmt_0 | StmtNode | assignment | 0x718974 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x718990 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x718994 | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x718998 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x71899c | 4 |
| expr_9 | ExprNode | None (ram, 0x7189b4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7189a0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7189a4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7189b4, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7189a8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7189ac | 8 |
| expr_17 | ExprNode | None (ram, 0x7189b4, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7189b0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7189b4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7189b4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_24 | StmtNode | assignment | 0x7189b4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7189b8 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7189bc | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7189bc | 15 |
| expr_31 | ExprNode | None (ram, 0x7189c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7189c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7189c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x7189d4, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7189c8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7189c8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5eb, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7189cc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7189cc | 21 |
| expr_43 | ExprNode | (unique, 0x7e800, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7189d4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x7189d8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7189f4 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7189f8 | 25 |
| expr_51 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7189fc | 26 |
| expr_53 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x718a00 | 27 |
| expr_55 | ExprNode | None (ram, 0x718a18, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x718a04 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x718a08 | 29 |
| expr_59 | ExprNode | None (ram, 0x718a18, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x718a0c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x718a10 | 31 |
| expr_63 | ExprNode | None (ram, 0x718a18, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x718a14 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_66 | StmtNode | load | 0x718a18 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x718a18 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x718a18 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x718a1c | 36 |
| expr_73 | ExprNode | (unique, 0x24900, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x718a20 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x718a20 | 38 |
| expr_77 | ExprNode | None (ram, 0x718a30, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x718a28 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | return | 0x718a2c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | load | 0x718a30 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x718a30 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5eb, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x718a34 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x718a34 | 44 |
| expr_89 | ExprNode | (unique, 0x7e800, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x718a3c | 45 |
| expr_91 | ExprNode | (unique, 0x1000002e, 1) (register, 0x4040, 1), (register, 0x4050, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x718a3c | 46 |
| expr_93 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x718a3c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (unique, 0x1000002e, 1) | — | — |
| stmt_96 | StmtNode | return | 0x718a40 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718974 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x718990 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x718994 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 3 | 0x718998 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x71899c | branch((ram, 0x7189b4, 1)) |  | (ram, 0x7189b4, 1) | inferred |
| 5 | 0x7189a0 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 6 | 0x7189a4 | branch((ram, 0x7189b4, 1)) |  | (ram, 0x7189b4, 1) | inferred |
| 7 | 0x7189a8 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 8 | 0x7189ac | branch((ram, 0x7189b4, 1)) |  | (ram, 0x7189b4, 1) | inferred |
| 9 | 0x7189b0 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 10 | 0x7189b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7189b4 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 12 | 0x7189b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 13 | 0x7189b8 | (unique, 0x24900, 1) = int_and((register, 0x4048, 1), (unique, 0x4a100, 1)) | (unique, 0x24900, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 14 | 0x7189bc | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x24900, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7189bc | if ((unique, 0x31500, 1)) goto (ram, 0x7189c8, 1) |  | (ram, 0x7189c8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7189c0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x7189c4 | branch((ram, 0x7189d4, 1)) |  | (ram, 0x7189d4, 1) | inferred |
| 18 | 0x7189c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7189c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 20 | 0x7189cc | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x7e800, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7189cc | (unique, 0x7e800, 1) = int_and((register, 0x4048, 1), (unique, 0x4a100, 1)) | (unique, 0x7e800, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 22 | 0x7189d4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x108, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7189d8 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7189f4 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7189f8 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 26 | 0x7189fc | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x718a00 | branch((ram, 0x718a18, 1)) |  | (ram, 0x718a18, 1) | inferred |
| 28 | 0x718a04 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 29 | 0x718a08 | branch((ram, 0x718a18, 1)) |  | (ram, 0x718a18, 1) | inferred |
| 30 | 0x718a0c | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 31 | 0x718a10 | branch((ram, 0x718a18, 1)) |  | (ram, 0x718a18, 1) | inferred |
| 32 | 0x718a14 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 33 | 0x718a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x718a18 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 35 | 0x718a18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 36 | 0x718a1c | (unique, 0x24900, 1) = int_and((register, 0x4048, 1), (unique, 0x4a100, 1)) | (unique, 0x24900, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 37 | 0x718a20 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x24900, 1), (const, 0x0, 1) | inferred |
| 38 | 0x718a20 | if ((unique, 0x31500, 1)) goto (ram, 0x718a30, 1) |  | (ram, 0x718a30, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x718a28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x718a2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x718a30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x718a30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 43 | 0x718a34 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x7e800, 1), (const, 0x0, 1) | inferred |
| 44 | 0x718a34 | (unique, 0x7e800, 1) = int_and((register, 0x4048, 1), (unique, 0x4a100, 1)) | (unique, 0x7e800, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 45 | 0x718a3c | (unique, 0x1000002e, 1) = int_or((register, 0x4040, 1), (register, 0x4050, 1)) | (unique, 0x1000002e, 1) | (register, 0x4040, 1), (register, 0x4050, 1) | inferred |
| 46 | 0x718a3c | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x108, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x108, 1) | inferred |
| 47 | 0x718a3c | (register, 0x4000, 1) = cast((unique, 0x1000002e, 1)) | (register, 0x4000, 1) | (unique, 0x1000002e, 1) | inferred |
| 48 | 0x718a40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x718970\n0x718994"]
    BB1["Block 1\n0x7189b0\n0x7189b0"]
    BB2["Block 2\n0x718998\n0x71899c"]
    BB3["Block 3\n0x7189a8\n0x7189ac"]
    BB4["Block 4\n0x7189a0\n0x7189a4"]
    BB5["Block 5\n0x7189b4\n0x7189bc"]
    BB6["Block 6\n0x7189c8\n0x7189d0"]
    BB7["Block 7\n0x7189c0\n0x7189c4"]
    BB8["Block 8\n0x7189d4\n0x7189f8"]
    BB9["Block 9\n0x718a14\n0x718a14"]
    BB10["Block 10\n0x7189fc\n0x718a00"]
    BB11["Block 11\n0x718a0c\n0x718a10"]
    BB12["Block 12\n0x718a04\n0x718a08"]
    BB13["Block 13\n0x718a18\n0x718a20"]
    BB14["Block 14\n0x718a24\n0x718a2c"]
    BB15["Block 15\n0x718a30\n0x718a38"]
    BB16["Block 16\n0x718a3c\n0x718a40"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB16
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718970 | 0x718994 | 0 | 6 |
| 1 | 0x7189b0 | 0x7189b0 | 1 | 1 |
| 2 | 0x718998 | 0x71899c | 1 | 1 |
| 3 | 0x7189a8 | 0x7189ac | 1 | 1 |
| 4 | 0x7189a0 | 0x7189a4 | 1 | 1 |
| 5 | 0x7189b4 | 0x7189bc | 5 | 2 |
| 6 | 0x7189c8 | 0x7189d0 | 1 | 1 |
| 7 | 0x7189c0 | 0x7189c4 | 1 | 1 |
| 8 | 0x7189d4 | 0x7189f8 | 3 | 6 |
| 9 | 0x718a14 | 0x718a14 | 1 | 1 |
| 10 | 0x7189fc | 0x718a00 | 1 | 1 |
| 11 | 0x718a0c | 0x718a10 | 1 | 1 |
| 12 | 0x718a04 | 0x718a08 | 1 | 1 |
| 13 | 0x718a18 | 0x718a20 | 5 | 2 |
| 14 | 0x718a24 | 0x718a2c | 1 | 0 |
| 15 | 0x718a30 | 0x718a38 | 1 | 1 |
| 16 | 0x718a3c | 0x718a40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x718970\n0x71897b"]
    BB1["Block 1\n0x71897c\n0x718993"]
    BB2["Block 2\n0x718994\n0x718997"]
    BB3["Block 3\n0x718998\n0x71899f"]
    BB4["Block 4\n0x7189a0\n0x7189a7"]
    BB5["Block 5\n0x7189a8\n0x7189af"]
    BB6["Block 6\n0x7189b0\n0x7189b3"]
    BB7["Block 7\n0x7189b4\n0x7189bf"]
    BB8["Block 8\n0x7189c0\n0x7189c7"]
    BB9["Block 9\n0x7189c8\n0x7189d3"]
    BB10["Block 10\n0x7189d4\n0x7189df"]
    BB11["Block 11\n0x7189e0\n0x7189f7"]
    BB12["Block 12\n0x7189f8\n0x7189fb"]
    BB13["Block 13\n0x7189fc\n0x718a03"]
    BB14["Block 14\n0x718a04\n0x718a0b"]
    BB15["Block 15\n0x718a0c\n0x718a13"]
    BB16["Block 16\n0x718a14\n0x718a17"]
    BB17["Block 17\n0x718a18\n0x718a23"]
    BB18["Block 18\n0x718a24\n0x718a2f"]
    BB19["Block 19\n0x718a30\n0x718a3b"]
    BB20["Block 20\n0x718a3c\n0x718a43"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB20
    BB12 -->|"COMPUTED JUMP"| BB17
    BB12 -->|"COMPUTED JUMP"| BB14
    BB12 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718970 | 0x71897b | 3 |
| 1 | 0x71897c | 0x718993 | 6 |
| 2 | 0x718994 | 0x718997 | 1 |
| 3 | 0x718998 | 0x71899f | 2 |
| 4 | 0x7189a0 | 0x7189a7 | 2 |
| 5 | 0x7189a8 | 0x7189af | 2 |
| 6 | 0x7189b0 | 0x7189b3 | 1 |
| 7 | 0x7189b4 | 0x7189bf | 3 |
| 8 | 0x7189c0 | 0x7189c7 | 2 |
| 9 | 0x7189c8 | 0x7189d3 | 3 |
| 10 | 0x7189d4 | 0x7189df | 3 |
| 11 | 0x7189e0 | 0x7189f7 | 6 |
| 12 | 0x7189f8 | 0x7189fb | 1 |
| 13 | 0x7189fc | 0x718a03 | 2 |
| 14 | 0x718a04 | 0x718a0b | 2 |
| 15 | 0x718a0c | 0x718a13 | 2 |
| 16 | 0x718a14 | 0x718a17 | 1 |
| 17 | 0x718a18 | 0x718a23 | 3 |
| 18 | 0x718a24 | 0x718a2f | 3 |
| 19 | 0x718a30 | 0x718a3b | 3 |
| 20 | 0x718a3c | 0x718a43 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 8 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 8 | 16 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 8, 5, 4, 3, 2, 1 | out_edges=6 |
| cfg_multiway | 8 | — | 6 | 0..5 | 16, 13, 12, 11, 10, 9 | out_edges=6 |
| indirect_branch | 0 | 0x718994 | None | unknown |  | branchind_only |
| jump_table_candidate | 8 | 0x7189f8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iDoorOpposite | int |
| parameter | iDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarDoorInUse["IsCarDoorInUse"]
    IsCarDoorInUse_caller["IsCarDoorInUse"]
    IsCarDoorInUse_caller --> IsCarDoorInUse
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarDoorInUse` | `CCarEnterExit` | `0x324560` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943360` | — | — | DATA | No | Yes |
| `0x32456c` | CCarEnterExit::IsCarDoorInUse | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817c8` | — | — | INDIRECTION | No | Yes |
| `0x8f5a38` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```


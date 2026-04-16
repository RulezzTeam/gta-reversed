# Function: `Load`

> **Qualified Name:** `CGameLogic::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f130` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x67f130` .. `0x67f1f7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3202
DWARF DIE: cf2da8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67f130
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: float * | float
 * TYPE: CVector * | CVector
 * TYPE: long | long
 */

/* savegame_overlay.cpp:3202
   DWARF DIE: cf2da8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGameLogic::Load(void)

{
  CVector *pData;
  float *pData_00;
  long lVar1;
  
                    /* Unresolved local var: Int32 C@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&NumAfterDeathStartPoints,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&bPenaltyForDeathApplies,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&bPenaltyForArrestApplies,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&GameState,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&TimeOfLastEvent,4);
  if (0 < NumAfterDeathStartPoints) {
    pData = AfterDeathStartPoints;
    pData_00 = AfterDeathStartPointOrientations;
    lVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(pData,0xc);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      CGenericGameStorage::_LoadDataFromWorkBuffer(pData_00,4);
      lVar1 = lVar1 + 1;
      pData = pData + 1;
      pData_00 = pData_00 + 1;
    } while (lVar1 < NumAfterDeathStartPoints);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f150` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000006c, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x67f150` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67f150` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xa82144, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67f160` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000004c, 8), (const, 0x1, 4)` | Direct function call |
| 4 | `0x67f160` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67f160` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x95f82c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67f170` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000054, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x67f170` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67f170` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x95f82d, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x67f180` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000005c, 8), (const, 0x1, 4)` | Direct function call |
| 10 | `0x67f180` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67f180` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xa82111, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x67f190` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000064, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x67f190` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67f190` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xa82114, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x67f19c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa82144, 4)` | Signed integer less-than (<) |
| 16 | `0x67f19c` | **CBRANCH** | `` | `(ram, 0x67f1e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x67f1a8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xa82148, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67f1ac` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xa82208, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67f1b0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x67f1b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x67f1b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x67f1b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x67f1b4` | **MULTIEQUAL** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (ram, 0xa82144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x67f1bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x40a0, 8), (const, 0xc, 4)` | Direct function call |
| 25 | `0x67f1bc` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67f1c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x40a8, 8), (const, 0x4, 4)` | Direct function call |
| 27 | `0x67f1c8` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67f1cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa82144, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x67f1d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x67f1d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x67f1d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x67f1e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 33 | `0x67f1e0` | **CBRANCH** | `` | `(ram, 0x67f1b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x67f1e4` | **MULTIEQUAL** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (ram, 0xa82144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x67f1f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x67f1f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x67f1f4` | **COPY** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData_00 | (unique, 0x23700, 8) | ? | — | 326 | 406 | 80 |
| pData_00 | (register, 0x40a8, 8) | ? | — | 87 | 406 | 319 |
| pData_00 | (register, 0x40a8, 8) | ? | — | 76 | 326 | 250 |
| pData | (unique, 0x23700, 8) | ? | — | 324 | 405 | 81 |
| pData | (register, 0x40a0, 8) | ? | — | 83 | 405 | 322 |
| pData | (register, 0x40a0, 8) | ? | — | 74 | 324 | 250 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 94 | 328 | 234 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 94 | 328 | 234 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 77 | 328 | 251 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pData_00 | (register, 0x40a8, 8) | 0x67f1b4 | CALL@0x67f1c8, PTRADD@0x67f1d8 |
| pData | (register, 0x40a0, 8) | 0x67f1b4 | CALL@0x67f1bc, PTRADD@0x67f1d4 |
| lVar1 | (register, 0x40b0, 8) | 0x67f1b4 | INT_ADD@0x67f1d0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67f130 | — |
| block_1 | BlockNode | B1 | 0x67f1a0 | — |
| block_2 | BlockNode | B2 | 0x67f1b4 | — |
| block_3 | BlockNode | B3 | 0x67f1e4 | — |
| stmt_0 | StmtNode | call | 0x67f150 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000006c, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67f150 | 1 |
| expr_3 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67f150 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xa82144, 8) | — | — |
| stmt_6 | StmtNode | call | 0x67f160 | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000004c, 8), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67f160 | 4 |
| expr_9 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67f160 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x95f82c, 8) | — | — |
| stmt_12 | StmtNode | call | 0x67f170 | 6 |
| expr_13 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000054, 8), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f170 | 7 |
| expr_15 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67f170 | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x95f82d, 8) | — | — |
| stmt_18 | StmtNode | call | 0x67f180 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000005c, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67f180 | 10 |
| expr_21 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67f180 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xa82111, 8) | — | — |
| stmt_24 | StmtNode | call | 0x67f190 | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000064, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67f190 | 13 |
| expr_27 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67f190 | 14 |
| expr_29 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xa82114, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67f19c | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa82144, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x67f19c | 16 |
| expr_33 | ExprNode | None (ram, 0x67f1e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x67f1a8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xa82148, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67f1ac | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xa82208, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67f1b0 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67f1b4 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67f1b4 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67f1b4 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67f1b4 | 23 |
| expr_47 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (ram, 0xa82144, 4) | — | — |
| stmt_48 | StmtNode | call | 0x67f1bc | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x40a0, 8), (const, 0xc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67f1bc | 25 |
| expr_51 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | call | 0x67f1c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x40a8, 8), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67f1c8 | 27 |
| expr_55 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67f1cc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (ram, 0xa82144, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67f1d0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67f1d4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67f1d8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67f1e0 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x67f1e0 | 33 |
| expr_67 | ExprNode | None (ram, 0x67f1b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x67f1e4 | 34 |
| expr_69 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (ram, 0xa82144, 4) | — | — |
| stmt_70 | StmtNode | return | 0x67f1f4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x67f1f4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x67f1f4 | 37 |
| expr_75 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f150 | (ram, 0x3232b0, 8)((unique, 0x1000006c, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000006c, 8), (const, 0x4, 4) | inferred |
| 1 | 0x67f150 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x1f, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x67f150 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xa82144, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xa82144, 8) | inferred |
| 3 | 0x67f160 | (ram, 0x3232b0, 8)((unique, 0x1000004c, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000004c, 8), (const, 0x1, 4) | inferred |
| 4 | 0x67f160 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x25, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x25, 4) | inferred |
| 5 | 0x67f160 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x95f82c, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x95f82c, 8) | inferred |
| 6 | 0x67f170 | (ram, 0x3232b0, 8)((unique, 0x10000054, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000054, 8), (const, 0x1, 4) | inferred |
| 7 | 0x67f170 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x2b, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x67f170 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x95f82d, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x95f82d, 8) | inferred |
| 9 | 0x67f180 | (ram, 0x3232b0, 8)((unique, 0x1000005c, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000005c, 8), (const, 0x1, 4) | inferred |
| 10 | 0x67f180 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x31, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x31, 4) | inferred |
| 11 | 0x67f180 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xa82111, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xa82111, 8) | inferred |
| 12 | 0x67f190 | (ram, 0x3232b0, 8)((unique, 0x10000064, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000064, 8), (const, 0x4, 4) | inferred |
| 13 | 0x67f190 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x37, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x37, 4) | inferred |
| 14 | 0x67f190 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xa82114, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xa82114, 8) | inferred |
| 15 | 0x67f19c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa82144, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa82144, 4) | inferred |
| 16 | 0x67f19c | if ((unique, 0x2400, 1)) goto (ram, 0x67f1e4, 1) |  | (ram, 0x67f1e4, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x67f1a8 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa82148, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xa82148, 8) | inferred |
| 18 | 0x67f1ac | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa82208, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xa82208, 8) | inferred |
| 19 | 0x67f1b0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x67f1b4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x67f1b4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x67f1b4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x67f1b4 | (ram, 0xa82144, 4) = phi((ram, 0xa82144, 4), (ram, 0xa82144, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (ram, 0xa82144, 4) | inferred |
| 24 | 0x67f1bc | (ram, 0x3232b0, 8)((register, 0x40a0, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x40a0, 8), (const, 0xc, 4) | inferred |
| 25 | 0x67f1bc | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x53, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x53, 4) | inferred |
| 26 | 0x67f1c8 | (ram, 0x3232b0, 8)((register, 0x40a8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x40a8, 8), (const, 0x4, 4) | inferred |
| 27 | 0x67f1c8 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x57, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x57, 4) | inferred |
| 28 | 0x67f1cc | (register, 0x4040, 8) = int_sext((ram, 0xa82144, 4)) | (register, 0x4040, 8) | (ram, 0xa82144, 4) | inferred |
| 29 | 0x67f1d0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 30 | 0x67f1d4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 31 | 0x67f1d8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x67f1e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x67f1e0 | if ((unique, 0x2400, 1)) goto (ram, 0x67f1b4, 1) |  | (ram, 0x67f1b4, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x67f1e4 | (ram, 0xa82144, 4) = phi((ram, 0xa82144, 4), (ram, 0xa82144, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (ram, 0xa82144, 4) | inferred |
| 35 | 0x67f1f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x67f1f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x67f1f4 | (ram, 0xa82144, 4) = copy((ram, 0xa82144, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67f130\n0x67f19c"]
    BB1["Block 1\n0x67f1a0\n0x67f1b0"]
    BB2["Block 2\n0x67f1b4\n0x67f1e0"]
    BB3["Block 3\n0x67f1e4\n0x67f1f4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f130 | 0x67f19c | 0 | 2 |
| 1 | 0x67f1a0 | 0x67f1b0 | 1 | 1 |
| 2 | 0x67f1b4 | 0x67f1e0 | 2 | 2 |
| 3 | 0x67f1e4 | 0x67f1f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67f130\n0x67f19f"]
    BB1["Block 1\n0x67f1a0\n0x67f1b3"]
    BB2["Block 2\n0x67f1b4\n0x67f1e3"]
    BB3["Block 3\n0x67f1e4\n0x67f1f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67f130 | 0x67f19f | 28 |
| 1 | 0x67f1a0 | 0x67f1b3 | 5 |
| 2 | 0x67f1b4 | 0x67f1e3 | 12 |
| 3 | 0x67f1e4 | 0x67f1f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CGameLogic` | `0x3214a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f150` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f160` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f170` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f180` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f190` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f1bc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f1c8` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b00` | — | — | DATA | No | Yes |
| `0x3214ac` | CGameLogic::Load | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x87c180` | — | — | INDIRECTION | No | Yes |
| `0x8df938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGameLogic::Load | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```


# Function: `Shutdown`

> **Qualified Name:** `CTempColModels::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a67a4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTempColModels` |
| **Class** | `CTempColModels` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x4a67a4` .. `0x4a68ef` |

## Function Metadata

**Comment:**

TempColModels.cpp:27
DWARF DIE: 4c26f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a67a4
 * Qualified namespace: CTempColModels
 * Class / struct (namespace): CTempColModels
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCollisionVolumes @ 0x3249b0 | CColModel
 */

/* TempColModels.cpp:27
   DWARF DIE: 4c26f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTempColModels::Shutdown(void)

{
  CColModel::RemoveCollisionVolumes(&ms_colModelBBox);
  CColModel::RemoveCollisionVolumes(&ms_colModelPed1);
  CColModel::RemoveCollisionVolumes(&ms_colModelPed2);
  CColModel::RemoveCollisionVolumes(&ms_colModelDoor1);
  CColModel::RemoveCollisionVolumes(&ms_colModelBumper1);
  CColModel::RemoveCollisionVolumes(&ms_colModelPanel1);
  CColModel::RemoveCollisionVolumes(&ms_colModelBonnet1);
  CColModel::RemoveCollisionVolumes(&ms_colModelBoot1);
  CColModel::RemoveCollisionVolumes(&ms_colModelWheel1);
  CColModel::RemoveCollisionVolumes(&ms_colModelBodyPart1);
  CColModel::RemoveCollisionVolumes(&ms_colModelBodyPart2);
  CColModel::RemoveCollisionVolumes(&ms_colModelWeapon);
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt32 i@[???] */
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 1);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 2);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 3);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 4);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 5);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 6);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 7);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 8);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 9);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 10);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0xb);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0xc);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0xd);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0xe);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0xf);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0x10);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0x11);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0x12);
  CColModel::RemoveCollisionVolumes(ms_colModelCutObj + 0x13);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a67b8` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000120, 8)` | Direct function call |
| 1 | `0x4a67b8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xa760c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a67c4` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000260, 8)` | Direct function call |
| 3 | `0x4a67c4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0xa76560, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a67d0` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000268, 8)` | Direct function call |
| 5 | `0x4a67d0` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xa76598, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a67dc` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000270, 8)` | Direct function call |
| 7 | `0x4a67dc` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0xa765d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a67e8` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000278, 8)` | Direct function call |
| 9 | `0x4a67e8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xa76608, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a67f4` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000280, 8)` | Direct function call |
| 11 | `0x4a67f4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0xa76640, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a6800` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000288, 8)` | Direct function call |
| 13 | `0x4a6800` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xa76678, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a680c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000290, 8)` | Direct function call |
| 15 | `0x4a680c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0xa766b0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a6818` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000298, 8)` | Direct function call |
| 17 | `0x4a6818` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xa766e8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a6824` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100002a0, 8)` | Direct function call |
| 19 | `0x4a6824` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0xa76720, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a6830` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100002a8, 8)` | Direct function call |
| 21 | `0x4a6830` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0xa76758, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a683c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100002b0, 8)` | Direct function call |
| 23 | `0x4a683c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0xa76790, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a684c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000128, 8)` | Direct function call |
| 25 | `0x4a684c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a6854` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000138, 8)` | Direct function call |
| 27 | `0x4a6854` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a6854` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4a685c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000148, 8)` | Direct function call |
| 30 | `0x4a685c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a685c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4a6864` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000158, 8)` | Direct function call |
| 33 | `0x4a6864` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a6864` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4a686c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000168, 8)` | Direct function call |
| 36 | `0x4a686c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a686c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4a6874` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000178, 8)` | Direct function call |
| 39 | `0x4a6874` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a6874` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4a687c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000188, 8)` | Direct function call |
| 42 | `0x4a687c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a687c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4a6884` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000198, 8)` | Direct function call |
| 45 | `0x4a6884` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a6884` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4a688c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100001a8, 8)` | Direct function call |
| 48 | `0x4a688c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a688c` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4a6894` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 51 | `0x4a6894` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a6894` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4a689c` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100001c8, 8)` | Direct function call |
| 54 | `0x4a689c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a689c` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4a68a4` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100001d8, 8)` | Direct function call |
| 57 | `0x4a68a4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a68a4` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4a68ac` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100001e8, 8)` | Direct function call |
| 60 | `0x4a68ac` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a68ac` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4a68b4` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x100001f8, 8)` | Direct function call |
| 63 | `0x4a68b4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a68b4` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4a68bc` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000208, 8)` | Direct function call |
| 66 | `0x4a68bc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a68bc` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4a68c4` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000218, 8)` | Direct function call |
| 69 | `0x4a68c4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a68c4` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4a68cc` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000228, 8)` | Direct function call |
| 72 | `0x4a68cc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a68cc` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4a68d4` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000238, 8)` | Direct function call |
| 75 | `0x4a68d4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a68d4` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4a68dc` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000248, 8)` | Direct function call |
| 78 | `0x4a68dc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a68dc` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4a68ec` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000258, 8)` | Direct function call |
| 81 | `0x4a68ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x4a68ec` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a68ec` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a67a4 | — |
| stmt_0 | StmtNode | call | 0x4a67b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000120, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a67b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xa760c8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4a67c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000260, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a67c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000260, 8) (const, 0x0, 8), (const, 0xa76560, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4a67d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000268, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a67d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000268, 8) (const, 0x0, 8), (const, 0xa76598, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4a67dc | 6 |
| expr_13 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000270, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a67dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000270, 8) (const, 0x0, 8), (const, 0xa765d0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4a67e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000278, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a67e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000278, 8) (const, 0x0, 8), (const, 0xa76608, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4a67f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000280, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a67f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000280, 8) (const, 0x0, 8), (const, 0xa76640, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4a6800 | 12 |
| expr_25 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000288, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6800 | 13 |
| expr_27 | ExprNode | (unique, 0x10000288, 8) (const, 0x0, 8), (const, 0xa76678, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4a680c | 14 |
| expr_29 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000290, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a680c | 15 |
| expr_31 | ExprNode | (unique, 0x10000290, 8) (const, 0x0, 8), (const, 0xa766b0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4a6818 | 16 |
| expr_33 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000298, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a6818 | 17 |
| expr_35 | ExprNode | (unique, 0x10000298, 8) (const, 0x0, 8), (const, 0xa766e8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4a6824 | 18 |
| expr_37 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100002a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6824 | 19 |
| expr_39 | ExprNode | (unique, 0x100002a0, 8) (const, 0x0, 8), (const, 0xa76720, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4a6830 | 20 |
| expr_41 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a6830 | 21 |
| expr_43 | ExprNode | (unique, 0x100002a8, 8) (const, 0x0, 8), (const, 0xa76758, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4a683c | 22 |
| expr_45 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a683c | 23 |
| expr_47 | ExprNode | (unique, 0x100002b0, 8) (const, 0x0, 8), (const, 0xa76790, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4a684c | 24 |
| expr_49 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000128, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a684c | 25 |
| expr_51 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4a6854 | 26 |
| expr_53 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000138, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a6854 | 27 |
| expr_55 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a6854 | 28 |
| expr_57 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_58 | StmtNode | call | 0x4a685c | 29 |
| expr_59 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000148, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a685c | 30 |
| expr_61 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a685c | 31 |
| expr_63 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_64 | StmtNode | call | 0x4a6864 | 32 |
| expr_65 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000158, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a6864 | 33 |
| expr_67 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a6864 | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_70 | StmtNode | call | 0x4a686c | 35 |
| expr_71 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000168, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a686c | 36 |
| expr_73 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a686c | 37 |
| expr_75 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_76 | StmtNode | call | 0x4a6874 | 38 |
| expr_77 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000178, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a6874 | 39 |
| expr_79 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a6874 | 40 |
| expr_81 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_82 | StmtNode | call | 0x4a687c | 41 |
| expr_83 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000188, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a687c | 42 |
| expr_85 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a687c | 43 |
| expr_87 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_88 | StmtNode | call | 0x4a6884 | 44 |
| expr_89 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000198, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a6884 | 45 |
| expr_91 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a6884 | 46 |
| expr_93 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_94 | StmtNode | call | 0x4a688c | 47 |
| expr_95 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100001a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a688c | 48 |
| expr_97 | ExprNode | (unique, 0x100001a0, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a688c | 49 |
| expr_99 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_100 | StmtNode | call | 0x4a6894 | 50 |
| expr_101 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a6894 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a6894 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_106 | StmtNode | call | 0x4a689c | 53 |
| expr_107 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100001c8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a689c | 54 |
| expr_109 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a689c | 55 |
| expr_111 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x3... | — | — |
| stmt_112 | StmtNode | call | 0x4a68a4 | 56 |
| expr_113 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a68a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a68a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x3... | — | — |
| stmt_118 | StmtNode | call | 0x4a68ac | 59 |
| expr_119 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a68ac | 60 |
| expr_121 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a68ac | 61 |
| expr_123 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x3... | — | — |
| stmt_124 | StmtNode | call | 0x4a68b4 | 62 |
| expr_125 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a68b4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a68b4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x3... | — | — |
| stmt_130 | StmtNode | call | 0x4a68bc | 65 |
| expr_131 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000208, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a68bc | 66 |
| expr_133 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a68bc | 67 |
| expr_135 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x3... | — | — |
| stmt_136 | StmtNode | call | 0x4a68c4 | 68 |
| expr_137 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000218, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a68c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a68c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x3... | — | — |
| stmt_142 | StmtNode | call | 0x4a68cc | 71 |
| expr_143 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000228, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a68cc | 72 |
| expr_145 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a68cc | 73 |
| expr_147 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | call | 0x4a68d4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000238, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a68d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a68d4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | call | 0x4a68dc | 77 |
| expr_155 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000248, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a68dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000240, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a68dc | 79 |
| expr_159 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_160 | StmtNode | call | 0x4a68ec | 80 |
| expr_161 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000258, 8) | — | — |
| stmt_162 | StmtNode | return | 0x4a68ec | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a68ec | 82 |
| expr_165 | ExprNode | (unique, 0x10000250, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a68ec | 83 |
| expr_167 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a67b8 | (ram, 0x3249b0, 8)((unique, 0x10000120, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000120, 8) | inferred |
| 1 | 0x4a67b8 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xa760c8, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xa760c8, 8) | inferred |
| 2 | 0x4a67c4 | (ram, 0x3249b0, 8)((unique, 0x10000260, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000260, 8) | inferred |
| 3 | 0x4a67c4 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0xa76560, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0xa76560, 8) | inferred |
| 4 | 0x4a67d0 | (ram, 0x3249b0, 8)((unique, 0x10000268, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000268, 8) | inferred |
| 5 | 0x4a67d0 | (unique, 0x10000268, 8) = ptrsub((const, 0x0, 8), (const, 0xa76598, 8)) | (unique, 0x10000268, 8) | (const, 0x0, 8), (const, 0xa76598, 8) | inferred |
| 6 | 0x4a67dc | (ram, 0x3249b0, 8)((unique, 0x10000270, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000270, 8) | inferred |
| 7 | 0x4a67dc | (unique, 0x10000270, 8) = ptrsub((const, 0x0, 8), (const, 0xa765d0, 8)) | (unique, 0x10000270, 8) | (const, 0x0, 8), (const, 0xa765d0, 8) | inferred |
| 8 | 0x4a67e8 | (ram, 0x3249b0, 8)((unique, 0x10000278, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000278, 8) | inferred |
| 9 | 0x4a67e8 | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0xa76608, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0xa76608, 8) | inferred |
| 10 | 0x4a67f4 | (ram, 0x3249b0, 8)((unique, 0x10000280, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000280, 8) | inferred |
| 11 | 0x4a67f4 | (unique, 0x10000280, 8) = ptrsub((const, 0x0, 8), (const, 0xa76640, 8)) | (unique, 0x10000280, 8) | (const, 0x0, 8), (const, 0xa76640, 8) | inferred |
| 12 | 0x4a6800 | (ram, 0x3249b0, 8)((unique, 0x10000288, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000288, 8) | inferred |
| 13 | 0x4a6800 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xa76678, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xa76678, 8) | inferred |
| 14 | 0x4a680c | (ram, 0x3249b0, 8)((unique, 0x10000290, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000290, 8) | inferred |
| 15 | 0x4a680c | (unique, 0x10000290, 8) = ptrsub((const, 0x0, 8), (const, 0xa766b0, 8)) | (unique, 0x10000290, 8) | (const, 0x0, 8), (const, 0xa766b0, 8) | inferred |
| 16 | 0x4a6818 | (ram, 0x3249b0, 8)((unique, 0x10000298, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000298, 8) | inferred |
| 17 | 0x4a6818 | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0xa766e8, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0xa766e8, 8) | inferred |
| 18 | 0x4a6824 | (ram, 0x3249b0, 8)((unique, 0x100002a0, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100002a0, 8) | inferred |
| 19 | 0x4a6824 | (unique, 0x100002a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76720, 8)) | (unique, 0x100002a0, 8) | (const, 0x0, 8), (const, 0xa76720, 8) | inferred |
| 20 | 0x4a6830 | (ram, 0x3249b0, 8)((unique, 0x100002a8, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100002a8, 8) | inferred |
| 21 | 0x4a6830 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa76758, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0xa76758, 8) | inferred |
| 22 | 0x4a683c | (ram, 0x3249b0, 8)((unique, 0x100002b0, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100002b0, 8) | inferred |
| 23 | 0x4a683c | (unique, 0x100002b0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76790, 8)) | (unique, 0x100002b0, 8) | (const, 0x0, 8), (const, 0xa76790, 8) | inferred |
| 24 | 0x4a684c | (ram, 0x3249b0, 8)((unique, 0x10000128, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000128, 8) | inferred |
| 25 | 0x4a684c | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 26 | 0x4a6854 | (ram, 0x3249b0, 8)((unique, 0x10000138, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000138, 8) | inferred |
| 27 | 0x4a6854 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 28 | 0x4a6854 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 29 | 0x4a685c | (ram, 0x3249b0, 8)((unique, 0x10000148, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000148, 8) | inferred |
| 30 | 0x4a685c | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 31 | 0x4a685c | (unique, 0x10000148, 8) = ptradd((unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 32 | 0x4a6864 | (ram, 0x3249b0, 8)((unique, 0x10000158, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000158, 8) | inferred |
| 33 | 0x4a6864 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 34 | 0x4a6864 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 35 | 0x4a686c | (ram, 0x3249b0, 8)((unique, 0x10000168, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000168, 8) | inferred |
| 36 | 0x4a686c | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 37 | 0x4a686c | (unique, 0x10000168, 8) = ptradd((unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x38, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x38, 8) | inferred |
| 38 | 0x4a6874 | (ram, 0x3249b0, 8)((unique, 0x10000178, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000178, 8) | inferred |
| 39 | 0x4a6874 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 40 | 0x4a6874 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x38, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x38, 8) | inferred |
| 41 | 0x4a687c | (ram, 0x3249b0, 8)((unique, 0x10000188, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000188, 8) | inferred |
| 42 | 0x4a687c | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 43 | 0x4a687c | (unique, 0x10000188, 8) = ptradd((unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x38, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x6, 8), (const, 0x38, 8) | inferred |
| 44 | 0x4a6884 | (ram, 0x3249b0, 8)((unique, 0x10000198, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000198, 8) | inferred |
| 45 | 0x4a6884 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 46 | 0x4a6884 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x38, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x38, 8) | inferred |
| 47 | 0x4a688c | (ram, 0x3249b0, 8)((unique, 0x100001a8, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100001a8, 8) | inferred |
| 48 | 0x4a688c | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 49 | 0x4a688c | (unique, 0x100001a8, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x38, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x38, 8) | inferred |
| 50 | 0x4a6894 | (ram, 0x3249b0, 8)((unique, 0x100001b8, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100001b8, 8) | inferred |
| 51 | 0x4a6894 | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 52 | 0x4a6894 | (unique, 0x100001b8, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x38, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x38, 8) | inferred |
| 53 | 0x4a689c | (ram, 0x3249b0, 8)((unique, 0x100001c8, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100001c8, 8) | inferred |
| 54 | 0x4a689c | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 55 | 0x4a689c | (unique, 0x100001c8, 8) = ptradd((unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x38, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0xa, 8), (const, 0x38, 8) | inferred |
| 56 | 0x4a68a4 | (ram, 0x3249b0, 8)((unique, 0x100001d8, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100001d8, 8) | inferred |
| 57 | 0x4a68a4 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 58 | 0x4a68a4 | (unique, 0x100001d8, 8) = ptradd((unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x38, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x38, 8) | inferred |
| 59 | 0x4a68ac | (ram, 0x3249b0, 8)((unique, 0x100001e8, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100001e8, 8) | inferred |
| 60 | 0x4a68ac | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 61 | 0x4a68ac | (unique, 0x100001e8, 8) = ptradd((unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x38, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0xc, 8), (const, 0x38, 8) | inferred |
| 62 | 0x4a68b4 | (ram, 0x3249b0, 8)((unique, 0x100001f8, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x100001f8, 8) | inferred |
| 63 | 0x4a68b4 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 64 | 0x4a68b4 | (unique, 0x100001f8, 8) = ptradd((unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x38, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0xd, 8), (const, 0x38, 8) | inferred |
| 65 | 0x4a68bc | (ram, 0x3249b0, 8)((unique, 0x10000208, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000208, 8) | inferred |
| 66 | 0x4a68bc | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 67 | 0x4a68bc | (unique, 0x10000208, 8) = ptradd((unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x38, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0xe, 8), (const, 0x38, 8) | inferred |
| 68 | 0x4a68c4 | (ram, 0x3249b0, 8)((unique, 0x10000218, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000218, 8) | inferred |
| 69 | 0x4a68c4 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 70 | 0x4a68c4 | (unique, 0x10000218, 8) = ptradd((unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x38, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x38, 8) | inferred |
| 71 | 0x4a68cc | (ram, 0x3249b0, 8)((unique, 0x10000228, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000228, 8) | inferred |
| 72 | 0x4a68cc | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 73 | 0x4a68cc | (unique, 0x10000228, 8) = ptradd((unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x38, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x10, 8), (const, 0x38, 8) | inferred |
| 74 | 0x4a68d4 | (ram, 0x3249b0, 8)((unique, 0x10000238, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000238, 8) | inferred |
| 75 | 0x4a68d4 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 76 | 0x4a68d4 | (unique, 0x10000238, 8) = ptradd((unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x38, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x11, 8), (const, 0x38, 8) | inferred |
| 77 | 0x4a68dc | (ram, 0x3249b0, 8)((unique, 0x10000248, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000248, 8) | inferred |
| 78 | 0x4a68dc | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 79 | 0x4a68dc | (unique, 0x10000248, 8) = ptradd((unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x38, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x12, 8), (const, 0x38, 8) | inferred |
| 80 | 0x4a68ec | (ram, 0x3249b0, 8)((unique, 0x10000258, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000258, 8) | inferred |
| 81 | 0x4a68ec | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x4a68ec | (unique, 0x10000250, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000250, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 83 | 0x4a68ec | (unique, 0x10000258, 8) = ptradd((unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x38, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x13, 8), (const, 0x38, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a67a4\n0x4a68ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a67a4 | 0x4a68ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a67a4\n0x4a68ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a67a4 | 0x4a68ef | 83 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CTempColModels` | `0x31e020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a67b8` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a67c4` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a67d0` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a67dc` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a67e8` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a67f4` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6800` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a680c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6818` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6824` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6830` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a683c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a684c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6854` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a685c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6864` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a686c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6874` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a687c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6884` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a688c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a6894` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a689c` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68a4` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68ac` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68b4` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68bc` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68c4` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68cc` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68d4` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68dc` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a68ec` | No | Yes | RemoveCollisionVolumes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400c0` | — | — | DATA | No | Yes |
| `0x31e02c` | CTempColModels::Shutdown | CTempColModels | COMPUTED_CALL | Yes | Yes |
| `0x871140` | — | — | INDIRECTION | No | Yes |
| `0x8b1e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTempColModels::Shutdown | CTempColModels | WRITE | Yes | Yes |

## Class Context: `CTempColModels`

```mermaid
classDiagram
    class CTempColModels {
        undefined ?
        Shutdown()
        Shutdown()
        Initialise()
    }
    note "No inheritance relations found"
```


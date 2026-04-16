# Function: `DoScriptSetupAfterPoolsHaveLoaded`

> **Qualified Name:** `CTheScripts::DoScriptSetupAfterPoolsHaveLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67ef94` |
| **Signature** | `void DoScriptSetupAfterPoolsHaveLoaded(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x67ef94` .. `0x67effb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3164
DWARF DIE: cf1de7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67ef94
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DoScriptSetupAfterPoolsHaveLoaded(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptConnectLodsFunction @ 0x324bc0 | CTheScripts
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* savegame_overlay.cpp:3164
   DWARF DIE: cf1de7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::DoScriptSetupAfterPoolsHaveLoaded(void)

{
  int ObjectId2;
  Int32 ObjectId1;
  bool bVar1;
  long lVar2;
  
                    /* Unresolved local var: UInt32 loop@[???] */
  lVar2 = 0;
  do {
    ObjectId1 = *(Int32 *)((long)&ScriptConnectLodsObjects[0].Object1ID + lVar2);
    if (ObjectId1 != -1) {
      ObjectId2 = *(int *)((long)&ScriptConnectLodsObjects[0].Object2ID + lVar2);
      if ((ObjectId2 != -1) && (bVar1 = ScriptConnectLodsFunction(ObjectId1,ObjectId2), !bVar1)) {
        *(undefined4 *)((long)&ScriptConnectLodsObjects[0].Object1ID + lVar2) = 0xffffffff;
        *(undefined4 *)((long)&ScriptConnectLodsObjects[0].Object2ID + lVar2) = 0xffffffff;
      }
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x50);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67efac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x67efb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x67efb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x67efb4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67efb4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x67efb4` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (register, 0x4098, 8)` | Integer addition |
| 6 | `0x67efb4` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 7 | `0x67efb4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 8 | `0x67efb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x67efbc` | **CBRANCH** | `` | `(ram, 0x67efe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x67efc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x67efc4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x67efc4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000024, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x67efc4` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (register, 0x4098, 8)` | Integer addition |
| 14 | `0x67efc4` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 15 | `0x67efc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 16 | `0x67efc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 17 | `0x67efcc` | **CBRANCH** | `` | `(ram, 0x67efe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x67efd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324bc0, 8), (unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 19 | `0x67efd4` | **CBRANCH** | `` | `(ram, 0x67efe0, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 20 | `0x67efd4` | **BOOL_NEGATE** | `(unique, 0x10000013, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 21 | `0x67efd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 22 | `0x67efd8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x67efd8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x67efd8` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (register, 0x4098, 8)` | Integer addition |
| 25 | `0x67efd8` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 26 | `0x67efd8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 27 | `0x67efdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 28 | `0x67efdc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x67efdc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x67efdc` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (register, 0x4098, 8)` | Integer addition |
| 31 | `0x67efdc` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 32 | `0x67efdc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 33 | `0x67efe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x67efe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x50, 8)` | Integer inequality comparison (!=) |
| 35 | `0x67efe8` | **CBRANCH** | `` | `(ram, 0x67efb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x67eff8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 69 | 235 | 166 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 86 | 205 | 119 |
| lVar2 | (register, 0x4098, 8) | ? | — | 86 | 253 | 167 |
| lVar2 | (register, 0x4098, 8) | ? | — | 28 | 205 | 177 |
| ObjectId2 | (unique, 0x48f00, 4) | ? | — | 55 | 69 | 14 |
| ObjectId1 | (unique, 0x49a00, 4) | ? | — | 34 | 69 | 35 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4098, 8) | 0x67efb4 | INT_ADD@0x67efb4, INT_ADD@0x67efc4, INT_ADD@0x67efd8, INT_ADD@0x67efdc, INT_ADD@0x67efe0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67ef94 | — |
| block_1 | BlockNode | B1 | 0x67efb4 | — |
| block_2 | BlockNode | B2 | 0x67efc0 | — |
| block_3 | BlockNode | B3 | 0x67efd0 | — |
| block_4 | BlockNode | B4 | 0x67efd8 | — |
| block_5 | BlockNode | B5 | 0x67efe0 | — |
| block_6 | BlockNode | B6 | 0x67efec | — |
| stmt_0 | StmtNode | assignment | 0x67efac | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x67efb4 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67efb4 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67efb4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xaff008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67efb4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67efb4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67efb4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000044, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67efb4 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67efb8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x67efbc | 9 |
| expr_19 | ExprNode | None (ram, 0x67efe0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x67efc4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67efc4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xaff008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67efc4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000024, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67efc4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67efc4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67efc4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67efc8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x67efcc | 17 |
| expr_35 | ExprNode | None (ram, 0x67efe0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x67efd0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x324bc0, 8), (unique, 0x49a00, 4), (unique, 0x48... | — | — |
| stmt_38 | StmtNode | branch | 0x67efd4 | 19 |
| expr_39 | ExprNode | None (ram, 0x67efe0, 1), (unique, 0x10000013, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x67efd4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000013, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | store | 0x67efd8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67efd8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xaff008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67efd8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67efd8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67efd8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67efd8 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_54 | StmtNode | store | 0x67efdc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67efdc | 28 |
| expr_57 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xaff008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x67efdc | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000034, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67efdc | 30 |
| expr_61 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67efdc | 31 |
| expr_63 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000094, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67efdc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67efe0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67efe4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x67efe8 | 35 |
| expr_71 | ExprNode | None (ram, 0x67efb4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | return | 0x67eff8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67efac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x67efb4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x67efb4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x67efb4 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xaff008, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xaff008, 8) | inferred |
| 4 | 0x67efb4 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 5 | 0x67efb4 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (register, 0x4098, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (register, 0x4098, 8) | exact |
| 6 | 0x67efb4 | (unique, 0x100000a4, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000044, 8) | inferred |
| 7 | 0x67efb4 | (unique, 0xe300, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8) | inferred |
| 8 | 0x67efb8 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x67efbc | if ((register, 0x108, 1)) goto (ram, 0x67efe0, 1) |  | (ram, 0x67efe0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x67efc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x67efc4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xaff008, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xaff008, 8) | inferred |
| 12 | 0x67efc4 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000024, 8), (const, 0x4, 8) | inferred |
| 13 | 0x67efc4 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (register, 0x4098, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (register, 0x4098, 8) | exact |
| 14 | 0x67efc4 | (unique, 0x100000b4, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000007c, 8) | inferred |
| 15 | 0x67efc4 | (unique, 0xc000, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8) | inferred |
| 16 | 0x67efc8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x67efcc | if ((register, 0x108, 1)) goto (ram, 0x67efe0, 1) |  | (ram, 0x67efe0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x67efd0 | (register, 0x4000, 1) = (ram, 0x324bc0, 8)((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x324bc0, 8), (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x67efd4 | if ((unique, 0x10000013, 1)) goto (ram, 0x67efe0, 1) |  | (ram, 0x67efe0, 1), (unique, 0x10000013, 1) | inferred |
| 20 | 0x67efd4 | (unique, 0x10000013, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000013, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x67efd8 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 22 | 0x67efd8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff008, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xaff008, 8) | inferred |
| 23 | 0x67efd8 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x67efd8 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (register, 0x4098, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (register, 0x4098, 8) | exact |
| 25 | 0x67efd8 | (unique, 0x100000c4, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000005c, 8) | inferred |
| 26 | 0x67efd8 | (unique, 0xe300, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8) | inferred |
| 27 | 0x67efdc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 28 | 0x67efdc | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xaff008, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xaff008, 8) | inferred |
| 29 | 0x67efdc | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x4, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000034, 8), (const, 0x4, 8) | inferred |
| 30 | 0x67efdc | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (register, 0x4098, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (register, 0x4098, 8) | exact |
| 31 | 0x67efdc | (unique, 0x100000d4, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000094, 8) | inferred |
| 32 | 0x67efdc | (unique, 0xc000, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8) | inferred |
| 33 | 0x67efe0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 34 | 0x67efe4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x50, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x50, 8) | inferred |
| 35 | 0x67efe8 | if ((register, 0x108, 1)) goto (ram, 0x67efb4, 1) |  | (ram, 0x67efb4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x67eff8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67ef94\n0x67efb0"]
    BB1["Block 1\n0x67efb4\n0x67efbc"]
    BB2["Block 2\n0x67efc0\n0x67efcc"]
    BB3["Block 3\n0x67efd0\n0x67efd4"]
    BB4["Block 4\n0x67efd8\n0x67efdc"]
    BB5["Block 5\n0x67efe0\n0x67efe8"]
    BB6["Block 6\n0x67efec\n0x67eff8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67ef94 | 0x67efb0 | 0 | 1 |
| 1 | 0x67efb4 | 0x67efbc | 2 | 2 |
| 2 | 0x67efc0 | 0x67efcc | 1 | 2 |
| 3 | 0x67efd0 | 0x67efd4 | 1 | 2 |
| 4 | 0x67efd8 | 0x67efdc | 1 | 1 |
| 5 | 0x67efe0 | 0x67efe8 | 4 | 2 |
| 6 | 0x67efec | 0x67eff8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67ef94\n0x67efb3"]
    BB1["Block 1\n0x67efb4\n0x67efbf"]
    BB2["Block 2\n0x67efc0\n0x67efcf"]
    BB3["Block 3\n0x67efd0\n0x67efd7"]
    BB4["Block 4\n0x67efd8\n0x67efdf"]
    BB5["Block 5\n0x67efe0\n0x67efeb"]
    BB6["Block 6\n0x67efec\n0x67effb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67ef94 | 0x67efb3 | 8 |
| 1 | 0x67efb4 | 0x67efbf | 3 |
| 2 | 0x67efc0 | 0x67efcf | 4 |
| 3 | 0x67efd0 | 0x67efd7 | 2 |
| 4 | 0x67efd8 | 0x67efdf | 2 |
| 5 | 0x67efe0 | 0x67efeb | 3 |
| 6 | 0x67efec | 0x67effb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324bc0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoScriptSetupAfterPoolsHaveLoaded["DoScriptSetupAfterPoolsHaveLoaded"]
    DoScriptSetupAfterPoolsHaveLoaded_caller["DoScriptSetupAfterPoolsHaveLoaded"]
    DoScriptSetupAfterPoolsHaveLoaded_caller --> DoScriptSetupAfterPoolsHaveLoaded
    ScriptConnectLodsFunction_callee["ScriptConnectLodsFunction"]
    DoScriptSetupAfterPoolsHaveLoaded -->|"call"| ScriptConnectLodsFunction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoScriptSetupAfterPoolsHaveLoaded` | `CTheScripts` | `0x32d030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptConnectLodsFunction` | `CTheScripts` | `0x324bc0` | `0x67efd0` | No | Yes | ScriptConnectLodsFunction |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478c8` | — | — | DATA | No | Yes |
| `0x32d03c` | CTheScripts::DoScriptSetupAfterPoolsHaveLoaded | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x87c170` | — | — | INDIRECTION | No | Yes |
| `0x8df8e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::DoScriptSetupAfterPoolsHaveLoaded | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```


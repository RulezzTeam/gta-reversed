# Function: `UndoBuildingSwaps`

> **Qualified Name:** `CTheScripts::UndoBuildingSwaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5163dc` |
| **Signature** | `void UndoBuildingSwaps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5163dc` .. `0x51642f` |

## Function Metadata

**Comment:**

script4.cpp:6799
DWARF DIE: 6bf87b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5163dc
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void UndoBuildingSwaps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReplaceWithNewModel @ 0x320320 | CBuilding
 * TYPE: CBuilding * | CBuilding
 * TYPE: long | long
 */

/* script4.cpp:6799
   DWARF DIE: 6bf87b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::UndoBuildingSwaps(void)

{
  CBuilding *this;
  long lVar1;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: uint32 CurrentModelIndex@[???] */
  lVar1 = 0;
  do {
    this = *(CBuilding **)((long)&BuildingSwapArray[0].pBuilding + lVar1);
    if (this != (CBuilding *)0x0) {
      CBuilding::ReplaceWithNewModel
                (this,*(int32 *)((long)&BuildingSwapArray[0].OldModelIndex + lVar1));
      *(undefined8 *)((long)&BuildingSwapArray[0].pBuilding + lVar1) = 0;
      *(undefined8 *)((long)&BuildingSwapArray[0].NewModelIndex + lVar1) = 0xffffffffffffffff;
    }
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 400);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5163f4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5163fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5163fc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5163fc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5163fc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5163fc` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (register, 0x4098, 8)` | Integer addition |
| 6 | `0x5163fc` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 7 | `0x5163fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 8 | `0x516400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x516400` | **CBRANCH** | `` | `(ram, 0x516414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x516404` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x516404` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x516404` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (register, 0x4098, 8)` | Integer addition |
| 13 | `0x516404` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 14 | `0x516404` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 15 | `0x516408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x516408` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x516408` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000032, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x516408` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (register, 0x4098, 8)` | Integer addition |
| 19 | `0x516408` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 20 | `0x516408` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 21 | `0x51640c` | **CALL** | `` | `(ram, 0x320320, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 22 | `0x516410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x516410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 24 | `0x516410` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x516410` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x516410` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (register, 0x4098, 8)` | Integer addition |
| 27 | `0x516410` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 28 | `0x516410` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 29 | `0x516414` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 30 | `0x516418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x190, 8)` | Integer inequality comparison (!=) |
| 31 | `0x51641c` | **CBRANCH** | `` | `(ram, 0x5163fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x51642c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 48 | 14 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 59 | 159 | 100 |
| lVar1 | (register, 0x4098, 8) | ? | — | 59 | 202 | 143 |
| lVar1 | (register, 0x4098, 8) | ? | — | 28 | 159 | 131 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x5163fc | INT_ADD@0x5163fc, INT_ADD@0x516404, INT_ADD@0x516408, INT_ADD@0x516410, INT_ADD@0x516414 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5163dc | — |
| block_1 | BlockNode | B1 | 0x5163fc | — |
| block_2 | BlockNode | B2 | 0x516404 | — |
| block_3 | BlockNode | B3 | 0x516414 | — |
| block_4 | BlockNode | B4 | 0x516420 | — |
| stmt_0 | StmtNode | assignment | 0x5163f4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5163fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5163fc | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5163fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5163fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5163fc | 5 |
| expr_11 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5163fc | 6 |
| expr_13 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000042, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5163fc | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x516400 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x516400 | 9 |
| expr_19 | ExprNode | None (ram, 0x516414, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x516404 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x516404 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x516404 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x516404 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000052, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x516404 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_30 | StmtNode | load | 0x516408 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x516408 | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x516408 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000032, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x516408 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x516408 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x516408 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_42 | StmtNode | call | 0x51640c | 21 |
| expr_43 | ExprNode | None (ram, 0x320320, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x516410 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x516410 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x516410 | 24 |
| expr_49 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x516410 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x516410 | 26 |
| expr_53 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x516410 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x516410 | 28 |
| expr_57 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000da, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x516414 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x516418 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x190, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x51641c | 31 |
| expr_63 | ExprNode | None (ram, 0x5163fc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | return | 0x51642c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5163f4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5163fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5163fc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x5163fc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 4 | 0x5163fc | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5163fc | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (register, 0x4098, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (register, 0x4098, 8) | exact |
| 6 | 0x5163fc | (unique, 0x100000a2, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000042, 8) | inferred |
| 7 | 0x5163fc | (unique, 0xe300, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8) | inferred |
| 8 | 0x516400 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x516400 | if ((unique, 0x31600, 1)) goto (ram, 0x516414, 1) |  | (ram, 0x516414, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x516404 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 11 | 0x516404 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x516404 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (register, 0x4098, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (register, 0x4098, 8) | exact |
| 13 | 0x516404 | (unique, 0x100000b2, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000052, 8) | inferred |
| 14 | 0x516404 | (unique, 0x24100, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ba, 8) | inferred |
| 15 | 0x516408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x516408 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 17 | 0x516408 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0xc, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000032, 8), (const, 0xc, 8) | inferred |
| 18 | 0x516408 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (register, 0x4098, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (register, 0x4098, 8) | exact |
| 19 | 0x516408 | (unique, 0x100000c2, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000007a, 8) | inferred |
| 20 | 0x516408 | (unique, 0xc000, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8) | inferred |
| 21 | 0x51640c | (ram, 0x320320, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x320320, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 22 | 0x516410 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 23 | 0x516410 | *((unique, 0x74100, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0xffffffffffffffff... | exact |
| 24 | 0x516410 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 25 | 0x516410 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 26 | 0x516410 | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (register, 0x4098, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (register, 0x4098, 8) | exact |
| 27 | 0x516410 | (unique, 0x100000d2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000092, 8) | inferred |
| 28 | 0x516410 | (unique, 0x74100, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x74100, 8) | (unique, 0x100000da, 8) | inferred |
| 29 | 0x516414 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 30 | 0x516418 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x190, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x190, 8) | inferred |
| 31 | 0x51641c | if ((register, 0x108, 1)) goto (ram, 0x5163fc, 1) |  | (ram, 0x5163fc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x51642c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5163dc\n0x5163f8"]
    BB1["Block 1\n0x5163fc\n0x516400"]
    BB2["Block 2\n0x516404\n0x516410"]
    BB3["Block 3\n0x516414\n0x51641c"]
    BB4["Block 4\n0x516420\n0x51642c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5163dc | 0x5163f8 | 0 | 1 |
| 1 | 0x5163fc | 0x516400 | 2 | 2 |
| 2 | 0x516404 | 0x516410 | 1 | 1 |
| 3 | 0x516414 | 0x51641c | 2 | 2 |
| 4 | 0x516420 | 0x51642c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5163dc\n0x5163fb"]
    BB1["Block 1\n0x5163fc\n0x516403"]
    BB2["Block 2\n0x516404\n0x516413"]
    BB3["Block 3\n0x516414\n0x51641f"]
    BB4["Block 4\n0x516420\n0x51642f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5163dc | 0x5163fb | 8 |
| 1 | 0x5163fc | 0x516403 | 2 |
| 2 | 0x516404 | 0x516413 | 4 |
| 3 | 0x516414 | 0x51641f | 3 |
| 4 | 0x516420 | 0x51642f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320320, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UndoBuildingSwaps["UndoBuildingSwaps"]
    UndoBuildingSwaps_caller["UndoBuildingSwaps"]
    UndoBuildingSwaps_caller --> UndoBuildingSwaps
    ReplaceWithNewModel_callee["ReplaceWithNewModel"]
    UndoBuildingSwaps -->|"call"| ReplaceWithNewModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UndoBuildingSwaps` | `CTheScripts` | `0x31b090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReplaceWithNewModel` | `CBuilding` | `0x320320` | `0x51640c` | No | Yes | ReplaceWithNewModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8f8` | — | — | DATA | No | Yes |
| `0x31b09c` | CTheScripts::UndoBuildingSwaps | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872de8` | — | — | INDIRECTION | No | Yes |
| `0x8b9ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::UndoBuildingSwaps | CTheScripts | WRITE | Yes | Yes |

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


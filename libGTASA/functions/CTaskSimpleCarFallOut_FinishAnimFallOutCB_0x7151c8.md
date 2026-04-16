# Function: `FinishAnimFallOutCB`

> **Qualified Name:** `CTaskSimpleCarFallOut::FinishAnimFallOutCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7151c8` |
| **Signature** | `void FinishAnimFallOutCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarFallOut` |
| **Class** | `CTaskSimpleCarFallOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7151c8` .. `0x71524b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5718
DWARF DIE: f2c5ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7151c8
 * Qualified namespace: CTaskSimpleCarFallOut
 * Class / struct (namespace): CTaskSimpleCarFallOut
 * Signature: void FinishAnimFallOutCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x327890 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32ffe0 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskCarAccessories.cpp:5718
   DWARF DIE: f2c5ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleCarFallOut::FinishAnimFallOutCB(CAnimBlendAssociation *pAnim,void *pData)

{
  CDamageManager *this;
  int32 iDoorIndex;
  uint32 uVar1;
  long lVar2;
  
                    /* Unresolved local var: CTaskSimpleCarFallOut * p@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
  lVar2 = *(long *)((long)pData + 0x20);
  *(undefined1 *)((long)pData + 0x10) = 1;
  *(undefined8 *)((long)pData + 0x18) = 0;
  if ((lVar2 != 0) && (*(int *)(lVar2 + 0x734) == 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int iTargetDoor@[???] */
    iDoorIndex = *(int32 *)((long)pData + 0x28);
    this = (CDamageManager *)(lVar2 + 0x758);
    uVar1 = CDamageManager::GetDoorStatus(this,iDoorIndex);
    if ((uVar1 == 0) || (uVar1 = CDamageManager::GetDoorStatus(this,iDoorIndex), uVar1 == 2)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint32 nStatus@[???] */
      uVar1 = CDamageManager::GetDoorStatus(this,iDoorIndex);
      CDamageManager::SetDoorStatus(this,iDoorIndex,uVar1 + 1);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7151d4` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x7151d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7151d4` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x7151d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 4 | `0x7151dc` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x7151dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x7151dc` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x7151dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 8 | `0x7151e0` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x7151e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x7151e0` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x7151e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 12 | `0x7151e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7151e4` | **CBRANCH** | `` | `(ram, 0x7151f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7151e8` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Integer addition |
| 15 | `0x7151e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7151e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 17 | `0x7151ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x7151ec` | **CBRANCH** | `` | `(ram, 0x7151fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7151f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x7151fc` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x28, 8)` | Integer addition |
| 21 | `0x7151fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x7151fc` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x7151fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 24 | `0x715200` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x758, 8)` | Integer addition |
| 25 | `0x715200` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 26 | `0x71520c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 27 | `0x715210` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x715210` | **CBRANCH** | `` | `(ram, 0x715228, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x71521c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 30 | `0x715220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 31 | `0x715224` | **CBRANCH** | `` | `(ram, 0x7151f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x715230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 33 | `0x715238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x715248` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 35 | `0x715248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 63 | 296 | 233 |
| iDoorIndex | (unique, 0x48f00, 4) | ? | — | 51 | 108 | 57 |
| uVar1 | (register, 0x4000, 4) | ? | — | 63 | 64 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 85 | 95 | 10 |
| lVar2 | (register, 0x4040, 8) | ? | — | 20 | 56 | 36 |
| pData | (register, 0x4008, 8) | ? | — | 287 | 294 | 7 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7151c8 | — |
| block_1 | BlockNode | B1 | 0x7151e8 | — |
| block_2 | BlockNode | B2 | 0x7151fc | — |
| block_3 | BlockNode | B3 | 0x715214 | — |
| block_4 | BlockNode | B4 | 0x715228 | — |
| block_5 | BlockNode | B5 | 0x7151f0 | — |
| stmt_0 | StmtNode | assignment | 0x7151d4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7151d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7151d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7151d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7151dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7151dc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7151dc | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7151dc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7151e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7151e0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7151e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7151e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7151e4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7151e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7151f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7151e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7151e8 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7151e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7151ec | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7151ec | 18 |
| expr_37 | ExprNode | None (ram, 0x7151fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | return | 0x7151f8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7151fc | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7151fc | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7151fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7151fc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x715200 | 24 |
| expr_49 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x758, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x715200 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000072, 8) | — | — |
| stmt_52 | StmtNode | call | 0x71520c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_54 | StmtNode | assignment | 0x715210 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x715210 | 28 |
| expr_57 | ExprNode | None (ram, 0x715228, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x71521c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_60 | StmtNode | assignment | 0x715220 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x715224 | 31 |
| expr_63 | ExprNode | None (ram, 0x7151f0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x715230 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_66 | StmtNode | assignment | 0x715238 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | call | 0x715248 | 34 |
| expr_69 | ExprNode | None (ram, 0x32ffe0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (unique,... | — | — |
| stmt_70 | StmtNode | return | 0x715248 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7151d4 | (unique, 0x10000032, 8) = (unique, 0x1000002a, 8) + (const, 0x20, 8) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x20, 8) | exact |
| 1 | 0x7151d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7151d4 | (unique, 0x1000002a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x7151d4 | (unique, 0xc200, 8) = cast((unique, 0x10000032, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8) | inferred |
| 4 | 0x7151dc | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (const, 0x10, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x10, 8) | exact |
| 5 | 0x7151dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x7151dc | (unique, 0x1000003a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x7151dc | (unique, 0xbc00, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8) | inferred |
| 8 | 0x7151e0 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x18, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x18, 8) | exact |
| 9 | 0x7151e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x7151e0 | (unique, 0x1000004a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x7151e0 | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 12 | 0x7151e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7151e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7151f0, 1) |  | (ram, 0x7151f0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7151e8 | (unique, 0x1000005a, 8) = (register, 0x4040, 8) + (const, 0x734, 8) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x734, 8) | exact |
| 15 | 0x7151e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7151e8 | (unique, 0xc000, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8) | inferred |
| 17 | 0x7151ec | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7151ec | if ((unique, 0x31500, 1)) goto (ram, 0x7151fc, 1) |  | (ram, 0x7151fc, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x7151f8 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x7151fc | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (const, 0x28, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x28, 8) | exact |
| 21 | 0x7151fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x7151fc | (unique, 0x10000062, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x7151fc | (unique, 0xc000, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8) | inferred |
| 24 | 0x715200 | (unique, 0x10000072, 8) = (register, 0x4040, 8) + (const, 0x758, 8) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x758, 8) | exact |
| 25 | 0x715200 | (unique, 0x23700, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x23700, 8) | (unique, 0x10000072, 8) | inferred |
| 26 | 0x71520c | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 27 | 0x715210 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x715210 | if ((unique, 0x31500, 1)) goto (ram, 0x715228, 1) |  | (ram, 0x715228, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x71521c | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 30 | 0x715220 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 31 | 0x715224 | if ((register, 0x108, 1)) goto (ram, 0x7151f0, 1) |  | (ram, 0x7151f0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x715230 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 33 | 0x715238 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 34 | 0x715248 | (ram, 0x32ffe0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4)) |  | (ram, 0x32ffe0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (un... | inferred |
| 35 | 0x715248 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7151c8\n0x7151e4"]
    BB1["Block 1\n0x7151e8\n0x7151ec"]
    BB2["Block 2\n0x7151fc\n0x715210"]
    BB3["Block 3\n0x715214\n0x715224"]
    BB4["Block 4\n0x715228\n0x715248"]
    BB5["Block 5\n0x7151f0\n0x7151f8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7151c8 | 0x7151e4 | 0 | 2 |
| 1 | 0x7151e8 | 0x7151ec | 1 | 2 |
| 2 | 0x7151fc | 0x715210 | 1 | 2 |
| 3 | 0x715214 | 0x715224 | 1 | 2 |
| 4 | 0x715228 | 0x715248 | 2 | 0 |
| 5 | 0x7151f0 | 0x7151f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7151c8\n0x7151e7"]
    BB1["Block 1\n0x7151e8\n0x7151ef"]
    BB2["Block 2\n0x7151f0\n0x7151fb"]
    BB3["Block 3\n0x7151fc\n0x715213"]
    BB4["Block 4\n0x715214\n0x715227"]
    BB5["Block 5\n0x715228\n0x71524b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7151c8 | 0x7151e7 | 8 |
| 1 | 0x7151e8 | 0x7151ef | 2 |
| 2 | 0x7151f0 | 0x7151fb | 3 |
| 3 | 0x7151fc | 0x715213 | 6 |
| 4 | 0x715214 | 0x715227 | 5 |
| 5 | 0x715228 | 0x71524b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x32ffe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishAnimFallOutCB["FinishAnimFallOutCB"]
    GetDoorStatus_callee["GetDoorStatus"]
    FinishAnimFallOutCB -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    FinishAnimFallOutCB -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    FinishAnimFallOutCB -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    FinishAnimFallOutCB -->|"call"| SetDoorStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x71520c` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x71521c` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x715230` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x715248` | No | Yes | SetDoorStatus |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949e88` | — | — | DATA | No | Yes |
| `0x881440` | — | — | INDIRECTION | No | Yes |
| `0x8f4c88` | — | — | DATA | No | Yes |
| `0x715160` | CTaskSimpleCarFallOut::StartAnim | CTaskSimpleCarFallOut | PARAM | No | Yes |
| `0x7150d4` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarFallOut::FinishAnimFallOutCB | CTaskSimpleCarFallOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarFallOut`

```mermaid
classDiagram
    class CTaskSimpleCarFallOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937600`

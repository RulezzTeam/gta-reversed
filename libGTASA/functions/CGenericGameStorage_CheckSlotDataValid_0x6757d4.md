# Function: `CheckSlotDataValid`

> **Qualified Name:** `CGenericGameStorage::CheckSlotDataValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6757d4` |
| **Signature** | `bool CheckSlotDataValid(int SlotNumber, bool DeleteRwObjects)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6757d4` .. `0x675873` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1347
DWARF DIE: cc13fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6757d4
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool CheckSlotDataValid(int SlotNumber, bool DeleteRwObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GenerateGameFilename @ 0x326e60 | C_PcSave
 * CALLEE: CheckDataNotCorrupt @ 0x675874 | CGenericGameStorage
 * CALLEE: DeleteAllRwObjects @ 0x32bb30 | CStreaming
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* GenericGameStorage_overlap.cpp:1347
   DWARF DIE: cc13fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::CheckSlotDataValid(int SlotNumber,bool DeleteRwObjects)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  char acStack_14c [268];
  
                    /* Unresolved local var: char[260] fileName@[DW_OP_breg31(sp): +20] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  C_PcSave::GenerateGameFilename(&PcSaveHelper,SlotNumber,acStack_14c);
  bVar2 = CheckDataNotCorrupt(SlotNumber,acStack_14c);
  if (bVar2) {
    if (DeleteRwObjects) {
      CStreaming::DeleteAllRwObjects();
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
    PcSaveHelper.ErrorCode = 7;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6757ec` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6757f0` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6757f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6757f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 4 | `0x67580c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x675818` | **CALL** | `` | `(ram, 0x326e60, 8), (unique, 0x10000047, 8), (register, 0x4000, 4), (...` | Direct function call |
| 6 | `0x675818` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x675818` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67581c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x675824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675874, 8), (register, 0x4000, 4), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x675824` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x675828` | **CBRANCH** | `` | `(ram, 0x67583c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x67582c` | **CBRANCH** | `` | `(ram, 0x675834, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 13 | `0x675830` | **CALL** | `` | `(ram, 0x32bb30, 8)` | Direct function call |
| 14 | `0x675830` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x675834` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x675834` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x675838` | **BRANCH** | `` | `(ram, 0x675848, 1)` | Unconditional jump to target address |
| 18 | `0x67583c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x675844` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 20 | `0x675848` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 21 | `0x675848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x675848` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x675848` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x675848` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 25 | `0x675850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 26 | `0x675854` | **CBRANCH** | `` | `(ram, 0x675870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x67586c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x67586c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 29 | `0x67586c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 30 | `0x675870` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 31 | `0x675870` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x675870` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x675870` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4000, 4) | ? | — | 59 | 69 | 10 |
| DeleteRwObjects | (register, 0x4008, 1) | ? | — | 79 | 79 | 0 |
| lVar3 | (register, 0x4040, 8) | ? | — | 34 | 92 | 58 |
| bVar2 | (register, 0x4000, 1) | ? | — | 69 | 74 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 218 | 328 | 110 |
| bVar2 | (register, 0x4000, 1) | ? | — | 326 | 328 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 327 | 328 | 1 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 33 | 154 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |
| DeleteRwObjects | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x675848 | COPY@0x67586c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6757d4 | — |
| block_1 | BlockNode | B1 | 0x67583c | — |
| block_2 | BlockNode | B2 | 0x67582c | — |
| block_3 | BlockNode | B3 | 0x675830 | — |
| block_4 | BlockNode | B4 | 0x675834 | — |
| block_5 | BlockNode | B5 | 0x675848 | — |
| block_6 | BlockNode | B6 | 0x675870 | — |
| block_7 | BlockNode | B7 | 0x675858 | — |
| stmt_0 | StmtNode | call | 0x6757ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6757f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6757f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6757f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67580c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x675818 | 5 |
| expr_11 | ExprNode | None (ram, 0x326e60, 8), (unique, 0x10000047, 8), (register, 0x4000, 4), (uni... | — | — |
| stmt_12 | StmtNode | assignment | 0x675818 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x675818 | 7 |
| expr_15 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67581c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_18 | StmtNode | call | 0x675824 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x675874, 8), (register, 0x4000, 4), (unique, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x675824 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x675828 | 11 |
| expr_23 | ExprNode | None (ram, 0x67583c, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x67582c | 12 |
| expr_25 | ExprNode | None (ram, 0x675834, 1), (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | call | 0x675830 | 13 |
| expr_27 | ExprNode | None (ram, 0x32bb30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x675830 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x51, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x675834 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x675834 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x675838 | 17 |
| expr_35 | ExprNode | None (ram, 0x675848, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x67583c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x675844 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b318, 4) (const, 0x7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x675848 | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x675848 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x675848 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x675848 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x675848 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x675850 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x675854 | 26 |
| expr_53 | ExprNode | None (ram, 0x675870, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | return | 0x67586c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x67586c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x67586c | 29 |
| expr_59 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_60 | StmtNode | call | 0x675870 | 30 |
| expr_61 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_62 | StmtNode | return | 0x675870 | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x675870 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x85, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x675870 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6757ec | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6757f0 | (unique, 0x1000005f, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x6757f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6757f0 | (unique, 0xc200, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8) | inferred |
| 4 | 0x67580c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 5 | 0x675818 | (ram, 0x326e60, 8)((unique, 0x10000047, 8), (register, 0x4000, 4), (unique, 0x23700, 8)) |  | (ram, 0x326e60, 8), (unique, 0x10000047, 8), (register, 0x4000, 4),... | inferred |
| 6 | 0x675818 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x3b, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x675818 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 8 | 0x67581c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 9 | 0x675824 | (register, 0x4000, 1) = (ram, 0x675874, 8)((register, 0x4000, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x675874, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | inferred |
| 10 | 0x675824 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x45, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x45, 4) | inferred |
| 11 | 0x675828 | if ((register, 0x4000, 1)) goto (ram, 0x67583c, 1) |  | (ram, 0x67583c, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x67582c | if ((register, 0x4008, 1)) goto (ram, 0x675834, 1) |  | (ram, 0x675834, 1), (register, 0x4008, 1) | inferred |
| 13 | 0x675830 | (ram, 0x32bb30, 8)() |  | (ram, 0x32bb30, 8) | inferred |
| 14 | 0x675830 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x51, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x51, 4) | inferred |
| 15 | 0x675834 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x675834 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 17 | 0x675838 | branch((ram, 0x675848, 1)) |  | (ram, 0x675848, 1) | inferred |
| 18 | 0x67583c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x675844 | (ram, 0xd9b318, 4) = copy((const, 0x7, 4)) | (ram, 0xd9b318, 4) | (const, 0x7, 4) | inferred |
| 20 | 0x675848 | (unique, 0x10000067, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000067, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 21 | 0x675848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x675848 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x675848 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 24 | 0x675848 | (unique, 0xc200, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8) | inferred |
| 25 | 0x675850 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x675854 | if ((register, 0x108, 1)) goto (ram, 0x675870, 1) |  | (ram, 0x675870, 1), (register, 0x108, 1) | inferred |
| 27 | 0x67586c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x67586c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x67586c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 30 | 0x675870 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 31 | 0x675870 | return  |  | (const, 0x1, 4) | inferred |
| 32 | 0x675870 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x85, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x85, 4) | inferred |
| 33 | 0x675870 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6757d4\n0x675828"]
    BB1["Block 1\n0x67583c\n0x675844"]
    BB2["Block 2\n0x67582c\n0x67582c"]
    BB3["Block 3\n0x675830\n0x675830"]
    BB4["Block 4\n0x675834\n0x675838"]
    BB5["Block 5\n0x675848\n0x675854"]
    BB6["Block 6\n0x675870\n0x675870"]
    BB7["Block 7\n0x675858\n0x67586c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6757d4 | 0x675828 | 0 | 2 |
| 1 | 0x67583c | 0x675844 | 1 | 1 |
| 2 | 0x67582c | 0x67582c | 1 | 2 |
| 3 | 0x675830 | 0x675830 | 1 | 1 |
| 4 | 0x675834 | 0x675838 | 2 | 1 |
| 5 | 0x675848 | 0x675854 | 2 | 2 |
| 6 | 0x675870 | 0x675870 | 1 | 0 |
| 7 | 0x675858 | 0x67586c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6757d4\n0x67582b"]
    BB1["Block 1\n0x67582c\n0x67582f"]
    BB2["Block 2\n0x675830\n0x675833"]
    BB3["Block 3\n0x675834\n0x67583b"]
    BB4["Block 4\n0x67583c\n0x675847"]
    BB5["Block 5\n0x675848\n0x675857"]
    BB6["Block 6\n0x675858\n0x67586f"]
    BB7["Block 7\n0x675870\n0x675873"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6757d4 | 0x67582b | 22 |
| 1 | 0x67582c | 0x67582f | 1 |
| 2 | 0x675830 | 0x675833 | 1 |
| 3 | 0x675834 | 0x67583b | 2 |
| 4 | 0x67583c | 0x675847 | 3 |
| 5 | 0x675848 | 0x675857 | 4 |
| 6 | 0x675858 | 0x67586f | 6 |
| 7 | 0x675870 | 0x675873 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |
| parameter | DeleteRwObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x326e60, 8) |
| call_arg | callee: (ram, 0x675874, 8) |
| call_arg | callee: (ram, 0x32bb30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CheckSlotDataValid["CheckSlotDataValid"]
    CheckSlotDataValid_caller["CheckSlotDataValid"]
    CheckSlotDataValid_caller --> CheckSlotDataValid
    None_callee[""]
    CheckSlotDataValid -->|"call"| None_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    CheckSlotDataValid -->|"call"| GenerateGameFilename_callee
    CheckDataNotCorrupt_callee["CheckDataNotCorrupt"]
    CheckSlotDataValid -->|"call"| CheckDataNotCorrupt_callee
    DeleteAllRwObjects_callee["DeleteAllRwObjects"]
    CheckSlotDataValid -->|"call"| DeleteAllRwObjects_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CheckSlotDataValid -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6757ec` | No | No |  |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` | `0x675818` | No | Yes | GenerateGameFilename |
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x675874` | `0x675824` | No | No |  |
| `DeleteAllRwObjects` | `CStreaming` | `0x32bb30` | `0x675830` | No | Yes | DeleteAllRwObjects |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x675870` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c40` | — | — | DATA | No | Yes |
| `0x32572c` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bef0` | — | — | INDIRECTION | No | Yes |
| `0x8dedc0` | — | — | DATA | No | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```


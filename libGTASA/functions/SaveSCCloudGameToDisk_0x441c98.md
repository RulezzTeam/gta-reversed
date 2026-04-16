# Function: `SaveSCCloudGameToDisk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441c98` |
| **Signature** | `void SaveSCCloudGameToDisk(int SlotNum, void * pSaveData, int nBytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x441c98` .. `0x441d33` |

## Function Metadata

**Comment:**

CloudSaves.cpp:50
DWARF DIE: 2808ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441c98
 * Signature: void SaveSCCloudGameToDisk(int SlotNum, void * pSaveData, int nBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GenerateGameFilename @ 0x326e60 | C_PcSave
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * | void
 */

/* CloudSaves.cpp:50
   DWARF DIE: 2808ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SaveSCCloudGameToDisk(int SlotNum,void *pSaveData,int nBytes)

{
  long lVar1;
  OSFile local_c0;
  char acStack_b8 [128];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0 < nBytes) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[128] saveFilename@[DW_OP_breg31(sp): +8]
                       Unresolved local var: OSFile saveFile@[???] */
    C_PcSave::GenerateGameFilename(&PcSaveHelper,SlotNum + 6,acStack_b8);
    SlotNum = OS_FileOpen(OSFDA_User,&local_c0,acStack_b8,OSFAT_Write);
    if (SlotNum == OSFE_NoError) {
      OS_FileWrite(local_c0,pSaveData,nBytes);
      SlotNum = OS_FileClose(local_c0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(SlotNum);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441c98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x441cac` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x441cb0` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x441cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x441cb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 5 | `0x441cc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 6 | `0x441cc4` | **CBRANCH** | `` | `(ram, 0x441d0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x441cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer addition |
| 8 | `0x441cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x441cd8` | **CALL** | `` | `(ram, 0x326e60, 8), (unique, 0x1000004c, 8), (unique, 0x22f00, 4), (u...` | Direct function call |
| 10 | `0x441cd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x441cd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x441cd8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x441ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x441cec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (unique, 0x2...` | Direct function call |
| 15 | `0x441cec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x441cec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x441cf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x441cf0` | **CBRANCH** | `` | `(ram, 0x441d0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x441d00` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x4008...` | Direct function call |
| 20 | `0x441d00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x441d00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x441d08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8)` | Direct function call |
| 23 | `0x441d08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x441d0c` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 25 | `0x441d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x441d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x441d0c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x441d0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 29 | `0x441d14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 30 | `0x441d18` | **CBRANCH** | `` | `(ram, 0x441d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x441d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x441d30` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 33 | `0x441d30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 34 | `0x441d30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 270 | 270 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 270 | 271 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 80 | 272 | 192 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 84 | 272 | 188 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 281 | 257 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 276 | 277 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 277 | 281 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 278 | 279 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 279 | 281 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 93 | 281 | 188 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 280 | 280 | 0 |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 23 | 142 | 119 |
| SlotNum | (register, 0x4000, 4) | ? | — | 124 | 313 | 189 |
| SlotNum | (register, 0x4000, 4) | ? | — | 45 | 313 | 268 |
| SlotNum | (register, 0x4000, 4) | ? | — | 72 | 313 | 241 |
| SlotNum | (register, 0x4000, 4) | ? | — | 84 | 313 | 229 |
| pSaveData | (register, 0x4008, 8) | ? | — | 80 | 80 | 0 |
| nBytes | (register, 0x4010, 4) | ? | — | 40 | 80 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNum | int | 4 |
| pSaveData | void * | 1 |
| nBytes | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x441d0c | INT_EQUAL@0x441d14, INDIRECT@0x441d30 |
| SlotNum | (register, 0x4000, 4) | 0x441d0c | CALL@0x441d30 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 39

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441c98 | — |
| block_1 | BlockNode | B1 | 0x441cc8 | — |
| block_2 | BlockNode | B2 | 0x441cf4 | — |
| block_3 | BlockNode | B3 | 0x441d0c | — |
| block_4 | BlockNode | B4 | 0x441d30 | — |
| block_5 | BlockNode | B5 | 0x441d1c | — |
| stmt_0 | StmtNode | assignment | 0x441c98 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | call | 0x441cac | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x441cb0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x441cb0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x441cb0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x441cc4 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x441cc4 | 6 |
| expr_13 | ExprNode | None (ram, 0x441d0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x441cc8 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x441cd4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_18 | StmtNode | call | 0x441cd8 | 9 |
| expr_19 | ExprNode | None (ram, 0x326e60, 8), (unique, 0x1000004c, 8), (unique, 0x22f00, 4), (uniq... | — | — |
| stmt_20 | StmtNode | assignment | 0x441cd8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x441cd8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x441cd8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x441ce4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_28 | StmtNode | call | 0x441cec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x441cec | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x441cec | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x441cf0 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x441cf0 | 18 |
| expr_37 | ExprNode | None (ram, 0x441d0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | call | 0x441d00 | 19 |
| expr_39 | ExprNode | None (ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x4008, 8... | — | — |
| stmt_40 | StmtNode | assignment | 0x441d00 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x441d00 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | call | 0x441d08 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x441d08 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x441d0c | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x441d0c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x441d0c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x441d0c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x441d0c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x441d14 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x441d18 | 30 |
| expr_61 | ExprNode | None (ram, 0x441d30, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x441d2c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x441d30 | 32 |
| expr_65 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | return | 0x441d30 | 33 |
| expr_67 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x441d30 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441c98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x441cac | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x441cb0 | (unique, 0x1000006c, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000006c, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 3 | 0x441cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x441cb0 | (unique, 0xc200, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8) | inferred |
| 5 | 0x441cc4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 6 | 0x441cc4 | if ((unique, 0x2400, 1)) goto (ram, 0x441d0c, 1) |  | (ram, 0x441d0c, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x441cc8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x6, 4) | exact |
| 8 | 0x441cd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 9 | 0x441cd8 | (ram, 0x326e60, 8)((unique, 0x1000004c, 8), (unique, 0x22f00, 4), (unique, 0x23700, 8)) |  | (ram, 0x326e60, 8), (unique, 0x1000004c, 8), (unique, 0x22f00, 4), ... | inferred |
| 10 | 0x441cd8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | inferred |
| 11 | 0x441cd8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x441cd8 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 13 | 0x441ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 14 | 0x441cec | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (unique, 0... | inferred |
| 15 | 0x441cec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x48, 4) | inferred |
| 16 | 0x441cec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | inferred |
| 17 | 0x441cf0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x441cf0 | if ((unique, 0x31300, 1)) goto (ram, 0x441d0c, 1) |  | (ram, 0x441d0c, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x441d00 | (ram, 0x328ce0, 8)((stack, 0xffffffffffffff40, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffff40, 8), (register, 0x40... | inferred |
| 20 | 0x441d00 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x50, 4) | inferred |
| 21 | 0x441d00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x50, 4) | inferred |
| 22 | 0x441d08 | (register, 0x4000, 4) = (ram, 0x329050, 8)((stack, 0xffffffffffffff40, 8)) | (register, 0x4000, 4) | (ram, 0x329050, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 23 | 0x441d08 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x54, 4) | inferred |
| 24 | 0x441d0c | (unique, 0x10000074, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000074, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 25 | 0x441d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x441d0c | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xff... | inferred |
| 27 | 0x441d0c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 28 | 0x441d0c | (unique, 0xc200, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8) | inferred |
| 29 | 0x441d14 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x441d18 | if ((register, 0x108, 1)) goto (ram, 0x441d30, 1) |  | (ram, 0x441d30, 1), (register, 0x108, 1) | inferred |
| 31 | 0x441d2c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x441d30 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x441d30 | return  |  | (const, 0x1, 4) | inferred |
| 34 | 0x441d30 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x441c98\n0x441cc4"]
    BB1["Block 1\n0x441cc8\n0x441cf0"]
    BB2["Block 2\n0x441cf4\n0x441d08"]
    BB3["Block 3\n0x441d0c\n0x441d18"]
    BB4["Block 4\n0x441d30\n0x441d30"]
    BB5["Block 5\n0x441d1c\n0x441d2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441c98 | 0x441cc4 | 0 | 2 |
| 1 | 0x441cc8 | 0x441cf0 | 1 | 2 |
| 2 | 0x441cf4 | 0x441d08 | 1 | 1 |
| 3 | 0x441d0c | 0x441d18 | 3 | 2 |
| 4 | 0x441d30 | 0x441d30 | 1 | 0 |
| 5 | 0x441d1c | 0x441d2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x441c98\n0x441cc7"]
    BB1["Block 1\n0x441cc8\n0x441cf3"]
    BB2["Block 2\n0x441cf4\n0x441d0b"]
    BB3["Block 3\n0x441d0c\n0x441d1b"]
    BB4["Block 4\n0x441d1c\n0x441d2f"]
    BB5["Block 5\n0x441d30\n0x441d33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441c98 | 0x441cc7 | 12 |
| 1 | 0x441cc8 | 0x441cf3 | 11 |
| 2 | 0x441cf4 | 0x441d0b | 6 |
| 3 | 0x441d0c | 0x441d1b | 4 |
| 4 | 0x441d1c | 0x441d2f | 5 |
| 5 | 0x441d30 | 0x441d33 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNum | int |
| parameter | pSaveData | void * |
| parameter | nBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x326e60, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SaveSCCloudGameToDisk["SaveSCCloudGameToDisk"]
    None_callee[""]
    SaveSCCloudGameToDisk -->|"call"| None_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    SaveSCCloudGameToDisk -->|"call"| GenerateGameFilename_callee
    OS_FileOpen_callee["OS_FileOpen"]
    SaveSCCloudGameToDisk -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveSCCloudGameToDisk -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    SaveSCCloudGameToDisk -->|"call"| OS_FileClose_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SaveSCCloudGameToDisk -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x441cac` | No | No |  |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` | `0x441cd8` | No | Yes | GenerateGameFilename |
| `OS_FileOpen` | `—` | `0x32f620` | `0x441cec` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x441d00` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x441d08` | No | Yes | OS_FileClose |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x441d30` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e298` | — | — | INDIRECTION | No | Yes |
| `0x8a5d08` | — | — | DATA | No | Yes |

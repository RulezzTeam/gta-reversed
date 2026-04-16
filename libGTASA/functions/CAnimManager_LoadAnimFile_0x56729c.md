# Function: `LoadAnimFile`

> **Qualified Name:** `CAnimManager::LoadAnimFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56729c` |
| **Signature** | `void LoadAnimFile(char * pShortName)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x56729c` .. `0x567327` |

## Function Metadata

**Comment:**

AnimManager.cpp:972
DWARF DIE: 846291
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56729c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void LoadAnimFile(char * pShortName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: LoadAnimFile @ 0x56776c | CAnimManager
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: RwStream * | RwStream
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 */

/* AnimManager.cpp:972
   DWARF DIE: 846291
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::LoadAnimFile(char *pShortName)

{
  long lVar1;
  RwBool RVar2;
  size_t sVar3;
  RwStream *pStream;
  undefined1[256] auStack_138 [256];
  long local_38;
  
                    /* Unresolved local var: char[256] pFilename@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwStream * pStream@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  sVar3 = strlen(pShortName);
  memcpy(auStack_138,pShortName,sVar3 + 1);
  pStream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,auStack_138);
  LoadAnimFile(pStream,true,(char (*) [32])0x0);
  RVar2 = RwStreamClose(pStream,(void *)0x0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(RVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5672b0` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5672b4` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5672b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5672b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 4 | `0x5672c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5672c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5672c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x5672c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5672d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 9 | `0x5672d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5672dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5672e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x2370...` | Direct function call |
| 12 | `0x5672e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5672f0` | **CALL** | `` | `(ram, 0x56776c, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 14 | `0x5672f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5672fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 16 | `0x5672fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x567300` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 18 | `0x567300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x567300` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 20 | `0x567308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 21 | `0x56730c` | **CBRANCH** | `` | `(ram, 0x567324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x567320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x567324` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 24 | `0x567324` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 25 | `0x567324` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pShortName | (register, 0x4000, 8) | ? | — | 30 | 47 | 17 |
| pStream | (register, 0x4000, 8) | ? | — | 58 | 67 | 9 |
| sVar3 | (register, 0x4000, 8) | ? | — | 30 | 34 | 4 |
| RVar2 | (register, 0x4000, 4) | ? | — | 67 | 107 | 40 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 213 | 189 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 213 | 214 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 214 | 215 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 215 | 216 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 216 | 217 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 76 | 218 | 142 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 218 | 218 | 0 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 23 | 123 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShortName | char * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56729c | — |
| block_1 | BlockNode | B1 | 0x567324 | — |
| block_2 | BlockNode | B2 | 0x567310 | — |
| stmt_0 | StmtNode | call | 0x5672b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5672b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5672b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5672b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5672c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5672c0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5672c4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5672c8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5672d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_18 | StmtNode | assignment | 0x5672d0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5672dc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5672e0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_24 | StmtNode | assignment | 0x5672e0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5672f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x56776c, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5672f0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5672fc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5672fc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x567300 | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x567300 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x567300 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x567308 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x56730c | 21 |
| expr_43 | ExprNode | None (ram, 0x567324, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x567320 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x567324 | 23 |
| expr_47 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | return | 0x567324 | 24 |
| expr_49 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x567324 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5672b0 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5672b4 | (unique, 0x1000005f, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x5672b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5672b4 | (unique, 0xc200, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8) | inferred |
| 4 | 0x5672c0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5672c0 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x5672c4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 7 | 0x5672c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 8 | 0x5672d0 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 9 | 0x5672d0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x5672dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 11 | 0x5672e0 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x23... | inferred |
| 12 | 0x5672e0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4) | inferred |
| 13 | 0x5672f0 | (ram, 0x56776c, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x56776c, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 14 | 0x5672f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | inferred |
| 15 | 0x5672fc | (register, 0x4000, 4) = (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5672fc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x43, 4) | inferred |
| 17 | 0x567300 | (unique, 0x10000067, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000067, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 18 | 0x567300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x567300 | (unique, 0xc200, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8) | inferred |
| 20 | 0x567308 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 21 | 0x56730c | if ((register, 0x108, 1)) goto (ram, 0x567324, 1) |  | (ram, 0x567324, 1), (register, 0x108, 1) | inferred |
| 22 | 0x567320 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x567324 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x567324 | return  |  | (const, 0x1, 4) | inferred |
| 25 | 0x567324 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56729c\n0x56730c"]
    BB1["Block 1\n0x567324\n0x567324"]
    BB2["Block 2\n0x567310\n0x567320"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56729c | 0x56730c | 0 | 2 |
| 1 | 0x567324 | 0x567324 | 1 | 0 |
| 2 | 0x567310 | 0x567320 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56729c\n0x56730f"]
    BB1["Block 1\n0x567310\n0x567323"]
    BB2["Block 2\n0x567324\n0x567327"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56729c | 0x56730f | 29 |
| 1 | 0x567310 | 0x567323 | 5 |
| 2 | 0x567324 | 0x567327 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShortName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x56776c, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAnimFile["LoadAnimFile"]
    None_callee[""]
    LoadAnimFile -->|"call"| None_callee
    strlen_callee["strlen"]
    LoadAnimFile -->|"call"| strlen_callee
    memcpy_callee["memcpy"]
    LoadAnimFile -->|"call"| memcpy_callee
    RwStreamOpen_callee["RwStreamOpen"]
    LoadAnimFile -->|"call"| RwStreamOpen_callee
    LoadAnimFile_callee["LoadAnimFile"]
    LoadAnimFile -->|"call"| LoadAnimFile_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadAnimFile -->|"call"| RwStreamClose_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadAnimFile -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5672b0` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5672c0` | No | Yes | strlen |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5672d0` | No | Yes | memcpy |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x5672e0` | No | Yes | RwStreamOpen |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` | `0x5672f0` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x5672fc` | No | Yes | RwStreamClose |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x567324` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875f40` | — | — | INDIRECTION | No | Yes |
| `0x8c5b30` | — | — | DATA | No | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```


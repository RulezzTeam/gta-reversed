# Function: `DedicatedCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edff8` |
| **Signature** | `ALeffectState * DedicatedCreate(void)` |
| **Return Type** | `ALeffectState *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3edff8` .. `0x3ee047` |

## Function Metadata

**Comment:**

alcDedicated.c:82
DWARF DIE: 203213
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edff8
 * Signature: ALeffectState * DedicatedCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcDedicated.c:82
   DWARF DIE: 203213
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALeffectState * DedicatedCreate(void)

{
  ALeffectState *pAVar1;
  
                    /* Unresolved local var: ALdedicatedState * state@[???]
                       Unresolved local var: ALsizei s@[???] */
  pAVar1 = malloc(0x48);
  if (pAVar1 != (ALeffectState *)0x0) {
    pAVar1->Destroy = DedicatedDestroy;
    pAVar1->DeviceUpdate = DedicatedDeviceUpdate;
    pAVar1->Update = DedicatedUpdate;
    pAVar1->Process = DedicatedProcess;
    pAVar1[1].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[1].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[1].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    pAVar1[1].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    *(undefined4 *)&pAVar1[2].Destroy = 0;
  }
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ee004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x3ee008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3ee008` | **CBRANCH** | `` | `(ram, 0x3ee040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ee030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000001a, 8)` | Store value to memory address |
| 4 | `0x3ee030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 5 | `0x3ee030` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x414280, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ee030` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x414284, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ee030` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ee030` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ee034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 10 | `0x3ee034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 11 | `0x3ee034` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x41428c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ee034` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x4142e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ee034` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ee034` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ee038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3ee038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3ee038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x3ee038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3ee038` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3ee038` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3ee038` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ee038` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ee038` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3ee038` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ee038` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3ee038` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x1000008a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ee03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x3ee03c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3ee03c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ee03c` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 31 | `0x3ee044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 9 | 140 | 131 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | ALeffectState * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 12

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3edff8 | — |
| block_1 | BlockNode | B1 | 0x3ee00c | — |
| block_2 | BlockNode | B2 | 0x3ee040 | — |
| stmt_0 | StmtNode | call | 0x3ee004 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ee008 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3ee008 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ee040, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3ee030 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3ee030 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ee030 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x414280, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ee030 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x414284, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ee030 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ee030 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3ee034 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3ee034 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000032, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ee034 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x41428c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ee034 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x4142e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ee034 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ee034 | 14 |
| expr_29 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3ee038 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3ee038 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3ee038 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3ee038 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ee038 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ee038 | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ee038 | 21 |
| expr_43 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ee038 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ee038 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ee038 | 24 |
| expr_49 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ee038 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ee038 | 26 |
| expr_53 | ExprNode | (unique, 0x10000011, 8) (unique, 0x1000008a, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3ee03c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ee03c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ee03c | 29 |
| expr_59 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ee03c | 30 |
| expr_61 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3ee044 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee004 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x48, 8) | inferred |
| 1 | 0x3ee008 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3ee008 | if ((unique, 0x31600, 1)) goto (ram, 0x3ee040, 1) |  | (ram, 0x3ee040, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3ee030 | *((unique, 0x1000003a, 8)) = (unique, 0x1000001a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000001a, 8) | exact |
| 4 | 0x3ee030 | *((unique, 0x74100, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8) | exact |
| 5 | 0x3ee030 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x414280, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x414280, 8) | inferred |
| 6 | 0x3ee030 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x414284, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x414284, 8) | inferred |
| 7 | 0x3ee030 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ee030 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3ee034 | *((unique, 0xef00, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002a, 8) | exact |
| 10 | 0x3ee034 | *((unique, 0x74100, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000032, 8) | exact |
| 11 | 0x3ee034 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x41428c, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x41428c, 8) | inferred |
| 12 | 0x3ee034 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x4142e0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x4142e0, 8) | inferred |
| 13 | 0x3ee034 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3ee034 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3ee038 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 16 | 0x3ee038 | *((unique, 0x10000072, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | exact |
| 17 | 0x3ee038 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 18 | 0x3ee038 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 19 | 0x3ee038 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3ee038 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3ee038 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3ee038 | (unique, 0x10000072, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3ee038 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 24 | 0x3ee038 | (unique, 0x10000009, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3ee038 | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 26 | 0x3ee038 | (unique, 0x10000011, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x18, 8)) | (unique, 0x10000011, 8) | (unique, 0x1000008a, 8), (const, 0x18, 8) | inferred |
| 27 | 0x3ee03c | *((unique, 0x100000aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4) | exact |
| 28 | 0x3ee03c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 29 | 0x3ee03c | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3ee03c | (unique, 0x100000aa, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8) | inferred |
| 31 | 0x3ee044 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3edff8\n0x3ee008"]
    BB1["Block 1\n0x3ee00c\n0x3ee03c"]
    BB2["Block 2\n0x3ee040\n0x3ee044"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3edff8 | 0x3ee008 | 0 | 2 |
| 1 | 0x3ee00c | 0x3ee03c | 1 | 1 |
| 2 | 0x3ee040 | 0x3ee044 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3edff8\n0x3ee00b"]
    BB1["Block 1\n0x3ee00c\n0x3ee03f"]
    BB2["Block 2\n0x3ee040\n0x3ee047"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3edff8 | 0x3ee00b | 5 |
| 1 | 0x3ee00c | 0x3ee03f | 13 |
| 2 | 0x3ee040 | 0x3ee047 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DedicatedCreate["DedicatedCreate"]
    malloc_callee["malloc"]
    DedicatedCreate -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ee004` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c1e0` | — | — | INDIRECTION | No | Yes |
| `0x89d338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | DedicatedCreate | — | WRITE | Yes | Yes |

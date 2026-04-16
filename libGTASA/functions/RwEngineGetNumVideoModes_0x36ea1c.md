# Function: `RwEngineGetNumVideoModes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ea1c` |
| **Signature** | `RwInt32 RwEngineGetNumVideoModes(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x36ea1c` .. `0x36ea87` |

## Function Metadata

**Comment:**

badevice.cpp:824
DWARF DIE: d9ce7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ea1c
 * Signature: RwInt32 RwEngineGetNumVideoModes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:824
   DWARF DIE: d9ce7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwEngineGetNumVideoModes(void)

{
  int iVar1;
  RwInt32 local_1c;
  RwError local_18;
  
                    /* Unresolved local var: RwInt32 numModes@[???] */
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x20))(5,&local_1c,0,0);
  if (iVar1 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x18,5);
    RwErrorSet(&local_18);
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    local_1c = -1;
  }
  return local_1c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36ea34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36ea44` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x20, 8)` | Integer addition |
| 2 | `0x36ea44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36ea44` | **CAST** | `(unique, 0x10000039, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36ea44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 5 | `0x36ea48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x5, 8), (unique, 0x23700, 8), (const,...` | Indirect (virtual/computed) function call |
| 6 | `0x36ea48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36ea48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36ea4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x36ea4c` | **CBRANCH** | `` | `(ram, 0x36ea70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36ea58` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x36ea5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x5, 8)` | Direct function call |
| 12 | `0x36ea5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36ea5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36ea5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36ea64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36ea68` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x36ea68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36ea68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36ea68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36ea68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36ea6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x36ea70` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x36ea70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x36ea70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x36ea78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x36ea7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x36ea7c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x36ea7c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x36ea84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x36ea84` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 31 | `0x36ea84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_1c | (unique, 0x3cc00, 4) | ? | — | 106 | 149 | 43 |
| local_1c | (unique, 0x3cc00, 4) | ? | — | 82 | 106 | 24 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 185 | 185 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 185 | 188 | 3 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 186 | 187 | 1 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 187 | 188 | 1 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 106 | 188 | 82 |
| local_18 | (register, 0x4000, 4) | ? | — | 45 | 195 | 150 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 195 | 195 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 73 | 182 | 109 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 182 | 148 |
| iVar1 | (register, 0x4000, 4) | ? | — | 181 | 182 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1c | (unique, 0x3cc00, 4) | 0x36ea7c | COPY@0x36ea84 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | 0x36ea70 | MULTIEQUAL@0x36ea7c |
| iVar1 | (register, 0x4000, 4) | 0x36ea70 | INT_EQUAL@0x36ea78 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 24

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ea1c | — |
| block_1 | BlockNode | B1 | 0x36ea50 | — |
| block_2 | BlockNode | B2 | 0x36ea70 | — |
| block_3 | BlockNode | B3 | 0x36ea7c | — |
| block_4 | BlockNode | B4 | 0x36ea7c | — |
| stmt_0 | StmtNode | assignment | 0x36ea34 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36ea44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36ea44 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36ea44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36ea44 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36ea48 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x5, 8), (unique, 0x2370... | — | — |
| stmt_12 | StmtNode | assignment | 0x36ea48 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36ea48 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36ea4c | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36ea4c | 9 |
| expr_19 | ExprNode | None (ram, 0x36ea70, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x36ea58 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x36ea5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36ea5c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36ea5c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36ea5c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36ea64 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x36ea68 | 16 |
| expr_33 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36ea68 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36ea68 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ea68 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36ea68 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36ea6c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ea70 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36ea70 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x36ea70 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36ea78 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x36ea7c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x36ea7c | 27 |
| expr_55 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36ea7c | 28 |
| expr_57 | ExprNode | (unique, 0x3cc00, 4) (stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_58 | StmtNode | return | 0x36ea84 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36ea84 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36ea84 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ea34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | inferred |
| 1 | 0x36ea44 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x20, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x20, 8) | exact |
| 2 | 0x36ea44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36ea44 | (unique, 0x10000039, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000039, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36ea44 | (unique, 0xc200, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8) | inferred |
| 5 | 0x36ea48 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x5, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x5, 8), (unique, 0x23700, 8), (cons... | inferred |
| 6 | 0x36ea48 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x22, 4) | inferred |
| 7 | 0x36ea48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 8 | 0x36ea4c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x36ea4c | if ((unique, 0x31300, 1)) goto (ram, 0x36ea70, 1) |  | (ram, 0x36ea70, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x36ea58 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x36ea5c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x5, 8) | inferred |
| 12 | 0x36ea5c | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x36ea5c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x36ea5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x36ea64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x36ea68 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x36ea68 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x38, 4) | inferred |
| 18 | 0x36ea68 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x38, 4) | inferred |
| 19 | 0x36ea68 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x38, 4) | inferred |
| 20 | 0x36ea68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 21 | 0x36ea6c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x36ea70 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x36ea70 | (stack, 0xffffffffffffffe4, 4) = phi((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4) | inferred |
| 24 | 0x36ea70 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x36ea78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x36ea7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x36ea7c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x36ea7c | (unique, 0x3cc00, 4) = phi((stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4) | inferred |
| 29 | 0x36ea84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x36ea84 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 31 | 0x36ea84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36ea1c\n0x36ea4c"]
    BB1["Block 1\n0x36ea50\n0x36ea6c"]
    BB2["Block 2\n0x36ea70\n0x36ea7c"]
    BB3["Block 3\n0x36ea7c\n0x36ea7c"]
    BB4["Block 4\n0x36ea7c\n0x36ea84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ea1c | 0x36ea4c | 0 | 2 |
| 1 | 0x36ea50 | 0x36ea6c | 1 | 1 |
| 2 | 0x36ea70 | 0x36ea7c | 2 | 2 |
| 3 | 0x36ea7c | 0x36ea7c | 1 | 1 |
| 4 | 0x36ea7c | 0x36ea84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36ea1c\n0x36ea4f"]
    BB1["Block 1\n0x36ea50\n0x36ea6f"]
    BB2["Block 2\n0x36ea70\n0x36ea87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ea1c | 0x36ea4f | 13 |
| 1 | 0x36ea50 | 0x36ea6f | 8 |
| 2 | 0x36ea70 | 0x36ea87 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineGetNumVideoModes["RwEngineGetNumVideoModes"]
    None_callee[""]
    RwEngineGetNumVideoModes --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineGetNumVideoModes -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineGetNumVideoModes -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36ea48` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36ea5c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36ea68` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868938` | — | — | INDIRECTION | No | Yes |
| `0x88ef30` | — | — | DATA | No | Yes |

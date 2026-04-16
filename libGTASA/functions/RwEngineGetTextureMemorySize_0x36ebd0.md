# Function: `RwEngineGetTextureMemorySize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ebd0` |
| **Signature** | `RwInt32 RwEngineGetTextureMemorySize(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x36ebd0` .. `0x36ec3b` |

## Function Metadata

**Comment:**

badevice.cpp:991
DWARF DIE: d9f00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ebd0
 * Signature: RwInt32 RwEngineGetTextureMemorySize(void)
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
/* badevice.cpp:991
   DWARF DIE: d9f00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwEngineGetTextureMemorySize(void)

{
  int iVar1;
  RwInt32 local_1c;
  RwError local_18;
  
                    /* Unresolved local var: RwInt32 texMem@[???] */
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x20))(0xc,&local_1c,0,0);
  if (iVar1 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x18,0xc);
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
| 0 | `0x36ebe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36ebf8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x20, 8)` | Integer addition |
| 2 | `0x36ebf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36ebf8` | **CAST** | `(unique, 0x10000039, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36ebf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 5 | `0x36ebfc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0xc, 8), (unique, 0x23700, 8), (const,...` | Indirect (virtual/computed) function call |
| 6 | `0x36ebfc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36ebfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36ec00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x36ec00` | **CBRANCH** | `` | `(ram, 0x36ec24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36ec0c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x36ec10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xc, 8)` | Direct function call |
| 12 | `0x36ec10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36ec10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36ec10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36ec18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36ec1c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x36ec1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36ec1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36ec1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36ec1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36ec20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x36ec24` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x36ec24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x36ec24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x36ec2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x36ec30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x36ec30` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x36ec30` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x36ec38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x36ec38` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 31 | `0x36ec38` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| local_1c | (unique, 0x3cc00, 4) | ? | — | 110 | 153 | 43 |
| local_1c | (unique, 0x3cc00, 4) | ? | — | 86 | 110 | 24 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 189 | 189 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 189 | 192 | 3 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 190 | 191 | 1 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 191 | 192 | 1 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 110 | 192 | 82 |
| local_18 | (register, 0x4000, 4) | ? | — | 49 | 199 | 150 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 199 | 199 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 77 | 186 | 109 |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 186 | 150 |
| iVar1 | (register, 0x4000, 4) | ? | — | 185 | 186 | 1 |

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
| local_1c | (unique, 0x3cc00, 4) | 0x36ec30 | COPY@0x36ec38 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | 0x36ec24 | MULTIEQUAL@0x36ec30 |
| iVar1 | (register, 0x4000, 4) | 0x36ec24 | INT_EQUAL@0x36ec2c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 24

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ebd0 | — |
| block_1 | BlockNode | B1 | 0x36ec04 | — |
| block_2 | BlockNode | B2 | 0x36ec24 | — |
| block_3 | BlockNode | B3 | 0x36ec30 | — |
| block_4 | BlockNode | B4 | 0x36ec30 | — |
| stmt_0 | StmtNode | assignment | 0x36ebe8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36ebf8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36ebf8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36ebf8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36ebf8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36ebfc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0xc, 8), (unique, 0x2370... | — | — |
| stmt_12 | StmtNode | assignment | 0x36ebfc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36ebfc | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36ec00 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36ec00 | 9 |
| expr_19 | ExprNode | None (ram, 0x36ec24, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x36ec0c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x36ec10 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36ec10 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36ec10 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36ec10 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36ec18 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x36ec1c | 16 |
| expr_33 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36ec1c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36ec1c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ec1c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36ec1c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36ec20 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ec24 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36ec24 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x36ec24 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36ec2c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x36ec30 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x36ec30 | 27 |
| expr_55 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36ec30 | 28 |
| expr_57 | ExprNode | (unique, 0x3cc00, 4) (stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_58 | StmtNode | return | 0x36ec38 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36ec38 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36ec38 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ebe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | inferred |
| 1 | 0x36ebf8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x20, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x20, 8) | exact |
| 2 | 0x36ebf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36ebf8 | (unique, 0x10000039, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000039, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36ebf8 | (unique, 0xc200, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8) | inferred |
| 5 | 0x36ebfc | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0xc, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0xc, 8), (unique, 0x23700, 8), (cons... | inferred |
| 6 | 0x36ebfc | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x24, 4) | inferred |
| 7 | 0x36ebfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 8 | 0x36ec00 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x36ec00 | if ((unique, 0x31300, 1)) goto (ram, 0x36ec24, 1) |  | (ram, 0x36ec24, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x36ec0c | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x36ec10 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0xc, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xc, 8) | inferred |
| 12 | 0x36ec10 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x31, 4) | inferred |
| 13 | 0x36ec10 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x31, 4) | inferred |
| 14 | 0x36ec10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 15 | 0x36ec18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x36ec1c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x36ec1c | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x36ec1c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x36ec1c | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x3c, 4) | inferred |
| 20 | 0x36ec1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 21 | 0x36ec20 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x36ec24 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x36ec24 | (stack, 0xffffffffffffffe4, 4) = phi((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4) | inferred |
| 24 | 0x36ec24 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x36ec2c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x36ec30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x36ec30 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x36ec30 | (unique, 0x3cc00, 4) = phi((stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (stack, 0xffffffffffffffe4, 4), (unique, 0x3cc00, 4) | inferred |
| 29 | 0x36ec38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x36ec38 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 31 | 0x36ec38 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x36ebd0\n0x36ec00"]
    BB1["Block 1\n0x36ec04\n0x36ec20"]
    BB2["Block 2\n0x36ec24\n0x36ec30"]
    BB3["Block 3\n0x36ec30\n0x36ec30"]
    BB4["Block 4\n0x36ec30\n0x36ec38"]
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
| 0 | 0x36ebd0 | 0x36ec00 | 0 | 2 |
| 1 | 0x36ec04 | 0x36ec20 | 1 | 1 |
| 2 | 0x36ec24 | 0x36ec30 | 2 | 2 |
| 3 | 0x36ec30 | 0x36ec30 | 1 | 1 |
| 4 | 0x36ec30 | 0x36ec38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36ebd0\n0x36ec03"]
    BB1["Block 1\n0x36ec04\n0x36ec23"]
    BB2["Block 2\n0x36ec24\n0x36ec3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ebd0 | 0x36ec03 | 13 |
| 1 | 0x36ec04 | 0x36ec23 | 8 |
| 2 | 0x36ec24 | 0x36ec3b | 6 |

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
    RwEngineGetTextureMemorySize["RwEngineGetTextureMemorySize"]
    None_callee[""]
    RwEngineGetTextureMemorySize --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineGetTextureMemorySize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineGetTextureMemorySize -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36ebfc` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36ec10` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36ec1c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868958` | — | — | INDIRECTION | No | Yes |
| `0x88efb0` | — | — | DATA | No | Yes |

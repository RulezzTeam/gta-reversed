# Function: `RwEngineSetSubSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e9a4` |
| **Signature** | `RwBool RwEngineSetSubSystem(RwInt32 subSystemIndex)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x36e9a4` .. `0x36ea1b` |

## Function Metadata

**Comment:**

badevice.cpp:787
DWARF DIE: d9c6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e9a4
 * Signature: RwBool RwEngineSetSubSystem(RwInt32 subSystemIndex)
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

/* badevice.cpp:787
   DWARF DIE: d9c6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineSetSubSystem(RwInt32 subSystemIndex)

{
  int iVar1;
  RwError local_18;
  
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x20))(0x10,0,0,subSystemIndex);
  if (iVar1 == 0) {
    if (subSystemIndex == 0) {
      iVar1 = 1;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_18.pluginID = 0;
      local_18.errorCode = _rwerror(0x18,0x10);
      RwErrorSet(&local_18);
      iVar1 = 0;
    }
  }
  return (RwBool)(iVar1 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e9d0` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x36e9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36e9d0` | **CAST** | `(unique, 0x10000028, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36e9d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 4 | `0x36e9d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x0, 8), (const, 0x0...` | Indirect (virtual/computed) function call |
| 5 | `0x36e9d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36e9d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x36e9d8` | **CBRANCH** | `` | `(ram, 0x36ea08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36e9dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x36e9dc` | **CBRANCH** | `` | `(ram, 0x36ea04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36e9e8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x36e9ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x10, 8)` | Direct function call |
| 12 | `0x36e9ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36e9ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36e9f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36e9f8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x36e9f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36e9f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36e9f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36e9fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x36ea00` | **BRANCH** | `` | `(ram, 0x36ea08, 1)` | Unconditional jump to target address |
| 21 | `0x36ea04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x36ea08` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x36ea08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x36ea0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x36ea18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x36ea18` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x36ea18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| subSystemIndex | (register, 0x4000, 4) | ? | — | 30 | 33 | 3 |
| local_18 | (register, 0x4000, 4) | ? | — | 43 | 187 | 144 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 187 | 187 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 175 | 106 |
| iVar1 | (register, 0x4000, 4) | ? | — | 30 | 175 | 145 |
| iVar1 | (register, 0x4000, 4) | ? | — | 173 | 175 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 174 | 175 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subSystemIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| subSystemIndex | typedef RwInt32 sdword | (register, 0x4000, 4) |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x36ea08 | INT_NOTEQUAL@0x36ea0c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e9a4 | — |
| block_1 | BlockNode | B1 | 0x36e9dc | — |
| block_2 | BlockNode | B2 | 0x36ea04 | — |
| block_3 | BlockNode | B3 | 0x36e9e0 | — |
| block_4 | BlockNode | B4 | 0x36ea08 | — |
| stmt_0 | StmtNode | assignment | 0x36e9d0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36e9d0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36e9d0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36e9d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36e9d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x0, 8... | — | — |
| stmt_10 | StmtNode | assignment | 0x36e9d4 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e9d8 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x36e9d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x36ea08, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x36e9dc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36e9dc | 9 |
| expr_19 | ExprNode | None (ram, 0x36ea04, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x36e9e8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x36e9ec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36e9ec | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e9ec | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e9f4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x36e9f8 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36e9f8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e9f8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36e9f8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36e9fc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x36ea00 | 20 |
| expr_41 | ExprNode | None (ram, 0x36ea08, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36ea04 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ea08 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x36ea08 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36ea0c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x36ea18 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36ea18 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x36ea18 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e9d0 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0x20, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x20, 8) | exact |
| 1 | 0x36e9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36e9d0 | (unique, 0x10000028, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000028, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36e9d0 | (unique, 0xc200, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8) | inferred |
| 4 | 0x36e9d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x10, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x0, 8), (const, 0... | inferred |
| 5 | 0x36e9d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x36e9d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x36e9d8 | if ((unique, 0x31300, 1)) goto (ram, 0x36ea08, 1) |  | (ram, 0x36ea08, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x36e9dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x36e9dc | if ((unique, 0x31500, 1)) goto (ram, 0x36ea04, 1) |  | (ram, 0x36ea04, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x36e9e8 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x36e9ec | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x10, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x10, 8) | inferred |
| 12 | 0x36e9ec | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x36e9ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x36e9f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x36e9f8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x36e9f8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x36, 4) | inferred |
| 17 | 0x36e9f8 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x36, 4) | inferred |
| 18 | 0x36e9f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 19 | 0x36e9fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x36ea00 | branch((ram, 0x36ea08, 1)) |  | (ram, 0x36ea08, 1) | inferred |
| 21 | 0x36ea04 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x36ea08 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x36ea08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 24 | 0x36ea0c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x36ea18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x36ea18 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 27 | 0x36ea18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36e9a4\n0x36e9d8"]
    BB1["Block 1\n0x36e9dc\n0x36e9dc"]
    BB2["Block 2\n0x36ea04\n0x36ea04"]
    BB3["Block 3\n0x36e9e0\n0x36ea00"]
    BB4["Block 4\n0x36ea08\n0x36ea18"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e9a4 | 0x36e9d8 | 0 | 2 |
| 1 | 0x36e9dc | 0x36e9dc | 1 | 2 |
| 2 | 0x36ea04 | 0x36ea04 | 1 | 1 |
| 3 | 0x36e9e0 | 0x36ea00 | 1 | 1 |
| 4 | 0x36ea08 | 0x36ea18 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36e9a4\n0x36e9db"]
    BB1["Block 1\n0x36e9dc\n0x36e9df"]
    BB2["Block 2\n0x36e9e0\n0x36ea03"]
    BB3["Block 3\n0x36ea04\n0x36ea07"]
    BB4["Block 4\n0x36ea08\n0x36ea1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e9a4 | 0x36e9db | 14 |
| 1 | 0x36e9dc | 0x36e9df | 1 |
| 2 | 0x36e9e0 | 0x36ea03 | 9 |
| 3 | 0x36ea04 | 0x36ea07 | 1 |
| 4 | 0x36ea08 | 0x36ea1b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subSystemIndex | typedef RwInt32 sdword |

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
    RwEngineSetSubSystem["RwEngineSetSubSystem"]
    None_callee[""]
    RwEngineSetSubSystem --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineSetSubSystem -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineSetSubSystem -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e9d4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36e9ec` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36e9f8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868930` | — | — | INDIRECTION | No | Yes |
| `0x88ef10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwEngineSetSubSystem | — | WRITE | Yes | Yes |

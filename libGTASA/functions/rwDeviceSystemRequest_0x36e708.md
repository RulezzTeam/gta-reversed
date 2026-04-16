# Function: `_rwDeviceSystemRequest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e708` |
| **Signature** | `RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32 requestID, void * pOut, void * pInOut, RwInt32 numIn)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x36e708` .. `0x36e7ff` |

## Function Metadata

**Comment:**

badevice.cpp:410
DWARF DIE: d990b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e708
 * Signature: RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32 requestID, void * pOut, void * pInOut, RwInt32 numIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: void * | void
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
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwDevice * | RwDevice
 */

/* WARNING: Removing unreachable block (ram,0x0036e7b8) */
/* badevice.cpp:410
   DWARF DIE: d990b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwDeviceSystemRequest
                 (RwDevice *device,RwInt32 requestID,void *pOut,void *pInOut,RwInt32 numIn)

{
  RwBool RVar1;
  RwError local_38;
  
                    /* Unresolved local var: RwBool result@[???] */
  RVar1 = (*device->fpSystem)(requestID,pOut,pInOut,numIn);
  if (RVar1 != 0) {
    return RVar1;
  }
  RVar1 = 1;
  switch(requestID) {
  case 0xd:
    RVar1 = 1;
    *(undefined4 *)pOut = 1;
    break;
  case 0xe:
    if (numIn != 0) goto LAB_0036e7d0;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwSubSystemInfo * subSystemInfo@[???] */
    (**(code **)((long)RwEngineInstance + 0x1e0))(pOut,"Only rendering sub system");
    goto LAB_0036e7d4;
  case 0xf:
    *(undefined4 *)pOut = 0;
    RVar1 = 1;
    break;
  case 0x10:
LAB_0036e7d0:
    if (numIn != 0) goto switchD_0036e778_default;
LAB_0036e7d4:
    RVar1 = 1;
    break;
  case 0x11:
  case 0x12:
    break;
  default:
switchD_0036e778_default:
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0x18,(ulong)(uint)requestID);
    RwErrorSet(&local_38);
    RVar1 = 0;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36e71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36e73c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 4), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 3 | `0x36e73c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36e740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x36e740` | **CBRANCH** | `` | `(ram, 0x36e758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x36e744` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x36e744` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x36e754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x36e754` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 10 | `0x36e754` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 11 | `0x36e754` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 12 | `0x36e754` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 13 | `0x36e754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x36e770` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x36e778` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 16 | `0x36e780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x1, 4)` | Store value to memory address |
| 17 | `0x36e780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x36e780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36e780` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x36e784` | **BRANCH** | `` | `(ram, 0x36e744, 1)` | Unconditional jump to target address |
| 21 | `0x36e790` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x36e790` | **CBRANCH** | `` | `(ram, 0x36e7d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x36e7ac` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x1e0, 8)` | Integer addition |
| 24 | `0x36e7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x36e7ac` | **CAST** | `(unique, 0x10000069, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 26 | `0x36e7ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 27 | `0x36e7b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x10000045, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x36e7b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36e7b0` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x813530, 8)` | Direct copy/assignment of a value |
| 30 | `0x36e7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x36e7bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36e7bc` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 33 | `0x36e7c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x36e7c4` | **BRANCH** | `` | `(ram, 0x36e744, 1)` | Unconditional jump to target address |
| 35 | `0x36e7d0` | **CBRANCH** | `` | `(ram, 0x36e7dc, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 36 | `0x36e7d0` | **INT_NOTEQUAL** | `(unique, 0x1000003a, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x36e7d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x36e7d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x36e7d8` | **BRANCH** | `` | `(ram, 0x36e744, 1)` | Unconditional jump to target address |
| 40 | `0x36e7e0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000065, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x36e7e0` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 42 | `0x36e7e4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x36e7e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x36e7e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36e7e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36e7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36e7f4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x36e7f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36e7f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36e7f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36e7f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x36e7fc` | **BRANCH** | `` | `(ram, 0x36e744, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInOut | (register, 0x4018, 8) | ? | — | 37 | 37 | 0 |
| numIn | (register, 0x4020, 4) | ? | — | 37 | 414 | 377 |
| local_38 | (register, 0x4000, 4) | ? | — | 114 | 434 | 320 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 434 | 434 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 37 | 498 | 461 |
| RVar1 | (register, 0x4000, 4) | ? | — | 321 | 407 | 86 |
| RVar1 | (register, 0x4000, 4) | ? | — | 403 | 407 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 404 | 407 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 405 | 407 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 406 | 407 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 320 | 407 | 87 |
| device | (register, 0x4000, 8) | ? | — | 494 | 494 | 0 |
| requestID | (register, 0x4008, 4) | ? | — | 37 | 502 | 465 |
| pOut | (register, 0x4010, 8) | ? | — | 37 | 505 | 468 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInOut | void * | 1 |
| numIn | typedef RwInt32 sdword | 1 |
| device | RwDevice * | 1 |
| requestID | typedef RwInt32 sdword | 1 |
| pOut | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x36e744 | COPY@0x36e754 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e708 | — |
| block_1 | BlockNode | B1 | 0x36e744 | — |
| block_2 | BlockNode | B2 | 0x36e758 | — |
| block_3 | BlockNode | B3 | 0x36e7c8 | — |
| block_4 | BlockNode | B4 | 0x36e7bc | — |
| block_5 | BlockNode | B5 | 0x36e788 | — |
| block_6 | BlockNode | B6 | 0x36e7d0 | — |
| block_7 | BlockNode | B7 | 0x36e7dc | — |
| block_8 | BlockNode | B8 | 0x36e794 | — |
| block_9 | BlockNode | B9 | 0x36e7d4 | — |
| block_10 | BlockNode | B10 | 0x36e77c | — |
| block_11 | BlockNode | B11 | 0x36e744 | — |
| stmt_0 | StmtNode | load | 0x36e71c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e71c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x36e73c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 4), (register... | — | — |
| stmt_6 | StmtNode | assignment | 0x36e73c | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36e740 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x36e740 | 5 |
| expr_11 | ExprNode | None (ram, 0x36e758, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e744 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_14 | StmtNode | assignment | 0x36e744 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_16 | StmtNode | return | 0x36e754 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36e754 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36e754 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36e754 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36e754 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | return | 0x36e754 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e770 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x36e778 | 15 |
| expr_31 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | store | 0x36e780 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e780 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36e780 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xba, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36e780 | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x36e784 | 20 |
| expr_41 | ExprNode | None (ram, 0x36e744, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36e790 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x36e790 | 22 |
| expr_45 | ExprNode | None (ram, 0x36e7d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x36e7ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x1e0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x36e7ac | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36e7ac | 25 |
| expr_51 | ExprNode | (unique, 0x10000069, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36e7ac | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8) | — | — |
| stmt_54 | StmtNode | call | 0x36e7b0 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x10000045, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36e7b0 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36e7b0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000045, 8) (const, 0x813530, 8) | — | — |
| stmt_60 | StmtNode | store | 0x36e7bc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36e7bc | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36e7bc | 32 |
| expr_65 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36e7c0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x36e7c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x36e744, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x36e7d0 | 35 |
| expr_71 | ExprNode | None (ram, 0x36e7dc, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x36e7d0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003a, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36e7d4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36e7d4 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x36e7d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x36e744, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x36e7e0 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (unique, 0x10000065, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36e7e0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000065, 4) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36e7e4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x36e7e8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (register, 0x4008... | — | — |
| stmt_88 | StmtNode | assignment | 0x36e7e8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36e7e8 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36e7f0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x36e7f4 | 47 |
| expr_95 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36e7f4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36e7f4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36e7f4 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36e7f8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x36e7fc | 52 |
| expr_105 | ExprNode | None (ram, 0x36e744, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36e71c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x36e73c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 4), (register, 0x4010, 8)... | inferred |
| 3 | 0x36e73c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 4 | 0x36e740 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x36e740 | if ((unique, 0x31500, 1)) goto (ram, 0x36e758, 1) |  | (ram, 0x36e758, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x36e744 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 7 | 0x36e744 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 8 | 0x36e754 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x36e754 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x36e754 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x36e754 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x36e754 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x36e754 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x36e770 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x36e778 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 16 | 0x36e780 | *((unique, 0x10000079, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x1, 4) | exact |
| 17 | 0x36e780 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x36e780 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xba, 4) | inferred |
| 19 | 0x36e780 | (unique, 0x10000079, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000079, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x36e784 | branch((ram, 0x36e744, 1)) |  | (ram, 0x36e744, 1) | inferred |
| 21 | 0x36e790 | (unique, 0x31300, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 22 | 0x36e790 | if ((unique, 0x31300, 1)) goto (ram, 0x36e7d0, 1) |  | (ram, 0x36e7d0, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x36e7ac | (unique, 0x10000071, 8) = (unique, 0x10000069, 8) + (const, 0x1e0, 8) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x1e0, 8) | exact |
| 24 | 0x36e7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x36e7ac | (unique, 0x10000069, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000069, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x36e7ac | (unique, 0xc200, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8) | inferred |
| 27 | 0x36e7b0 | (register, 0x4040, 8)((register, 0x4010, 8), (unique, 0x10000045, 8)) |  | (register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x10000045, 8) | inferred |
| 28 | 0x36e7b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 29 | 0x36e7b0 | (unique, 0x10000045, 8) = copy((const, 0x813530, 8)) | (unique, 0x10000045, 8) | (const, 0x813530, 8) | inferred |
| 30 | 0x36e7bc | *((unique, 0x1000005d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4) | exact |
| 31 | 0x36e7bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 32 | 0x36e7bc | (unique, 0x1000005d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005d, 8) | (register, 0x4010, 8) | inferred |
| 33 | 0x36e7c0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x36e7c4 | branch((ram, 0x36e744, 1)) |  | (ram, 0x36e744, 1) | inferred |
| 35 | 0x36e7d0 | if ((unique, 0x1000003a, 1)) goto (ram, 0x36e7dc, 1) |  | (ram, 0x36e7dc, 1), (unique, 0x1000003a, 1) | inferred |
| 36 | 0x36e7d0 | (unique, 0x1000003a, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x1000003a, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 37 | 0x36e7d4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x36e7d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 39 | 0x36e7d8 | branch((ram, 0x36e744, 1)) |  | (ram, 0x36e744, 1) | inferred |
| 40 | 0x36e7e0 | (register, 0x4008, 8) = int_zext((unique, 0x10000065, 4)) | (register, 0x4008, 8) | (unique, 0x10000065, 4) | inferred |
| 41 | 0x36e7e0 | (unique, 0x10000065, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000065, 4) | (register, 0x4008, 4) | inferred |
| 42 | 0x36e7e4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x36e7e8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (register, 0x4008, 8) | inferred |
| 44 | 0x36e7e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | inferred |
| 45 | 0x36e7e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 46 | 0x36e7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 47 | 0x36e7f4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x36e7f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | inferred |
| 49 | 0x36e7f4 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x7d, 4) | inferred |
| 50 | 0x36e7f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 51 | 0x36e7f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x36e7fc | branch((ram, 0x36e744, 1)) |  | (ram, 0x36e744, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x36e708\n0x36e740"]
    BB1["Block 1\n0x36e744\n0x36e754"]
    BB2["Block 2\n0x36e758\n0x36e778"]
    BB3["Block 3\n0x36e7c8\n0x36e7cc"]
    BB4["Block 4\n0x36e7bc\n0x36e7c4"]
    BB5["Block 5\n0x36e788\n0x36e790"]
    BB6["Block 6\n0x36e7d0\n0x36e7d0"]
    BB7["Block 7\n0x36e7dc\n0x36e7fc"]
    BB8["Block 8\n0x36e794\n0x36e7b4"]
    BB9["Block 9\n0x36e7d4\n0x36e7d8"]
    BB10["Block 10\n0x36e77c\n0x36e784"]
    BB11["Block 11\n0x36e744\n0x36e754"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB7
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e708 | 0x36e740 | 0 | 2 |
| 1 | 0x36e744 | 0x36e754 | 1 | 0 |
| 2 | 0x36e758 | 0x36e778 | 1 | 6 |
| 3 | 0x36e7c8 | 0x36e7cc | 1 | 1 |
| 4 | 0x36e7bc | 0x36e7c4 | 1 | 1 |
| 5 | 0x36e788 | 0x36e790 | 1 | 2 |
| 6 | 0x36e7d0 | 0x36e7d0 | 2 | 2 |
| 7 | 0x36e7dc | 0x36e7fc | 2 | 1 |
| 8 | 0x36e794 | 0x36e7b4 | 1 | 1 |
| 9 | 0x36e7d4 | 0x36e7d8 | 2 | 1 |
| 10 | 0x36e77c | 0x36e784 | 1 | 1 |
| 11 | 0x36e744 | 0x36e754 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x36e708\n0x36e743"]
    BB1["Block 1\n0x36e744\n0x36e757"]
    BB2["Block 2\n0x36e758\n0x36e763"]
    BB3["Block 3\n0x36e764\n0x36e777"]
    BB4["Block 4\n0x36e778\n0x36e77b"]
    BB5["Block 5\n0x36e77c\n0x36e787"]
    BB6["Block 6\n0x36e788\n0x36e793"]
    BB7["Block 7\n0x36e794\n0x36e7b7"]
    BB8["Block 8\n0x36e7b8\n0x36e7bb"]
    BB9["Block 9\n0x36e7bc\n0x36e7c7"]
    BB10["Block 10\n0x36e7c8\n0x36e7cf"]
    BB11["Block 11\n0x36e7d0\n0x36e7d3"]
    BB12["Block 12\n0x36e7d4\n0x36e7db"]
    BB13["Block 13\n0x36e7dc\n0x36e7ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB1
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB1
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e708 | 0x36e743 | 15 |
| 1 | 0x36e744 | 0x36e757 | 5 |
| 2 | 0x36e758 | 0x36e763 | 3 |
| 3 | 0x36e764 | 0x36e777 | 5 |
| 4 | 0x36e778 | 0x36e77b | 1 |
| 5 | 0x36e77c | 0x36e787 | 3 |
| 6 | 0x36e788 | 0x36e793 | 3 |
| 7 | 0x36e794 | 0x36e7b7 | 9 |
| 8 | 0x36e7b8 | 0x36e7bb | 1 |
| 9 | 0x36e7bc | 0x36e7c7 | 3 |
| 10 | 0x36e7c8 | 0x36e7cf | 2 |
| 11 | 0x36e7d0 | 0x36e7d3 | 1 |
| 12 | 0x36e7d4 | 0x36e7db | 2 |
| 13 | 0x36e7dc | 0x36e7ff | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 5 | 8 |
| 2 | 9 |
| 2 | 10 |
| 0 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 10, 5, 4, 3, 11, 7 | out_edges=6 |
| indirect_branch | 2 | 0x36e778 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInOut | void * |
| parameter | numIn | typedef RwInt32 sdword |
| parameter | device | RwDevice * |
| parameter | requestID | typedef RwInt32 sdword |
| parameter | pOut | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000079, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000005d, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwDeviceSystemRequest["_rwDeviceSystemRequest"]
    None_callee[""]
    _rwDeviceSystemRequest --->|"indirect"| None_callee
    None_callee[""]
    _rwDeviceSystemRequest --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwDeviceSystemRequest -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwDeviceSystemRequest -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e73c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e7b0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36e7e8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36e7f4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8688f0` | — | — | INDIRECTION | No | Yes |
| `0x88ee28` | — | — | DATA | No | Yes |

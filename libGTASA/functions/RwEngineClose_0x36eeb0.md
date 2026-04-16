# Function: `RwEngineClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36eeb0` |
| **Signature** | `RwBool RwEngineClose(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x36eeb0` .. `0x36ef6f` |

## Function Metadata

**Comment:**

badevice.cpp:1245
DWARF DIE: da248
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36eeb0
 * Signature: RwBool RwEngineClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x99a5b8, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: void * | void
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
/* badevice.cpp:1245
   DWARF DIE: da248
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineClose(void)

{
  void *__src;
  int iVar1;
  RwError local_38;
  
                    /* Unresolved local var: RwBool result@[???]
                       Unresolved local var: RwDevice * target@[???] */
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x20))(1,0,0,0);
  __src = RwEngineInstance;
  if (iVar1 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0x18,1);
    RwErrorSet(&local_38);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: void * instance@[???] */
    RwEngineInstance = &staticGlobals;
    memcpy(&staticGlobals,__src,0x288);
    (*staticGlobals.memoryFuncs.rwfree)(__src);
    engineInstancesOpened = engineInstancesOpened - 1;
    *(undefined4 *)((long)RwEngineInstance + 0x280) = 1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36eee4` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x36eee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36eee4` | **CAST** | `(unique, 0x10000051, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36eee4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 4 | `0x36eee8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x0, 8), (const, 0x0,...` | Indirect (virtual/computed) function call |
| 5 | `0x36eee8` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36eee8` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36eee8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36eee8` | **COPY** | `(unique, 0x10000049, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 9 | `0x36eef0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x36eef0` | **CBRANCH** | `` | `(ram, 0x36ef3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x36ef0c` | **PTRSUB** | `(ram, 0x99a358, 8)` | `(const, 0x0, 8), (const, 0x99a368, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36ef10` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000039, 8), (unique, 0x10000049, 8),...` | Direct function call |
| 13 | `0x36ef10` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36ef10` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36ef10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36ef10` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x99a368, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36ef1c` | **CALLIND** | `` | `(ram, 0x99a5b8, 8), (unique, 0x10000049, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x36ef1c` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36ef1c` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36ef1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36ef2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99a360, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x36ef34` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x280, 8)` | Integer addition |
| 23 | `0x36ef34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 24 | `0x36ef34` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(unique, 0x78c00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36ef34` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36ef34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36ef34` | **CAST** | `(unique, 0x10000061, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x36ef34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 29 | `0x36ef38` | **BRANCH** | `` | `(ram, 0x36ef58, 1)` | Unconditional jump to target address |
| 30 | `0x36ef44` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x36ef48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x1, 8)` | Direct function call |
| 32 | `0x36ef48` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36ef48` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36ef48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36ef48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36ef50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36ef54` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x36ef54` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36ef54` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36ef54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36ef54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36ef54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36ef58` | **MULTIEQUAL** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (ram, 0x99a360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x36ef58` | **MULTIEQUAL** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x36ef58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x36ef6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x36ef6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 48 | `0x36ef6c` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 49 | `0x36ef6c` | **COPY** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8)` | Direct copy/assignment of a value |
| 50 | `0x36ef6c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src | (unique, 0x10000049, 8) | ? | — | 63 | 325 | 262 |
| local_38 | (register, 0x4000, 4) | ? | — | 115 | 275 | 160 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 275 | 275 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 180 | 137 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36eeb0 | — |
| block_1 | BlockNode | B1 | 0x36ef3c | — |
| block_2 | BlockNode | B2 | 0x36eef4 | — |
| block_3 | BlockNode | B3 | 0x36ef58 | — |
| stmt_0 | StmtNode | assignment | 0x36eee4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36eee4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36eee4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36eee4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36eee8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x0, 8)... | — | — |
| stmt_10 | StmtNode | assignment | 0x36eee8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36eee8 | 6 |
| expr_13 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36eee8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36eee8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000049, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36eef0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x36eef0 | 10 |
| expr_21 | ExprNode | None (ram, 0x36ef3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x36ef0c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (const, 0x0, 8), (const, 0x99a368, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36ef10 | 12 |
| expr_25 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000039, 8), (unique, 0x10000049, 8), (c... | — | — |
| stmt_26 | StmtNode | assignment | 0x36ef10 | 13 |
| expr_27 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36ef10 | 14 |
| expr_29 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36ef10 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36ef10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x99a368, 8) | — | — |
| stmt_34 | StmtNode | call | 0x36ef1c | 17 |
| expr_35 | ExprNode | None (ram, 0x99a5b8, 8), (unique, 0x10000049, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36ef1c | 18 |
| expr_37 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ef1c | 19 |
| expr_39 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36ef1c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36ef2c | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a360, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ef34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x280, 8) | — | — |
| stmt_46 | StmtNode | store | 0x36ef34 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36ef34 | 24 |
| expr_49 | ExprNode | (ram, 0x99a360, 4) (unique, 0x78c00, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36ef34 | 25 |
| expr_51 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36ef34 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36ef34 | 27 |
| expr_55 | ExprNode | (unique, 0x10000061, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36ef34 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x36ef38 | 29 |
| expr_59 | ExprNode | None (ram, 0x36ef58, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x36ef44 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x36ef48 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36ef48 | 32 |
| expr_65 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x73, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36ef48 | 33 |
| expr_67 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x73, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36ef48 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36ef48 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36ef50 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x36ef54 | 37 |
| expr_75 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36ef54 | 38 |
| expr_77 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36ef54 | 39 |
| expr_79 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x7e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36ef54 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36ef54 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36ef54 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36ef58 | 43 |
| expr_87 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (ram, 0x99a360, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36ef58 | 44 |
| expr_89 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36ef58 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | return | 0x36ef6c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36ef6c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36ef6c | 48 |
| expr_97 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36ef6c | 49 |
| expr_99 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36ef6c | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36eee4 | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (const, 0x20, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x20, 8) | exact |
| 1 | 0x36eee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36eee4 | (unique, 0x10000051, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000051, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36eee4 | (unique, 0xc200, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8) | inferred |
| 4 | 0x36eee8 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x1, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 5 | 0x36eee8 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x2b, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x36eee8 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x2b, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x36eee8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x36eee8 | (unique, 0x10000049, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000049, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x36eef0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x36eef0 | if ((unique, 0x31500, 1)) goto (ram, 0x36ef3c, 1) |  | (ram, 0x36ef3c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x36ef0c | (ram, 0x99a358, 8) = ptrsub((const, 0x0, 8), (const, 0x99a368, 8)) | (ram, 0x99a358, 8) | (const, 0x0, 8), (const, 0x99a368, 8) | inferred |
| 12 | 0x36ef10 | (ram, 0x31bd80, 8)((unique, 0x10000039, 8), (unique, 0x10000049, 8), (const, 0x288, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000039, 8), (unique, 0x10000049, 8... | inferred |
| 13 | 0x36ef10 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x3f, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x3f, 4) | inferred |
| 14 | 0x36ef10 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x3f, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x3f, 4) | inferred |
| 15 | 0x36ef10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 16 | 0x36ef10 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x99a368, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x99a368, 8) | inferred |
| 17 | 0x36ef1c | (ram, 0x99a5b8, 8)((unique, 0x10000049, 8)) |  | (ram, 0x99a5b8, 8), (unique, 0x10000049, 8) | inferred |
| 18 | 0x36ef1c | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x45, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x45, 4) | inferred |
| 19 | 0x36ef1c | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x45, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x45, 4) | inferred |
| 20 | 0x36ef1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 21 | 0x36ef2c | (unique, 0x78c00, 4) = (ram, 0x99a360, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99a360, 4), (const, 0x1, 4) | exact |
| 22 | 0x36ef34 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x280, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x280, 8) | exact |
| 23 | 0x36ef34 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 24 | 0x36ef34 | (ram, 0x99a360, 4) = indirect((unique, 0x78c00, 4), (const, 0x51, 4)) | (ram, 0x99a360, 4) | (unique, 0x78c00, 4), (const, 0x51, 4) | inferred |
| 25 | 0x36ef34 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x51, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x51, 4) | inferred |
| 26 | 0x36ef34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 27 | 0x36ef34 | (unique, 0x10000061, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000061, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x36ef34 | (unique, 0xc000, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8) | inferred |
| 29 | 0x36ef38 | branch((ram, 0x36ef58, 1)) |  | (ram, 0x36ef58, 1) | inferred |
| 30 | 0x36ef44 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x36ef48 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x1, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x1, 8) | inferred |
| 32 | 0x36ef48 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x73, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x73, 4) | inferred |
| 33 | 0x36ef48 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x73, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x73, 4) | inferred |
| 34 | 0x36ef48 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | inferred |
| 35 | 0x36ef48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 36 | 0x36ef50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 37 | 0x36ef54 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x36ef54 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x7e, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x7e, 4) | inferred |
| 39 | 0x36ef54 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x7e, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x7e, 4) | inferred |
| 40 | 0x36ef54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | inferred |
| 41 | 0x36ef54 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x7e, 4) | inferred |
| 42 | 0x36ef54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 43 | 0x36ef58 | (ram, 0x99a360, 4) = phi((ram, 0x99a360, 4), (ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (ram, 0x99a360, 4) | inferred |
| 44 | 0x36ef58 | (ram, 0x99a5b8, 8) = phi((ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | inferred |
| 45 | 0x36ef58 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 46 | 0x36ef6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x36ef6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 48 | 0x36ef6c | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |
| 49 | 0x36ef6c | (ram, 0x99a5b8, 8) = copy((ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8) | inferred |
| 50 | 0x36ef6c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36eeb0\n0x36eef0"]
    BB1["Block 1\n0x36ef3c\n0x36ef54"]
    BB2["Block 2\n0x36eef4\n0x36ef38"]
    BB3["Block 3\n0x36ef58\n0x36ef6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36eeb0 | 0x36eef0 | 0 | 2 |
| 1 | 0x36ef3c | 0x36ef54 | 1 | 1 |
| 2 | 0x36eef4 | 0x36ef38 | 1 | 1 |
| 3 | 0x36ef58 | 0x36ef6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36eeb0\n0x36eef3"]
    BB1["Block 1\n0x36eef4\n0x36ef3b"]
    BB2["Block 2\n0x36ef3c\n0x36ef57"]
    BB3["Block 3\n0x36ef58\n0x36ef6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36eeb0 | 0x36eef3 | 17 |
| 1 | 0x36eef4 | 0x36ef3b | 18 |
| 2 | 0x36ef3c | 0x36ef57 | 7 |
| 3 | 0x36ef58 | 0x36ef6f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x99a5b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineClose["RwEngineClose"]
    RwEngineClose_caller["RwEngineClose"]
    RwEngineClose_caller --> RwEngineClose
    None_callee[""]
    RwEngineClose --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RwEngineClose -->|"call"| memcpy_callee
    None_callee[""]
    RwEngineClose --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineClose -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineClose -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineClose` | `—` | `0x319720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36eee8` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x36ef10` | No | Yes | memcpy |
| `(ram, 0x99a5b8, 8)` | `—` | `(ram, 0x99a5b8, 8)` | `0x36ef1c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36ef48` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36ef54` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc40` | — | — | DATA | No | Yes |
| `0x31972c` | RwEngineClose | — | COMPUTED_CALL | Yes | Yes |
| `0x868988` | — | — | INDIRECTION | No | Yes |
| `0x88f068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwEngineClose | — | WRITE | Yes | Yes |

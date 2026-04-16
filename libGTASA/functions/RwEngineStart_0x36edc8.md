# Function: `RwEngineStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36edc8` |
| **Signature** | `RwBool RwEngineStart(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x36edc8` .. `0x36eeaf` |

## Function Metadata

**Comment:**

badevice.cpp:1185
DWARF DIE: da15f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36edc8
 * Signature: RwBool RwEngineStart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: RwImageSetGamma @ 0x3219a0 | (global)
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
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:1185
   DWARF DIE: da15f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineStart(void)

{
  void *pvVar1;
  int iVar2;
  RwPluginRegistry *pRVar3;
  undefined8 uVar4;
  RwError local_28;
  
                    /* Unresolved local var: RwDevice * device@[???] */
  pvVar1 = RwEngineInstance;
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x20))(2,0,0,0);
  if (iVar2 == 0) {
    uVar4 = 2;
  }
  else {
    pRVar3 = _rwPluginRegistryInitObject(&engineTKList,RwEngineInstance);
    if (pRVar3 != (RwPluginRegistry *)0x0) {
      RwImageSetGamma(*(RwReal *)((long)RwEngineInstance + 0x18));
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn) */
      (**(code **)((long)pvVar1 + 0x20))(0x11,0,0,0);
      *(undefined4 *)((long)RwEngineInstance + 0x280) = 3;
      return 1;
    }
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
    iVar2 = (**(code **)((long)pvVar1 + 0x20))(3,0,0,0);
    if (iVar2 != 0) {
      return 0;
    }
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    uVar4 = 3;
  }
  local_28.pluginID = 0;
  local_28.errorCode = _rwerror(0x18,uVar4);
  RwErrorSet(&local_28);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36edc8` | **COPY** | `(unique, 0x10000058, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x36edf4` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 8)` | Integer addition |
| 2 | `0x36edf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36edf4` | **CAST** | `(unique, 0x10000060, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36edf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 5 | `0x36edf8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x0, 8), (const, 0x0,...` | Indirect (virtual/computed) function call |
| 6 | `0x36edf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36edfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x36edfc` | **CBRANCH** | `` | `(ram, 0x36ee4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x36ee0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ece0, 8), (unique, 0x10000048, 8), (ram, 0x99a358, 8)` | Direct function call |
| 10 | `0x36ee0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36ee0c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36ee10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x36ee10` | **CBRANCH** | `` | `(ram, 0x36ee5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x36ee18` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x36ee18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x36ee18` | **CAST** | `(unique, 0x10000070, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x36ee18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 18 | `0x36ee1c` | **CALL** | `` | `(ram, 0x3219a0, 8), (register, 0x5000, 4)` | Direct function call |
| 19 | `0x36ee1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36ee20` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Integer addition |
| 21 | `0x36ee20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x36ee20` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 23 | `0x36ee20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 24 | `0x36ee34` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x0, 8), (const, 0x0...` | Indirect (virtual/computed) function call |
| 25 | `0x36ee34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36ee44` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x280, 8)` | Integer addition |
| 27 | `0x36ee44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 28 | `0x36ee44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36ee44` | **CAST** | `(unique, 0x10000090, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x36ee44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 31 | `0x36ee54` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 32 | `0x36ee58` | **BRANCH** | `` | `(ram, 0x36ee8c, 1)` | Unconditional jump to target address |
| 33 | `0x36ee5c` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x20, 8)` | Integer addition |
| 34 | `0x36ee5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x36ee5c` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 36 | `0x36ee5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 37 | `0x36ee70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x0, 8), (const, 0x0,...` | Indirect (virtual/computed) function call |
| 38 | `0x36ee70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36ee7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x36ee7c` | **CBRANCH** | `` | `(ram, 0x36eea0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x36ee84` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 42 | `0x36ee8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x36ee8c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x36ee8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36ee8c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x36ee8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x36ee8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x36ee94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36ee98` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x36ee98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36ee98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36ee98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36eea0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 54 | `0x36eeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x36eeac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x36eeac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 57 | `0x36eeac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x36eeac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 59 | `0x36eeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 60 | `0x36eeac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x36eeac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 62 | `0x36eeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000058, 8) | ? | — | 436 | 445 | 9 |
| local_28 | (register, 0x4000, 4) | ? | — | 128 | 370 | 242 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 370 | 370 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 48 | 49 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 112 | 116 | 4 |
| uVar4 | (register, 0x4008, 8) | ? | — | 128 | 258 | 130 |
| uVar4 | (register, 0x4008, 8) | ? | — | 123 | 258 | 135 |
| uVar4 | (register, 0x4008, 8) | ? | — | 148 | 258 | 110 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4008, 8) | 0x36ee8c | CALL@0x36ee8c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36edc8 | — |
| block_1 | BlockNode | B1 | 0x36ee4c | — |
| block_2 | BlockNode | B2 | 0x36ee00 | — |
| block_3 | BlockNode | B3 | 0x36ee14 | — |
| block_4 | BlockNode | B4 | 0x36ee5c | — |
| block_5 | BlockNode | B5 | 0x36eea0 | — |
| block_6 | BlockNode | B6 | 0x36ee80 | — |
| block_7 | BlockNode | B7 | 0x36ee8c | — |
| stmt_0 | StmtNode | assignment | 0x36edc8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000058, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36edf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36edf4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36edf4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000060, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36edf4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36edf8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x0, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x36edf8 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36edfc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x36edfc | 8 |
| expr_17 | ExprNode | None (ram, 0x36ee4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x36ee0c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32ece0, 8), (unique, 0x10000048, 8), (ram, 0x99... | — | — |
| stmt_20 | StmtNode | assignment | 0x36ee0c | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36ee0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36ee10 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x36ee10 | 13 |
| expr_27 | ExprNode | None (ram, 0x36ee5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x36ee18 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36ee18 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36ee18 | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36ee18 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8) | — | — |
| stmt_36 | StmtNode | call | 0x36ee1c | 18 |
| expr_37 | ExprNode | None (ram, 0x3219a0, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ee1c | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36ee20 | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x36ee20 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ee20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36ee20 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8) | — | — |
| stmt_48 | StmtNode | call | 0x36ee34 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (const, 0x11, 8), (const, 0x0, 8), (const, 0x0, 8... | — | — |
| stmt_50 | StmtNode | assignment | 0x36ee34 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36ee44 | 26 |
| expr_53 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x280, 8) | — | — |
| stmt_54 | StmtNode | store | 0x36ee44 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36ee44 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36ee44 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36ee44 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36ee54 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x36ee58 | 32 |
| expr_65 | ExprNode | None (ram, 0x36ee8c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x36ee5c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | load | 0x36ee5c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36ee5c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000058, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36ee5c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x36ee70 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x0, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x36ee70 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36ee7c | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x36ee7c | 40 |
| expr_81 | ExprNode | None (ram, 0x36eea0, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x36ee84 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | call | 0x36ee8c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (register, 0x4008... | — | — |
| stmt_86 | StmtNode | assignment | 0x36ee8c | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36ee8c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36ee8c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36ee8c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36ee8c | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36ee94 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x36ee98 | 49 |
| expr_99 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36ee98 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36ee98 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36ee98 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36eea0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | return | 0x36eeac | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36eeac | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36eeac | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36eeac | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36eeac | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | return | 0x36eeac | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36eeac | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36eeac | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | return | 0x36eeac | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36edc8 | (unique, 0x10000058, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000058, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x36edf4 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x20, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x20, 8) | exact |
| 2 | 0x36edf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36edf4 | (unique, 0x10000060, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000060, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36edf4 | (unique, 0xc200, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8) | inferred |
| 5 | 0x36edf8 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x2, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 6 | 0x36edf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 7 | 0x36edfc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x36edfc | if ((unique, 0x31500, 1)) goto (ram, 0x36ee4c, 1) |  | (ram, 0x36ee4c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x36ee0c | (register, 0x4000, 8) = (ram, 0x32ece0, 8)((unique, 0x10000048, 8), (ram, 0x99a358, 8)) | (register, 0x4000, 8) | (ram, 0x32ece0, 8), (unique, 0x10000048, 8), (ram, 0x99a358, 8) | inferred |
| 10 | 0x36ee0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 11 | 0x36ee0c | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 12 | 0x36ee10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36ee10 | if ((unique, 0x31600, 1)) goto (ram, 0x36ee5c, 1) |  | (ram, 0x36ee5c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x36ee18 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x18, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x18, 8) | exact |
| 15 | 0x36ee18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x36ee18 | (unique, 0x10000070, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000070, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x36ee18 | (unique, 0xc000, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8) | inferred |
| 18 | 0x36ee1c | (ram, 0x3219a0, 8)((register, 0x5000, 4)) |  | (ram, 0x3219a0, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x36ee1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 20 | 0x36ee20 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x20, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | exact |
| 21 | 0x36ee20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x36ee20 | (unique, 0x10000080, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000058, 8) | inferred |
| 23 | 0x36ee20 | (unique, 0xc200, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8) | inferred |
| 24 | 0x36ee34 | (register, 0x4040, 8)((const, 0x11, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x0, 8), (const, 0... | inferred |
| 25 | 0x36ee34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 26 | 0x36ee44 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x280, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x280, 8) | exact |
| 27 | 0x36ee44 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 28 | 0x36ee44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 29 | 0x36ee44 | (unique, 0x10000090, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000090, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x36ee44 | (unique, 0xc000, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8) | inferred |
| 31 | 0x36ee54 | (register, 0x4008, 8) = copy((const, 0x2, 8)) | (register, 0x4008, 8) | (const, 0x2, 8) | inferred |
| 32 | 0x36ee58 | branch((ram, 0x36ee8c, 1)) |  | (ram, 0x36ee8c, 1) | inferred |
| 33 | 0x36ee5c | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (const, 0x20, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x20, 8) | exact |
| 34 | 0x36ee5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x36ee5c | (unique, 0x100000a0, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000058, 8) | inferred |
| 36 | 0x36ee5c | (unique, 0xc200, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8) | inferred |
| 37 | 0x36ee70 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x3, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 38 | 0x36ee70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 39 | 0x36ee7c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x36ee7c | if ((unique, 0x31300, 1)) goto (ram, 0x36eea0, 1) |  | (ram, 0x36eea0, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x36ee84 | (register, 0x4008, 8) = copy((const, 0x3, 8)) | (register, 0x4008, 8) | (const, 0x3, 8) | inferred |
| 42 | 0x36ee8c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (register, 0x4008, 8) | inferred |
| 43 | 0x36ee8c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x36ee8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 45 | 0x36ee8c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x36ee8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 47 | 0x36ee8c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x36ee94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 49 | 0x36ee98 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x36ee98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | inferred |
| 51 | 0x36ee98 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x8b, 4) | inferred |
| 52 | 0x36ee98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 53 | 0x36eea0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 54 | 0x36eeac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x36eeac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x36eeac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x36eeac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x36eeac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x36eeac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x36eeac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x36eeac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 62 | 0x36eeac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x36edc8\n0x36edfc"]
    BB1["Block 1\n0x36ee4c\n0x36ee58"]
    BB2["Block 2\n0x36ee00\n0x36ee10"]
    BB3["Block 3\n0x36ee14\n0x36eeac"]
    BB4["Block 4\n0x36ee5c\n0x36ee7c"]
    BB5["Block 5\n0x36eea0\n0x36eeac"]
    BB6["Block 6\n0x36ee80\n0x36ee88"]
    BB7["Block 7\n0x36ee8c\n0x36eeac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36edc8 | 0x36edfc | 0 | 2 |
| 1 | 0x36ee4c | 0x36ee58 | 1 | 1 |
| 2 | 0x36ee00 | 0x36ee10 | 1 | 2 |
| 3 | 0x36ee14 | 0x36eeac | 1 | 0 |
| 4 | 0x36ee5c | 0x36ee7c | 1 | 2 |
| 5 | 0x36eea0 | 0x36eeac | 1 | 0 |
| 6 | 0x36ee80 | 0x36ee88 | 1 | 1 |
| 7 | 0x36ee8c | 0x36eeac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x36edc8\n0x36edff"]
    BB1["Block 1\n0x36ee00\n0x36ee13"]
    BB2["Block 2\n0x36ee14\n0x36ee4b"]
    BB3["Block 3\n0x36ee4c\n0x36ee5b"]
    BB4["Block 4\n0x36ee5c\n0x36ee7f"]
    BB5["Block 5\n0x36ee80\n0x36ee8b"]
    BB6["Block 6\n0x36ee8c\n0x36ee9f"]
    BB7["Block 7\n0x36eea0\n0x36eeaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36edc8 | 0x36edff | 14 |
| 1 | 0x36ee00 | 0x36ee13 | 5 |
| 2 | 0x36ee14 | 0x36ee4b | 14 |
| 3 | 0x36ee4c | 0x36ee5b | 4 |
| 4 | 0x36ee5c | 0x36ee7f | 9 |
| 5 | 0x36ee80 | 0x36ee8b | 3 |
| 6 | 0x36ee8c | 0x36ee9f | 5 |
| 7 | 0x36eea0 | 0x36eeaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| call_arg | callee: (ram, 0x3219a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineStart["RwEngineStart"]
    RwEngineStart_caller["RwEngineStart"]
    RwEngineStart_caller --> RwEngineStart
    None_callee[""]
    RwEngineStart --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwEngineStart -->|"call"| _rwPluginRegistryInitObject_callee
    RwImageSetGamma_callee["RwImageSetGamma"]
    RwEngineStart -->|"call"| RwImageSetGamma_callee
    None_callee[""]
    RwEngineStart --->|"indirect"| None_callee
    None_callee[""]
    RwEngineStart --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineStart -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineStart -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineStart` | `—` | `0x31d180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36edf8` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x36ee0c` | No | Yes | _rwPluginRegistryInitObject |
| `RwImageSetGamma` | `—` | `0x3219a0` | `0x36ee1c` | No | Yes | RwImageSetGamma |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36ee34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36ee70` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36ee8c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36ee98` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f970` | — | — | DATA | No | Yes |
| `0x31d18c` | RwEngineStart | — | COMPUTED_CALL | Yes | Yes |
| `0x868980` | — | — | INDIRECTION | No | Yes |
| `0x88f048` | — | — | DATA | No | Yes |

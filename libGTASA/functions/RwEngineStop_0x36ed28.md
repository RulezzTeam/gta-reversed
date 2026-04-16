# Function: `RwEngineStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ed28` |
| **Signature** | `RwBool RwEngineStop(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x36ed28` .. `0x36edc7` |

## Function Metadata

**Comment:**

badevice.cpp:1126
DWARF DIE: da0a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ed28
 * Signature: RwBool RwEngineStop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: void * | void
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:1126
   DWARF DIE: da0a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineStop(void)

{
  void *pvVar1;
  int iVar2;
  RwError local_28;
  
                    /* Unresolved local var: RwDevice * device@[???]
                       Unresolved local var: RwBool result@[???] */
  pvVar1 = RwEngineInstance;
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn) */
  (**(code **)((long)RwEngineInstance + 0x20))(0x12,0,0,0);
  _rwPluginRegistryDeInitObject(&engineTKList,RwEngineInstance);
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar2 = (**(code **)((long)pvVar1 + 0x20))(3,0,0,0);
  if (iVar2 == 0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(0x18,3);
    RwErrorSet(&local_28);
    iVar2 = 0;
  }
  else {
    *(undefined4 *)((long)RwEngineInstance + 0x280) = 2;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36ed28` | **COPY** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x36ed54` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x20, 8)` | Integer addition |
| 2 | `0x36ed54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36ed54` | **CAST** | `(unique, 0x1000004d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36ed54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 5 | `0x36ed58` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x0, 8), (const, 0x0...` | Indirect (virtual/computed) function call |
| 6 | `0x36ed58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36ed68` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000035, 8), (ram, 0x99a358, 8)` | Direct function call |
| 8 | `0x36ed68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36ed68` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36ed6c` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x20, 8)` | Integer addition |
| 11 | `0x36ed6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x36ed6c` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 13 | `0x36ed6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 14 | `0x36ed80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x0, 8), (const, 0x0,...` | Indirect (virtual/computed) function call |
| 15 | `0x36ed80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36ed84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x36ed84` | **CBRANCH** | `` | `(ram, 0x36ed98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x36ed90` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x280, 8)` | Integer addition |
| 19 | `0x36ed90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 20 | `0x36ed90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36ed90` | **CAST** | `(unique, 0x1000006d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x36ed90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 23 | `0x36ed94` | **BRANCH** | `` | `(ram, 0x36edb8, 1)` | Unconditional jump to target address |
| 24 | `0x36eda0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x36eda4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x3, 8)` | Direct function call |
| 26 | `0x36eda4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36eda4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36edac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36edb0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x36edb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36edb0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36edb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36edb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x36edb8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x36edb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x36edc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x36edc4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 38 | `0x36edc4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4000, 4) | ? | — | 98 | 221 | 123 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 221 | 221 | 0 |
| pvVar1 | (unique, 0x10000045, 8) | ? | — | 257 | 260 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 163 | 209 | 46 |
| iVar2 | (register, 0x4000, 4) | ? | — | 58 | 209 | 151 |
| iVar2 | (register, 0x4000, 4) | ? | — | 208 | 209 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x36edb8 | COPY@0x36edc4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ed28 | — |
| block_1 | BlockNode | B1 | 0x36ed98 | — |
| block_2 | BlockNode | B2 | 0x36ed88 | — |
| block_3 | BlockNode | B3 | 0x36edb8 | — |
| stmt_0 | StmtNode | assignment | 0x36ed28 | 0 |
| expr_1 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36ed54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36ed54 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36ed54 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36ed54 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36ed58 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8), (const, 0x12, 8), (const, 0x0, 8), (const, 0x0, 8... | — | — |
| stmt_12 | StmtNode | assignment | 0x36ed58 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | call | 0x36ed68 | 7 |
| expr_15 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000035, 8), (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36ed68 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36ed68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36ed6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x36ed6c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36ed6c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000045, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36ed6c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8) | — | — |
| stmt_28 | StmtNode | call | 0x36ed80 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x0, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x36ed80 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36ed84 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x36ed84 | 17 |
| expr_35 | ExprNode | None (ram, 0x36ed98, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x36ed90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x280, 8) | — | — |
| stmt_38 | StmtNode | store | 0x36ed90 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36ed90 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36ed90 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ed90 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x36ed94 | 23 |
| expr_47 | ExprNode | None (ram, 0x36edb8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x36eda0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x36eda4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36eda4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x62, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36eda4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36edac | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x36edb0 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36edb0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36edb0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36edb0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36edb4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36edb8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36edb8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | return | 0x36edc4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36edc4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36edc4 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ed28 | (unique, 0x10000045, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x36ed54 | (unique, 0x10000055, 8) = (unique, 0x1000004d, 8) + (const, 0x20, 8) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x20, 8) | exact |
| 2 | 0x36ed54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36ed54 | (unique, 0x1000004d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004d, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36ed54 | (unique, 0xc200, 8) = cast((unique, 0x10000055, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8) | inferred |
| 5 | 0x36ed58 | (register, 0x4040, 8)((const, 0x12, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x0, 8), (const, 0... | inferred |
| 6 | 0x36ed58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 7 | 0x36ed68 | (ram, 0x3299a0, 8)((unique, 0x10000035, 8), (ram, 0x99a358, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000035, 8), (ram, 0x99a358, 8) | inferred |
| 8 | 0x36ed68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 9 | 0x36ed68 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 10 | 0x36ed6c | (unique, 0x10000065, 8) = (unique, 0x1000005d, 8) + (const, 0x20, 8) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x20, 8) | exact |
| 11 | 0x36ed6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x36ed6c | (unique, 0x1000005d, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000045, 8) | inferred |
| 13 | 0x36ed6c | (unique, 0xc200, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8) | inferred |
| 14 | 0x36ed80 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x3, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 15 | 0x36ed80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x36ed84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x36ed84 | if ((unique, 0x31500, 1)) goto (ram, 0x36ed98, 1) |  | (ram, 0x36ed98, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x36ed90 | (unique, 0x10000075, 8) = (unique, 0x1000006d, 8) + (const, 0x280, 8) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x280, 8) | exact |
| 19 | 0x36ed90 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 20 | 0x36ed90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 21 | 0x36ed90 | (unique, 0x1000006d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006d, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x36ed90 | (unique, 0xc000, 8) = cast((unique, 0x10000075, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8) | inferred |
| 23 | 0x36ed94 | branch((ram, 0x36edb8, 1)) |  | (ram, 0x36edb8, 1) | inferred |
| 24 | 0x36eda0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x36eda4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x3, 8) | inferred |
| 26 | 0x36eda4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x62, 4) | inferred |
| 27 | 0x36eda4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 28 | 0x36edac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 29 | 0x36edb0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x36edb0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | inferred |
| 31 | 0x36edb0 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x6d, 4) | inferred |
| 32 | 0x36edb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 33 | 0x36edb4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x36edb8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x36edb8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 36 | 0x36edc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x36edc4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 38 | 0x36edc4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36ed28\n0x36ed84"]
    BB1["Block 1\n0x36ed98\n0x36edb4"]
    BB2["Block 2\n0x36ed88\n0x36ed94"]
    BB3["Block 3\n0x36edb8\n0x36edc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ed28 | 0x36ed84 | 0 | 2 |
| 1 | 0x36ed98 | 0x36edb4 | 1 | 1 |
| 2 | 0x36ed88 | 0x36ed94 | 1 | 1 |
| 3 | 0x36edb8 | 0x36edc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36ed28\n0x36ed87"]
    BB1["Block 1\n0x36ed88\n0x36ed97"]
    BB2["Block 2\n0x36ed98\n0x36edb7"]
    BB3["Block 3\n0x36edb8\n0x36edc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ed28 | 0x36ed87 | 24 |
| 1 | 0x36ed88 | 0x36ed97 | 4 |
| 2 | 0x36ed98 | 0x36edb7 | 8 |
| 3 | 0x36edb8 | 0x36edc7 | 4 |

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
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineStop["RwEngineStop"]
    RwEngineStop_caller["RwEngineStop"]
    RwEngineStop_caller --> RwEngineStop
    None_callee[""]
    RwEngineStop --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwEngineStop -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwEngineStop --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineStop -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineStop -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineStop` | `—` | `0x32c3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36ed58` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x36ed68` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36ed80` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36eda4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36edb0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947288` | — | — | DATA | No | Yes |
| `0x32c3bc` | RwEngineStop | — | COMPUTED_CALL | Yes | Yes |
| `0x868978` | — | — | INDIRECTION | No | Yes |
| `0x88f028` | — | — | DATA | No | Yes |

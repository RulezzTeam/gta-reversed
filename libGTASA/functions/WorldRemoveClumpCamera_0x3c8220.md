# Function: `WorldRemoveClumpCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8220` |
| **Signature** | `RwCamera * WorldRemoveClumpCamera(RwCamera * camera, void * data)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3c8220` .. `0x3c8283` |

## Function Metadata

**Comment:**

baworobj.cpp:1618
DWARF DIE: 1d19d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8220
 * Signature: RwCamera * WorldRemoveClumpCamera(RwCamera * camera, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: void * | void
 * TYPE: RwUInt8 * | RwUInt8
 */

/* baworobj.cpp:1618
   DWARF DIE: 1d19d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * WorldRemoveClumpCamera(RwCamera *camera,void *data)

{
  RwUInt8 *pRVar1;
  
                    /* Unresolved local var: RpWorldCameraExt * cameraExt@[???]
                       Unresolved local var: RpWorld * world@[???] */
  pRVar1 = &(camera->object).object.type + cameraExtOffset;
  if ((pRVar1 != (RwUInt8 *)0x0) &&
     (*(void **)(pRVar1 + 0x10) == data && *(void **)(pRVar1 + 0x10) != (void *)0x0)) {
                    /* Begin: inline RpWorld * RpWorldRemoveCamera(RpWorld * world, RwCamera *
                       camera)
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???]
                       Begin: inline RwBool SectorsInFrustumDeinitialise(RpWorldCameraExt *
                       cameraExt) */
    if (*(long *)pRVar1 != 0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
    }
    *(undefined8 *)pRVar1 = 0;
    *(void **)(pRVar1 + 8) = (void *)0x0;
    *(undefined8 *)(pRVar1 + 0x10) = 0;
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8230` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c8238` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c8238` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c8238` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c8238` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c823c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c823c` | **CBRANCH** | `` | `(ram, 0x3c8274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c8240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 8 | `0x3c8240` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3c8240` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 10 | `0x3c8244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x3c8248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3c824c` | **CBRANCH** | `` | `(ram, 0x3c8274, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3c824c` | **BOOL_AND** | `(unique, 0x1000001b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 14 | `0x3c8250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 15 | `0x3c8250` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 16 | `0x3c8254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3c8254` | **CBRANCH** | `` | `(ram, 0x3c826c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c8264` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x250, 8)` | Integer addition |
| 19 | `0x3c8264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3c8264` | **CAST** | `(unique, 0x10000077, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x3c8264` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 22 | `0x3c8268` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x3c8268` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c8268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c826c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x3c826c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x3c826c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c826c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c826c` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c826c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3c826c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c826c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c826c` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c826c` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 35 | `0x3c826c` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 36 | `0x3c8270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x3c8270` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c8270` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c8270` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3c8270` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 41 | `0x3c8274` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c8274` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3c8278` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x3c8280` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x3c8280` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 46 | `0x3c8280` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 98 | 212 | 114 |
| data | (register, 0x4008, 8) | ? | — | 39 | 39 | 0 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 31 | 225 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8220 | — |
| block_1 | BlockNode | B1 | 0x3c8240 | — |
| block_2 | BlockNode | B2 | 0x3c8250 | — |
| block_3 | BlockNode | B3 | 0x3c8258 | — |
| block_4 | BlockNode | B4 | 0x3c826c | — |
| block_5 | BlockNode | B5 | 0x3c8274 | — |
| stmt_0 | StmtNode | assignment | 0x3c8230 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c8238 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c8238 | 2 |
| expr_5 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c8238 | 3 |
| expr_7 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c8238 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000057, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x3c823c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c823c | 6 |
| expr_13 | ExprNode | None (ram, 0x3c8274, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3c8240 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8240 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c8240 | 9 |
| expr_19 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c8244 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8248 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3c824c | 12 |
| expr_25 | ExprNode | None (ram, 0x3c8274, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c824c | 13 |
| expr_27 | ExprNode | (unique, 0x1000001b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3c8250 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8250 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c8254 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3c8254 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c826c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8264 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x250, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3c8264 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8264 | 20 |
| expr_41 | ExprNode | (unique, 0x10000077, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c8264 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3c8268 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c8268 | 23 |
| expr_47 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8268 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | store | 0x3c826c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3c826c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c826c | 27 |
| expr_55 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c826c | 28 |
| expr_57 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c826c | 29 |
| expr_59 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c826c | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c826c | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c826c | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c826c | 33 |
| expr_67 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c826c | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c826c | 35 |
| expr_71 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x74100, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3c8270 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c8270 | 37 |
| expr_75 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8270 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8270 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c8270 | 40 |
| expr_81 | ExprNode | (unique, 0x10000097, 8) (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c8274 | 41 |
| expr_83 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c8274 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c8278 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3c8280 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c8280 | 45 |
| expr_91 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c8280 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8230 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c8238 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c8238 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c8238 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c8238 | (unique, 0x24100, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3c823c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c823c | if ((unique, 0x31600, 1)) goto (ram, 0x3c8274, 1) |  | (ram, 0x3c8274, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c8240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 8 | 0x3c8240 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3c8240 | (unique, 0x10000067, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000067, 8) | (unique, 0xc200, 8) | inferred |
| 10 | 0x3c8244 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x3c8248 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3c824c | if ((unique, 0x1000001b, 1)) goto (ram, 0x3c8274, 1) |  | (ram, 0x3c8274, 1), (unique, 0x1000001b, 1) | inferred |
| 13 | 0x3c824c | (unique, 0x1000001b, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000001b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3c8250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 15 | 0x3c8250 | (unique, 0x1000006f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000006f, 8) | (unique, 0x24100, 8) | inferred |
| 16 | 0x3c8254 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3c8254 | if ((unique, 0x31600, 1)) goto (ram, 0x3c826c, 1) |  | (ram, 0x3c826c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3c8264 | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (const, 0x250, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x250, 8) | exact |
| 19 | 0x3c8264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3c8264 | (unique, 0x10000077, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000077, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3c8264 | (unique, 0xc200, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8) | inferred |
| 22 | 0x3c8268 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 23 | 0x3c8268 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x50, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x50, 4) | inferred |
| 24 | 0x3c8268 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 25 | 0x3c826c | *((unique, 0x10000087, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | exact |
| 26 | 0x3c826c | *((unique, 0x1000008f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 8) | exact |
| 27 | 0x3c826c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x56, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x56, 4) | inferred |
| 28 | 0x3c826c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x58, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x58, 4) | inferred |
| 29 | 0x3c826c | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 30 | 0x3c826c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 31 | 0x3c826c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 32 | 0x3c826c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 33 | 0x3c826c | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3c826c | (unique, 0x10000087, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000087, 8) | (unique, 0x24100, 8) | inferred |
| 35 | 0x3c826c | (unique, 0x1000008f, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000008f, 8) | (unique, 0x74100, 8) | inferred |
| 36 | 0x3c8270 | *((unique, 0x10000097, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | exact |
| 37 | 0x3c8270 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x5b, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x5b, 4) | inferred |
| 38 | 0x3c8270 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x3c8270 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3c8270 | (unique, 0x10000097, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000097, 8) | (unique, 0xc200, 8) | inferred |
| 41 | 0x3c8274 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 42 | 0x3c8274 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 43 | 0x3c8278 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x3c8280 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3c8280 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 46 | 0x3c8280 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8220\n0x3c823c"]
    BB1["Block 1\n0x3c8240\n0x3c824c"]
    BB2["Block 2\n0x3c8250\n0x3c8254"]
    BB3["Block 3\n0x3c8258\n0x3c8268"]
    BB4["Block 4\n0x3c826c\n0x3c8270"]
    BB5["Block 5\n0x3c8274\n0x3c8280"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8220 | 0x3c823c | 0 | 2 |
| 1 | 0x3c8240 | 0x3c824c | 1 | 2 |
| 2 | 0x3c8250 | 0x3c8254 | 1 | 2 |
| 3 | 0x3c8258 | 0x3c8268 | 1 | 1 |
| 4 | 0x3c826c | 0x3c8270 | 2 | 1 |
| 5 | 0x3c8274 | 0x3c8280 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8220\n0x3c823f"]
    BB1["Block 1\n0x3c8240\n0x3c824f"]
    BB2["Block 2\n0x3c8250\n0x3c8257"]
    BB3["Block 3\n0x3c8258\n0x3c826b"]
    BB4["Block 4\n0x3c826c\n0x3c8273"]
    BB5["Block 5\n0x3c8274\n0x3c8283"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8220 | 0x3c823f | 8 |
| 1 | 0x3c8240 | 0x3c824f | 4 |
| 2 | 0x3c8250 | 0x3c8257 | 2 |
| 3 | 0x3c8258 | 0x3c826b | 5 |
| 4 | 0x3c826c | 0x3c8273 | 2 |
| 5 | 0x3c8274 | 0x3c8283 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (unique, 0x1000008f, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldRemoveClumpCamera["WorldRemoveClumpCamera"]
    None_callee[""]
    WorldRemoveClumpCamera --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8268` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b588` | — | — | INDIRECTION | No | Yes |
| `0x89a058` | — | — | DATA | No | Yes |
| `0x3c8048` | RpWorldRemoveClump | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WorldRemoveClumpCamera | — | WRITE | Yes | Yes |

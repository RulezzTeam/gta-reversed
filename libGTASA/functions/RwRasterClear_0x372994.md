# Function: `RwRasterClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372994` |
| **Signature** | `RwBool RwRasterClear(RwInt32 pixelValue)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x372994` .. `0x372a0f` |

## Function Metadata

**Comment:**

baraster.cpp:517
DWARF DIE: e9848
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372994
 * Signature: RwBool RwRasterClear(RwInt32 pixelValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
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
 */

/* baraster.cpp:517
   DWARF DIE: e9848
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwRasterClear(RwInt32 pixelValue)

{
  int iVar1;
  RwError local_18;
  
                    /* Unresolved local var: RwBool result@[???] */
  iVar1 = *(int *)((long)RwEngineInstance + (long)_ZL12rasterModule_0 + 0x50);
  if (iVar1 < 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x15,(ulong)(uint)pixelValue);
    RwErrorSet(&local_18);
  }
  else {
    (**(code **)((long)RwEngineInstance + 0xf0))(0,0,(ulong)(uint)pixelValue);
  }
  return (RwBool)(0 < iVar1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3729b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3729b8` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (unique, 0x10000023, 8)` | Integer addition |
| 2 | `0x3729b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3729b8` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 4 | `0x3729b8` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3729b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 6 | `0x3729c0` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x3729c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3729c8` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x3729cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 10 | `0x3729cc` | **CBRANCH** | `` | `(ram, 0x3729e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3729d0` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0xf0, 8)` | Integer addition |
| 12 | `0x3729d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3729d0` | **CAST** | `(unique, 0x10000047, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x3729d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 15 | `0x3729e0` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0...` | Indirect (virtual/computed) function call |
| 16 | `0x3729e0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3729e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3729e4` | **BRANCH** | `` | `(ram, 0x372a00, 1)` | Unconditional jump to target address |
| 19 | `0x3729ec` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3729f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x15, 4), (register, 0x4040, 8)` | Direct function call |
| 21 | `0x3729f0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3729f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3729f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3729f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3729fc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x3729fc` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3729fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3729fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3729fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x372a00` | **MULTIEQUAL** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x372a00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x372a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x372a0c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x372a0c` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 35 | `0x372a0c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pixelValue | (register, 0x4000, 4) | ? | — | 229 | 229 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 60 | 27 |
| local_18 | (register, 0x4000, 4) | ? | — | 88 | 209 | 121 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 209 | 209 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pixelValue | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pixelValue | typedef RwInt32 sdword | (register, 0x4000, 4) |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372994 | — |
| block_1 | BlockNode | B1 | 0x3729e8 | — |
| block_2 | BlockNode | B2 | 0x3729d0 | — |
| block_3 | BlockNode | B3 | 0x372a00 | — |
| stmt_0 | StmtNode | assignment | 0x3729b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3729b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (unique, 0x10000023, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3729b8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3729b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3729b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3729b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3729c0 | 6 |
| expr_13 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3729c8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000043, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3729c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3729cc | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3729cc | 10 |
| expr_21 | ExprNode | None (ram, 0x3729e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3729d0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0xf0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3729d0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3729d0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3729d0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3729e0 | 15 |
| expr_31 | ExprNode | None (register, 0x4048, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0x40... | — | — |
| stmt_32 | StmtNode | assignment | 0x3729e0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3729e0 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3729e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x372a00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3729ec | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3729f0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x15, 4), (register, 0x4040... | — | — |
| stmt_42 | StmtNode | assignment | 0x3729f0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3729f0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3729f0 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3729f8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3729fc | 25 |
| expr_51 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3729fc | 26 |
| expr_53 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x63, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3729fc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x63, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3729fc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x63, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3729fc | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x372a00 | 30 |
| expr_61 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x372a00 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | return | 0x372a0c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x372a0c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x5a00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x372a0c | 34 |
| expr_69 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x372a0c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3729b0 | (register, 0x4040, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4040, 8) | (ram, 0x99a6e0, 4) | inferred |
| 1 | 0x3729b8 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (unique, 0x10000023, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (unique, 0x10000023, 8) | exact |
| 2 | 0x3729b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3729b8 | (unique, 0x10000023, 8) = (register, 0x4040, 8) + (const, 0x50, 8) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 4 | 0x3729b8 | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3729b8 | (unique, 0xc000, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8) | inferred |
| 6 | 0x3729c0 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x3729c8 | (register, 0x4040, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4040, 8) | (unique, 0x10000043, 4) | inferred |
| 8 | 0x3729c8 | (unique, 0x10000043, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000043, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x3729cc | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3729cc | if ((unique, 0x2400, 1)) goto (ram, 0x3729e8, 1) |  | (ram, 0x3729e8, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x3729d0 | (unique, 0x1000004f, 8) = (unique, 0x10000047, 8) + (const, 0xf0, 8) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0xf0, 8) | exact |
| 12 | 0x3729d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3729d0 | (unique, 0x10000047, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000047, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x3729d0 | (unique, 0xc200, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8) | inferred |
| 15 | 0x3729e0 | (register, 0x4048, 8)((const, 0x0, 8), (const, 0x0, 8), (register, 0x4040, 8)) |  | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x0, 8), (register,... | inferred |
| 16 | 0x3729e0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x45, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x45, 4) | inferred |
| 17 | 0x3729e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 18 | 0x3729e4 | branch((ram, 0x372a00, 1)) |  | (ram, 0x372a00, 1) | inferred |
| 19 | 0x3729ec | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3729f0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x15, 4), (register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x15, 4), (register, 0x4040, 8) | inferred |
| 21 | 0x3729f0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x58, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x58, 4) | inferred |
| 22 | 0x3729f0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x58, 4) | inferred |
| 23 | 0x3729f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 24 | 0x3729f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 25 | 0x3729fc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x3729fc | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x63, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x63, 4) | inferred |
| 27 | 0x3729fc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x63, 4) | inferred |
| 28 | 0x3729fc | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x63, 4) | inferred |
| 29 | 0x3729fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 30 | 0x372a00 | (ram, 0x99a6e0, 4) = phi((ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | inferred |
| 31 | 0x372a00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 32 | 0x372a0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x372a0c | (register, 0x4000, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4000, 4) | (unique, 0x5a00, 1) | inferred |
| 34 | 0x372a0c | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 35 | 0x372a0c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x372994\n0x3729cc"]
    BB1["Block 1\n0x3729e8\n0x3729fc"]
    BB2["Block 2\n0x3729d0\n0x3729e4"]
    BB3["Block 3\n0x372a00\n0x372a0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372994 | 0x3729cc | 0 | 2 |
| 1 | 0x3729e8 | 0x3729fc | 1 | 1 |
| 2 | 0x3729d0 | 0x3729e4 | 1 | 1 |
| 3 | 0x372a00 | 0x372a0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x372994\n0x3729cf"]
    BB1["Block 1\n0x3729d0\n0x3729e7"]
    BB2["Block 2\n0x3729e8\n0x3729ff"]
    BB3["Block 3\n0x372a00\n0x372a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372994 | 0x3729cf | 15 |
| 1 | 0x3729d0 | 0x3729e7 | 6 |
| 2 | 0x3729e8 | 0x3729ff | 6 |
| 3 | 0x372a00 | 0x372a0f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pixelValue | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterClear["RwRasterClear"]
    None_callee[""]
    RwRasterClear --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwRasterClear -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwRasterClear -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3729e0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3729f0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3729fc` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868c50` | — | — | INDIRECTION | No | Yes |
| `0x88fb90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRasterClear | — | WRITE | Yes | Yes |

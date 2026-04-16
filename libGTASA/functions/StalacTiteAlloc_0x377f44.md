# Function: `StalacTiteAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377f44` |
| **Signature** | `void * StalacTiteAlloc(RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x377f44` .. `0x377fa7` |

## Function Metadata

**Comment:**

p2define.cpp:137
DWARF DIE: 107e2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377f44
 * Signature: void * StalacTiteAlloc(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* p2define.cpp:137
   DWARF DIE: 107e2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * StalacTiteAlloc(RwUInt32 size)

{
  void *pvVar1;
  void *pvVar2;
  RwError local_18;
  
  pvVar2 = (void *)((long)_ZL13gMemoryLimits_0 - (ulong)(size + 7 & 0xfffffff8));
  pvVar1 = pvVar2;
  if (pvVar2 < _ZL13gMemoryLimits_1) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffed);
    RwErrorSet(&local_18);
    pvVar2 = (void *)0x0;
    pvVar1 = _ZL13gMemoryLimits_0;
  }
  _ZL13gMemoryLimits_0 = pvVar1;
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377f54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer addition |
| 1 | `0x377f58` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 2 | `0x377f58` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x377f5c` | **INT_SUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (register, 0x4008, 8)` | Integer subtraction |
| 4 | `0x377f5c` | **CAST** | `(unique, 0x10000043, 8)` | `(ram, 0x99a818, 8)` | Type cast without changing bit representation |
| 5 | `0x377f5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 6 | `0x377f60` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (ram, 0x99a820, 8)` | Unsigned integer less-than (<) |
| 7 | `0x377f68` | **CBRANCH** | `` | `(ram, 0x377fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x377f68` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x377f84` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x377f88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4)` | Direct function call |
| 11 | `0x377f88` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x377f88` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x377f88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x377f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x377f94` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x377f94` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x377f94` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x377f94` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x377f94` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x377f9c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x377fa0` | **COPY** | `(unique, 0x10000033, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 22 | `0x377fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x377fa4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x377fa4` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 25 | `0x377fa4` | **MULTIEQUAL** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000002b, 8), (unique, 0x10000033, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x377fa4` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 27 | `0x377fa4` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x377fa4` | **COPY** | `(ram, 0x99a818, 8)` | `(unique, 0x1000003b, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x1000002b, 8) | ? | — | 167 | 186 | 19 |
| pvVar1 | (unique, 0x10000033, 8) | ? | — | 167 | 187 | 20 |
| pvVar1 | (unique, 0x1000003b, 8) | ? | — | 167 | 188 | 21 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 79 | 138 | 59 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 16 | 190 | 174 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 70 | 138 | 68 |
| local_18 | (register, 0x4000, 4) | ? | — | 52 | 176 | 124 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 176 | 176 | 0 |
| size | (register, 0x4000, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | void * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x1000003b, 8) | 0x377fa4 | COPY@0x377fa4 |
| pvVar2 | (register, 0x4000, 8) | 0x377fa4 | RETURN@0x377fa4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377f44 | — |
| block_1 | BlockNode | B1 | 0x377f6c | — |
| block_2 | BlockNode | B2 | 0x377fa4 | — |
| stmt_0 | StmtNode | assignment | 0x377f54 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x377f58 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x377f58 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377f5c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377f5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (ram, 0x99a818, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377f5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x377f60 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (ram, 0x99a820, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x377f68 | 7 |
| expr_15 | ExprNode | None (ram, 0x377fa4, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x377f68 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x377f84 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x377f88 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x377f88 | 11 |
| expr_23 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x377f88 | 12 |
| expr_25 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377f88 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x377f90 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x377f94 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x377f94 | 16 |
| expr_33 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x377f94 | 17 |
| expr_35 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x377f94 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x377f94 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x377f9c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x377fa0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a818, 8) | — | — |
| stmt_44 | StmtNode | return | 0x377fa4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x377fa4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x377fa4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x377fa4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000002b, 8), (unique, 0x10000033, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x377fa4 | 26 |
| expr_53 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x377fa4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (ram, 0x99a820, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x377fa4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a818, 8) (unique, 0x1000003b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377f54 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 1 | 0x377f58 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 2 | 0x377f58 | (register, 0x4008, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4008, 8) | (unique, 0x24300, 4) | inferred |
| 3 | 0x377f5c | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) - (register, 0x4008, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (register, 0x4008, 8) | exact |
| 4 | 0x377f5c | (unique, 0x10000043, 8) = cast((ram, 0x99a818, 8)) | (unique, 0x10000043, 8) | (ram, 0x99a818, 8) | inferred |
| 5 | 0x377f5c | (register, 0x4000, 8) = cast((unique, 0x1000004b, 8)) | (register, 0x4000, 8) | (unique, 0x1000004b, 8) | inferred |
| 6 | 0x377f60 | (register, 0x105, 1) = int_less((register, 0x4000, 8), (ram, 0x99a820, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (ram, 0x99a820, 8) | inferred |
| 7 | 0x377f68 | if ((register, 0x105, 1)) goto (ram, 0x377fa4, 1) |  | (ram, 0x377fa4, 1), (register, 0x105, 1) | inferred |
| 8 | 0x377f68 | (unique, 0x1000002b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x377f84 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x377f88 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4) | inferred |
| 11 | 0x377f88 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x34, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x34, 4) | inferred |
| 12 | 0x377f88 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x34, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x34, 4) | inferred |
| 13 | 0x377f88 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x34, 4) | inferred |
| 14 | 0x377f90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x377f94 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x377f94 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x3f, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x3f, 4) | inferred |
| 17 | 0x377f94 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x3f, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x3f, 4) | inferred |
| 18 | 0x377f94 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x377f94 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x377f9c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x377fa0 | (unique, 0x10000033, 8) = copy((ram, 0x99a818, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a818, 8) | inferred |
| 22 | 0x377fa4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x377fa4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x377fa4 | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 25 | 0x377fa4 | (unique, 0x1000003b, 8) = phi((unique, 0x1000002b, 8), (unique, 0x10000033, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000002b, 8), (unique, 0x10000033, 8) | inferred |
| 26 | 0x377fa4 | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 27 | 0x377fa4 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 28 | 0x377fa4 | (ram, 0x99a818, 8) = copy((unique, 0x1000003b, 8)) | (ram, 0x99a818, 8) | (unique, 0x1000003b, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377f44\n0x377f68"]
    BB1["Block 1\n0x377f6c\n0x377fa0"]
    BB2["Block 2\n0x377fa4\n0x377fa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377f44 | 0x377f68 | 0 | 2 |
| 1 | 0x377f6c | 0x377fa0 | 1 | 1 |
| 2 | 0x377fa4 | 0x377fa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377f44\n0x377f6b"]
    BB1["Block 1\n0x377f6c\n0x377fa3"]
    BB2["Block 2\n0x377fa4\n0x377fa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377f44 | 0x377f6b | 10 |
| 1 | 0x377f6c | 0x377fa3 | 14 |
| 2 | 0x377fa4 | 0x377fa7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StalacTiteAlloc["StalacTiteAlloc"]
    StalacTiteAlloc_caller["StalacTiteAlloc"]
    StalacTiteAlloc_caller --> StalacTiteAlloc
    _rwerror_callee["_rwerror"]
    StalacTiteAlloc -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    StalacTiteAlloc -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StalacTiteAlloc` | `—` | `0x321ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x377f88` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x377f94` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f20` | — | — | DATA | No | Yes |
| `0x321cec` | StalacTiteAlloc | — | COMPUTED_CALL | Yes | Yes |
| `0x869080` | — | — | INDIRECTION | No | Yes |
| `0x890be0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99a000` | — | StalacTiteAlloc | — | DATA | Yes | Yes |

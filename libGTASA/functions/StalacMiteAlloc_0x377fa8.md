# Function: `StalacMiteAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377fa8` |
| **Signature** | `void * StalacMiteAlloc(RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x377fa8` .. `0x37800f` |

## Function Metadata

**Comment:**

p2define.cpp:160
DWARF DIE: 107e6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377fa8
 * Signature: void * StalacMiteAlloc(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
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
 */

/* p2define.cpp:160
   DWARF DIE: 107e6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * StalacMiteAlloc(RwUInt32 size)

{
  void *pvVar1;
  void *pvVar2;
  RwError local_18;
  
  pvVar1 = (void *)((long)_ZL13gMemoryLimits_1 + (ulong)(size + 7 & 0xfffffff8));
  pvVar2 = _ZL13gMemoryLimits_1;
  if (_ZL13gMemoryLimits_0 < pvVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffed);
    RwErrorSet(&local_18);
    pvVar2 = (void *)0x0;
    pvVar1 = _ZL13gMemoryLimits_1;
  }
  _ZL13gMemoryLimits_1 = pvVar1;
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377fbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer addition |
| 1 | `0x377fc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 2 | `0x377fc0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x377fc4` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (register, 0x4008, 8)` | Integer addition |
| 4 | `0x377fc4` | **CAST** | `(unique, 0x1000004b, 8)` | `(ram, 0x99a820, 8)` | Type cast without changing bit representation |
| 5 | `0x377fc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 6 | `0x377fd0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0x99a818, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 7 | `0x377fd0` | **CBRANCH** | `` | `(ram, 0x37800c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x377fd0` | **COPY** | `(unique, 0x1000002b, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 9 | `0x377fd0` | **COPY** | `(unique, 0x10000033, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 10 | `0x377fec` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x377ff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4)` | Direct function call |
| 12 | `0x377ff0` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x377ff0` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x377ff0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x377ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x377ffc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x377ffc` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x377ffc` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x377ffc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x377ffc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x378004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x378008` | **COPY** | `(unique, 0x1000003b, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 23 | `0x37800c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x37800c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x37800c` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 26 | `0x37800c` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x37800c` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 28 | `0x37800c` | **MULTIEQUAL** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x37800c` | **COPY** | `(ram, 0x99a820, 8)` | `(unique, 0x10000043, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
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
| size | (register, 0x4000, 4) | ? | — | 10 | 10 | 0 |
| local_18 | (register, 0x4000, 4) | ? | — | 61 | 183 | 122 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 183 | 183 | 0 |
| pvVar1 | (unique, 0x24100, 8) | ? | — | 35 | 198 | 163 |
| pvVar1 | (unique, 0x10000033, 8) | ? | — | 178 | 194 | 16 |
| pvVar1 | (unique, 0x1000003b, 8) | ? | — | 178 | 195 | 17 |
| pvVar1 | (unique, 0x10000043, 8) | ? | — | 178 | 196 | 18 |
| pvVar2 | (unique, 0x1000002b, 8) | ? | — | 145 | 193 | 48 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 88 | 145 | 57 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 79 | 145 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | void * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000043, 8) | 0x37800c | COPY@0x37800c |
| pvVar2 | (register, 0x4000, 8) | 0x37800c | RETURN@0x37800c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377fa8 | — |
| block_1 | BlockNode | B1 | 0x377fd4 | — |
| block_2 | BlockNode | B2 | 0x37800c | — |
| stmt_0 | StmtNode | assignment | 0x377fbc | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x377fc0 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x377fc0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377fc4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377fc4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x99a820, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377fc4 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000053, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x377fd0 | 6 |
| expr_13 | ExprNode | (unique, 0x2000, 1) (ram, 0x99a818, 8), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x377fd0 | 7 |
| expr_15 | ExprNode | None (ram, 0x37800c, 1), (unique, 0x2000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x377fd0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (ram, 0x99a820, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x377fd0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 8) (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x377fec | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x377ff0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x377ff0 | 12 |
| expr_25 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377ff0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x377ff0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377ff8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x377ffc | 16 |
| expr_33 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x377ffc | 17 |
| expr_35 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x377ffc | 18 |
| expr_37 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x377ffc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x377ffc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x378004 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x378008 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 8) (ram, 0x99a820, 8) | — | — |
| stmt_46 | StmtNode | return | 0x37800c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37800c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002b, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37800c | 25 |
| expr_51 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37800c | 26 |
| expr_53 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (ram, 0x99a818, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37800c | 27 |
| expr_55 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37800c | 28 |
| expr_57 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37800c | 29 |
| expr_59 | ExprNode | (ram, 0x99a820, 8) (unique, 0x10000043, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377fbc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 1 | 0x377fc0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 2 | 0x377fc0 | (register, 0x4008, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4008, 8) | (unique, 0x24300, 4) | inferred |
| 3 | 0x377fc4 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (register, 0x4008, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (register, 0x4008, 8) | exact |
| 4 | 0x377fc4 | (unique, 0x1000004b, 8) = cast((ram, 0x99a820, 8)) | (unique, 0x1000004b, 8) | (ram, 0x99a820, 8) | inferred |
| 5 | 0x377fc4 | (unique, 0x24100, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x24100, 8) | (unique, 0x10000053, 8) | inferred |
| 6 | 0x377fd0 | (unique, 0x2000, 1) = int_less((ram, 0x99a818, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (ram, 0x99a818, 8), (unique, 0x24100, 8) | inferred |
| 7 | 0x377fd0 | if ((unique, 0x2000, 1)) goto (ram, 0x37800c, 1) |  | (ram, 0x37800c, 1), (unique, 0x2000, 1) | inferred |
| 8 | 0x377fd0 | (unique, 0x1000002b, 8) = copy((ram, 0x99a820, 8)) | (unique, 0x1000002b, 8) | (ram, 0x99a820, 8) | inferred |
| 9 | 0x377fd0 | (unique, 0x10000033, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000033, 8) | (unique, 0x24100, 8) | inferred |
| 10 | 0x377fec | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x377ff0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4) | inferred |
| 12 | 0x377ff0 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x3d, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x377ff0 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x3d, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x377ff0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x377ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x377ffc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x377ffc | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x48, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x48, 4) | inferred |
| 18 | 0x377ffc | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x48, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x48, 4) | inferred |
| 19 | 0x377ffc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x48, 4) | inferred |
| 20 | 0x377ffc | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x48, 4) | inferred |
| 21 | 0x378004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x378008 | (unique, 0x1000003b, 8) = copy((ram, 0x99a820, 8)) | (unique, 0x1000003b, 8) | (ram, 0x99a820, 8) | inferred |
| 23 | 0x37800c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x37800c | (register, 0x4000, 8) = phi((unique, 0x1000002b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000002b, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x37800c | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 26 | 0x37800c | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 27 | 0x37800c | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 28 | 0x37800c | (unique, 0x10000043, 8) = phi((unique, 0x10000033, 8), (unique, 0x1000003b, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | inferred |
| 29 | 0x37800c | (ram, 0x99a820, 8) = copy((unique, 0x10000043, 8)) | (ram, 0x99a820, 8) | (unique, 0x10000043, 8) | inferred |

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
    BB0["Block 0\n0x377fa8\n0x377fd0"]
    BB1["Block 1\n0x377fd4\n0x378008"]
    BB2["Block 2\n0x37800c\n0x37800c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377fa8 | 0x377fd0 | 0 | 2 |
| 1 | 0x377fd4 | 0x378008 | 1 | 1 |
| 2 | 0x37800c | 0x37800c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377fa8\n0x377fd3"]
    BB1["Block 1\n0x377fd4\n0x37800b"]
    BB2["Block 2\n0x37800c\n0x37800f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377fa8 | 0x377fd3 | 11 |
| 1 | 0x377fd4 | 0x37800b | 14 |
| 2 | 0x37800c | 0x37800f | 1 |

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
    StalacMiteAlloc["StalacMiteAlloc"]
    StalacMiteAlloc_caller["StalacMiteAlloc"]
    StalacMiteAlloc_caller --> StalacMiteAlloc
    _rwerror_callee["_rwerror"]
    StalacMiteAlloc -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    StalacMiteAlloc -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StalacMiteAlloc` | `—` | `0x32c500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x377ff0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x377ffc` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947330` | — | — | DATA | No | Yes |
| `0x32c50c` | StalacMiteAlloc | — | COMPUTED_CALL | Yes | Yes |
| `0x869088` | — | — | INDIRECTION | No | Yes |
| `0x890c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99a000` | — | StalacMiteAlloc | — | DATA | Yes | Yes |

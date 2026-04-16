# Function: `ALCcontext_IncRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fa2ec` |
| **Signature** | `void ALCcontext_IncRef(ALCcontext * context)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3fa2ec` .. `0x3fa33b` |

## Function Metadata

**Comment:**

ALc.c:1985
DWARF DIE: 211fba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fa2ec
 * Signature: void ALCcontext_IncRef(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:1985
   DWARF DIE: 211fba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ALCcontext_IncRef(ALCcontext *context)

{
  RefCount RVar1;
  char cVar2;
  bool bVar3;
  
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar1 = context->ref;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(context,0x10);
    if (bVar3) {
      context->ref = RVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (LogTrace < LogLevel) {
    al_print("(--)","ALCcontext_IncRef","%p increasing refcount to %u\n",context,(ulong)(RVar1 + 1))
    ;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fa2f0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 1 | `0x3fa2f0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x3fa2f0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3fa2f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x3fa2f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x3fa2f8` | **CALLOTHER** | `(unique, 0x10000033, 1)` | `(const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x3fa2f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3fa2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 8 | `0x3fa2f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x3fa2f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3fa2f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3fa2f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3fa2f8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3fa2f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000033, 1)` | Type cast without changing bit representation |
| 14 | `0x3fa2fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x3fa2fc` | **CBRANCH** | `` | `(ram, 0x3fa2f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3fa30c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 17 | `0x3fa310` | **CBRANCH** | `` | `(ram, 0x3fa338, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3fa320` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x3fa320` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3fa334` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000000b, 8), (unique, 0x1000001b, 8),...` | Direct function call |
| 21 | `0x3fa334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x3fa334` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3fa334` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 24 | `0x3fa334` | **COPY** | `(unique, 0x1000000b, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 25 | `0x3fa334` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 26 | `0x3fa334` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x833c21, 8)` | Direct copy/assignment of a value |
| 27 | `0x3fa338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x3fa338` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 17 | 79 | 62 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 10 | 79 | 69 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 15 | 79 | 64 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 1 | 43 | 42 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 13 | 135 | 122 |
| context | (register, 0x4000, 8) | ? | — | 11 | 134 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3fa2f8 | INT_NOTEQUAL@0x3fa2fc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fa2ec | — |
| block_1 | BlockNode | B1 | 0x3fa2f0 | — |
| block_2 | BlockNode | B2 | 0x3fa2f8 | — |
| block_3 | BlockNode | B3 | 0x3fa2f8 | — |
| block_4 | BlockNode | B4 | 0x3fa300 | — |
| block_5 | BlockNode | B5 | 0x3fa338 | — |
| block_6 | BlockNode | B6 | 0x3fa314 | — |
| stmt_0 | StmtNode | load | 0x3fa2f0 | 0 |
| expr_1 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fa2f0 | 1 |
| expr_3 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fa2f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fa2f4 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fa2f8 | 4 |
| expr_9 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3fa2f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 1) (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_12 | StmtNode | branch | 0x3fa2f8 | 6 |
| expr_13 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3fa2f8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3fa2f8 | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fa2f8 | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fa2f8 | 10 |
| expr_21 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fa2f8 | 11 |
| expr_23 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fa2f8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fa2f8 | 13 |
| expr_27 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000033, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fa2fc | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3fa2fc | 15 |
| expr_31 | ExprNode | None (ram, 0x3fa2f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fa30c | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3fa310 | 17 |
| expr_35 | ExprNode | None (ram, 0x3fa338, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fa320 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fa320 | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3fa334 | 20 |
| expr_41 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000000b, 8), (unique, 0x1000001b, 8), (u... | — | — |
| stmt_42 | StmtNode | return | 0x3fa334 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fa334 | 22 |
| expr_45 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fa334 | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fa334 | 24 |
| expr_49 | ExprNode | (unique, 0x1000000b, 8) (const, 0x833bbe, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fa334 | 25 |
| expr_51 | ExprNode | (unique, 0x10000013, 8) (const, 0x833bd4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fa334 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001b, 8) (const, 0x833c21, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3fa338 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fa338 | 28 |
| expr_57 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fa2f0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 1 | 0x3fa2f0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 2 | 0x3fa2f0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3fa2f4 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 4 | 0x3fa2f8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x3fa2f8 | (unique, 0x10000033, 1) = (const, 0x3f, 4)((register, 0x4000, 8), (const, 0x10, 1)) | (unique, 0x10000033, 1) | (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1) | inferred |
| 6 | 0x3fa2f8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 7 | 0x3fa2f8 | *((unique, 0x1000002b, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x22f00, 4) | exact |
| 8 | 0x3fa2f8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 9 | 0x3fa2f8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 10 | 0x3fa2f8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe, 4) | inferred |
| 11 | 0x3fa2f8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 12 | 0x3fa2f8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3fa2f8 | (unique, 0x72200, 1) = cast((unique, 0x10000033, 1)) | (unique, 0x72200, 1) | (unique, 0x10000033, 1) | inferred |
| 14 | 0x3fa2fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 15 | 0x3fa2fc | if ((unique, 0x31300, 1)) goto (ram, 0x3fa2f0, 1) |  | (ram, 0x3fa2f0, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x3fa30c | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 17 | 0x3fa310 | if ((register, 0x105, 1)) goto (ram, 0x3fa338, 1) |  | (ram, 0x3fa338, 1), (register, 0x105, 1) | inferred |
| 18 | 0x3fa320 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 19 | 0x3fa320 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 20 | 0x3fa334 | (ram, 0x3f9044, 8)((unique, 0x1000000b, 8), (unique, 0x1000001b, 8), (unique, 0x10000013, 8), (register, 0x4000, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000000b, 8), (unique, 0x1000001b, 8... | inferred |
| 21 | 0x3fa334 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x3fa334 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x45, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x45, 4) | inferred |
| 23 | 0x3fa334 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 24 | 0x3fa334 | (unique, 0x1000000b, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x1000000b, 8) | (const, 0x833bbe, 8) | inferred |
| 25 | 0x3fa334 | (unique, 0x10000013, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x10000013, 8) | (const, 0x833bd4, 8) | inferred |
| 26 | 0x3fa334 | (unique, 0x1000001b, 8) = copy((const, 0x833c21, 8)) | (unique, 0x1000001b, 8) | (const, 0x833c21, 8) | inferred |
| 27 | 0x3fa338 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x3fa338 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa2ec\n0x3fa2ec"]
    BB1["Block 1\n0x3fa2f0\n0x3fa2f8"]
    BB2["Block 2\n0x3fa2f8\n0x3fa2f8"]
    BB3["Block 3\n0x3fa2f8\n0x3fa2fc"]
    BB4["Block 4\n0x3fa300\n0x3fa310"]
    BB5["Block 5\n0x3fa338\n0x3fa338"]
    BB6["Block 6\n0x3fa314\n0x3fa334"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fa2ec | 0x3fa2ec | 0 | 1 |
| 1 | 0x3fa2f0 | 0x3fa2f8 | 2 | 2 |
| 2 | 0x3fa2f8 | 0x3fa2f8 | 1 | 1 |
| 3 | 0x3fa2f8 | 0x3fa2fc | 2 | 2 |
| 4 | 0x3fa300 | 0x3fa310 | 1 | 2 |
| 5 | 0x3fa338 | 0x3fa338 | 1 | 0 |
| 6 | 0x3fa314 | 0x3fa334 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa2ec\n0x3fa2ef"]
    BB1["Block 1\n0x3fa2f0\n0x3fa2ff"]
    BB2["Block 2\n0x3fa300\n0x3fa313"]
    BB3["Block 3\n0x3fa314\n0x3fa337"]
    BB4["Block 4\n0x3fa338\n0x3fa33b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fa2ec | 0x3fa2ef | 1 |
| 1 | 0x3fa2f0 | 0x3fa2ff | 4 |
| 2 | 0x3fa300 | 0x3fa313 | 5 |
| 3 | 0x3fa314 | 0x3fa337 | 9 |
| 4 | 0x3fa338 | 0x3fa33b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x1000002b, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ALCcontext_IncRef["ALCcontext_IncRef"]
    VerifyContext_caller["VerifyContext"]
    VerifyContext_caller --> ALCcontext_IncRef
    None_callee[""]
    ALCcontext_IncRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_IncRef -->|"call"| None_callee
    al_print_callee["al_print"]
    ALCcontext_IncRef -->|"call"| al_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VerifyContext` | `—` | `0x3fcec8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa2f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa2f8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa334` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c3d0` | — | — | INDIRECTION | No | Yes |
| `0x89db98` | — | — | DATA | No | Yes |
| `0x3fcf34` | VerifyContext | — | UNCONDITIONAL_CALL | Yes | Yes |

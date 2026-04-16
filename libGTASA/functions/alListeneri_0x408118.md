# Function: `alListeneri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408118` |
| **Signature** | `void alListeneri(ALenum param, ALint value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x408118` .. `0x408183` |

## Function Metadata

**Comment:**

alListener.c:162
DWARF DIE: 21b652
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408118
 * Signature: void alListeneri(ALenum param, ALint value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:162
   DWARF DIE: 21b652
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alListeneri(ALenum param,ALint value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) {
      ClearExclusiveLocal();
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x408124` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40812c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40812c` | **CBRANCH** | `` | `(ram, 0x408164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40813c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x40813c` | **CBRANCH** | `` | `(ram, 0x408148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x408144` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 7 | `0x408144` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x408148` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x408148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x408150` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 11 | `0x408150` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x408154` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x408154` | **CBRANCH** | `` | `(ram, 0x408170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x408158` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x408158` | **CALLOTHER** | `(unique, 0x10000025, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 16 | `0x408158` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x408158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 18 | `0x408158` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x408158` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x408158` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x408158` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x408158` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000025, 1)` | Type cast without changing bit representation |
| 23 | `0x40815c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x40815c` | **CBRANCH** | `` | `(ram, 0x408150, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x40816c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x40816c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 27 | `0x408170` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x408174` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x408180` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x408180` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x408180` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x408180` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 47 | 175 | 128 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 51 | 90 | 39 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 44 | 90 | 46 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 49 | 90 | 41 |
| context | (register, 0x4000, 8) | ? | — | 17 | 174 | 157 |
| param | (register, 0x4000, 4) | ? | — | — | — | — |
| value | (register, 0x4008, 4) | ? | — | — | — | — |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 40 | 174 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| value | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x408158 | INT_NOTEQUAL@0x40815c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408118 | — |
| block_1 | BlockNode | B1 | 0x408164 | — |
| block_2 | BlockNode | B2 | 0x408130 | — |
| block_3 | BlockNode | B3 | 0x408140 | — |
| block_4 | BlockNode | B4 | 0x408148 | — |
| block_5 | BlockNode | B5 | 0x408150 | — |
| block_6 | BlockNode | B6 | 0x408170 | — |
| block_7 | BlockNode | B7 | 0x408158 | — |
| block_8 | BlockNode | B8 | 0x408158 | — |
| block_9 | BlockNode | B9 | 0x408158 | — |
| block_10 | BlockNode | B10 | 0x408174 | — |
| stmt_0 | StmtNode | call | 0x408124 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x408124 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40812c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40812c | 3 |
| expr_7 | ExprNode | None (ram, 0x408164, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40813c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x40813c | 5 |
| expr_11 | ExprNode | None (ram, 0x408148, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x408144 | 6 |
| expr_13 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x408144 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x408148 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x408148 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | load | 0x408150 | 10 |
| expr_21 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x408150 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x408154 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x408154 | 13 |
| expr_27 | ExprNode | None (ram, 0x408170, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x408158 | 14 |
| expr_29 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x408158 | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x408158 | 16 |
| expr_33 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_34 | StmtNode | store | 0x408158 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_36 | StmtNode | call | 0x408158 | 18 |
| expr_37 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x408158 | 19 |
| expr_39 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x408158 | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x408158 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x408158 | 22 |
| expr_45 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000025, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x40815c | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x40815c | 24 |
| expr_49 | ExprNode | None (ram, 0x408150, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | return | 0x40816c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40816c | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | call | 0x408170 | 27 |
| expr_55 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x408174 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | call | 0x408180 | 29 |
| expr_59 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x408180 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x408180 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x408180 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x408124 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x408124 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11, 4) | inferred |
| 2 | 0x40812c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40812c | if ((unique, 0x31600, 1)) goto (ram, 0x408164, 1) |  | (ram, 0x408164, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40813c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 5 | 0x40813c | if ((unique, 0x31500, 1)) goto (ram, 0x408148, 1) |  | (ram, 0x408148, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x408144 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 7 | 0x408144 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f, 4) | inferred |
| 8 | 0x408148 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 9 | 0x408148 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 10 | 0x408150 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 11 | 0x408150 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 12 | 0x408154 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 13 | 0x408154 | if ((unique, 0x31300, 1)) goto (ram, 0x408170, 1) |  | (ram, 0x408170, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x408158 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x408158 | (unique, 0x10000025, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000025, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 16 | 0x408158 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 17 | 0x408158 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 18 | 0x408158 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 19 | 0x408158 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 20 | 0x408158 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 21 | 0x408158 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x408158 | (unique, 0x72200, 1) = cast((unique, 0x10000025, 1)) | (unique, 0x72200, 1) | (unique, 0x10000025, 1) | inferred |
| 23 | 0x40815c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 24 | 0x40815c | if ((unique, 0x31300, 1)) goto (ram, 0x408150, 1) |  | (ram, 0x408150, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x40816c | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x40816c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x408170 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 28 | 0x408174 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x408180 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x408180 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x408180 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40, 4) | inferred |
| 32 | 0x408180 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x408118\n0x40812c"]
    BB1["Block 1\n0x408164\n0x40816c"]
    BB2["Block 2\n0x408130\n0x40813c"]
    BB3["Block 3\n0x408140\n0x408144"]
    BB4["Block 4\n0x408148\n0x40814c"]
    BB5["Block 5\n0x408150\n0x408154"]
    BB6["Block 6\n0x408170\n0x408170"]
    BB7["Block 7\n0x408158\n0x408158"]
    BB8["Block 8\n0x408158\n0x408158"]
    BB9["Block 9\n0x408158\n0x40815c"]
    BB10["Block 10\n0x408174\n0x408180"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408118 | 0x40812c | 0 | 2 |
| 1 | 0x408164 | 0x40816c | 1 | 0 |
| 2 | 0x408130 | 0x40813c | 1 | 2 |
| 3 | 0x408140 | 0x408144 | 1 | 1 |
| 4 | 0x408148 | 0x40814c | 2 | 1 |
| 5 | 0x408150 | 0x408154 | 2 | 2 |
| 6 | 0x408170 | 0x408170 | 1 | 1 |
| 7 | 0x408158 | 0x408158 | 1 | 2 |
| 8 | 0x408158 | 0x408158 | 1 | 1 |
| 9 | 0x408158 | 0x40815c | 2 | 2 |
| 10 | 0x408174 | 0x408180 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x408118\n0x40812f"]
    BB1["Block 1\n0x408130\n0x40813f"]
    BB2["Block 2\n0x408140\n0x408147"]
    BB3["Block 3\n0x408148\n0x40814f"]
    BB4["Block 4\n0x408150\n0x408157"]
    BB5["Block 5\n0x408158\n0x40815f"]
    BB6["Block 6\n0x408160\n0x408163"]
    BB7["Block 7\n0x408164\n0x40816f"]
    BB8["Block 8\n0x408170\n0x408173"]
    BB9["Block 9\n0x408174\n0x408183"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408118 | 0x40812f | 6 |
| 1 | 0x408130 | 0x40813f | 4 |
| 2 | 0x408140 | 0x408147 | 2 |
| 3 | 0x408148 | 0x40814f | 2 |
| 4 | 0x408150 | 0x408157 | 2 |
| 5 | 0x408158 | 0x40815f | 2 |
| 6 | 0x408160 | 0x408163 | 1 |
| 7 | 0x408164 | 0x40816f | 3 |
| 8 | 0x408170 | 0x408173 | 1 |
| 9 | 0x408174 | 0x408183 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alListeneri["alListeneri"]
    GetContextRef_callee["GetContextRef"]
    alListeneri -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alListeneri -->|"call"| raise_callee
    None_callee[""]
    alListeneri -->|"call"| None_callee
    None_callee[""]
    alListeneri -->|"call"| None_callee
    None_callee[""]
    alListeneri -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alListeneri -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x408124` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408144` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408158` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408158` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408170` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408180` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922f48` | — | — | DATA | No | Yes |
| `0x86c708` | — | — | INDIRECTION | No | Yes |
| `0x89eaa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alListeneri | — | WRITE | Yes | Yes |

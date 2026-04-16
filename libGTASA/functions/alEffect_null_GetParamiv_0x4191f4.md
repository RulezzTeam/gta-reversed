# Function: `alEffect_null_GetParamiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4191f4` |
| **Signature** | `void alEffect_null_GetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4191f4` .. `0x419247` |

## Function Metadata

**Comment:**

alEffect.c:1177
DWARF DIE: 2293e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4191f4
 * Signature: void alEffect_null_GetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: ALint * | ALint
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1177
   DWARF DIE: 2293e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alEffect_null_GetParamiv(ALeffect *effect,ALCcontext *context,ALenum param,ALint *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) {
      ClearExclusiveLocal();
      return;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x419210` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x419210` | **CBRANCH** | `` | `(ram, 0x41921c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x419218` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 3 | `0x419218` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41921c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x41921c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x419224` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 7 | `0x419224` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x419228` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x419228` | **CBRANCH** | `` | `(ram, 0x419238, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41922c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x41922c` | **CALLOTHER** | `(unique, 0x10000013, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x41922c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x41922c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 14 | `0x41922c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x41922c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x41922c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41922c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41922c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000013, 1)` | Type cast without changing bit representation |
| 19 | `0x419230` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x419230` | **CBRANCH** | `` | `(ram, 0x419224, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x419238` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x41923c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 23 | `0x419244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x419244` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 25 | `0x419244` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x419244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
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
| bVar3 | (unique, 0x72200, 1) | ? | — | 43 | 132 | 89 |
| vals | (register, 0x4018, 8) | ? | — | — | — | — |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 47 | 69 | 22 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 40 | 69 | 29 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 45 | 69 | 24 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 36 | 128 | 92 |
| effect | (register, 0x4000, 8) | ? | — | — | — | — |
| context | (register, 0x4008, 8) | ? | — | 128 | 128 | 0 |
| param | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vals | ALint * | 1 |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x41922c | INT_NOTEQUAL@0x419230 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 13

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4191f4 | — |
| block_1 | BlockNode | B1 | 0x419214 | — |
| block_2 | BlockNode | B2 | 0x41921c | — |
| block_3 | BlockNode | B3 | 0x419224 | — |
| block_4 | BlockNode | B4 | 0x419238 | — |
| block_5 | BlockNode | B5 | 0x41922c | — |
| block_6 | BlockNode | B6 | 0x41922c | — |
| block_7 | BlockNode | B7 | 0x41922c | — |
| block_8 | BlockNode | B8 | 0x41923c | — |
| stmt_0 | StmtNode | assignment | 0x419210 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x419210 | 1 |
| expr_3 | ExprNode | None (ram, 0x41921c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x419218 | 2 |
| expr_5 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x419218 | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41921c | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x41921c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | load | 0x419224 | 6 |
| expr_13 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x419224 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x419228 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x419228 | 9 |
| expr_19 | ExprNode | None (ram, 0x419238, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41922c | 10 |
| expr_21 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x41922c | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x41922c | 12 |
| expr_25 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_26 | StmtNode | store | 0x41922c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_28 | StmtNode | call | 0x41922c | 14 |
| expr_29 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41922c | 15 |
| expr_31 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x41922c | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41922c | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x41922c | 18 |
| expr_37 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000013, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x419230 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x419230 | 20 |
| expr_41 | ExprNode | None (ram, 0x419224, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | call | 0x419238 | 21 |
| expr_43 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41923c | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | return | 0x419244 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x419244 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x419244 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | return | 0x419244 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x419210 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 1 | 0x419210 | if ((unique, 0x31500, 1)) goto (ram, 0x41921c, 1) |  | (ram, 0x41921c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x419218 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 3 | 0x419218 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b, 4) | inferred |
| 4 | 0x41921c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 5 | 0x41921c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 6 | 0x419224 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 7 | 0x419224 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 8 | 0x419228 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 9 | 0x419228 | if ((unique, 0x31300, 1)) goto (ram, 0x419238, 1) |  | (ram, 0x419238, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x41922c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x41922c | (unique, 0x10000013, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000013, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 12 | 0x41922c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 13 | 0x41922c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 14 | 0x41922c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 15 | 0x41922c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 16 | 0x41922c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 17 | 0x41922c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x41922c | (unique, 0x72200, 1) = cast((unique, 0x10000013, 1)) | (unique, 0x72200, 1) | (unique, 0x10000013, 1) | inferred |
| 19 | 0x419230 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 20 | 0x419230 | if ((unique, 0x31300, 1)) goto (ram, 0x419224, 1) |  | (ram, 0x419224, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x419238 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 22 | 0x41923c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x419244 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x419244 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x419244 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x419244 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4191f4\n0x419210"]
    BB1["Block 1\n0x419214\n0x419218"]
    BB2["Block 2\n0x41921c\n0x419220"]
    BB3["Block 3\n0x419224\n0x419228"]
    BB4["Block 4\n0x419238\n0x419244"]
    BB5["Block 5\n0x41922c\n0x41922c"]
    BB6["Block 6\n0x41922c\n0x41922c"]
    BB7["Block 7\n0x41922c\n0x419230"]
    BB8["Block 8\n0x41923c\n0x419244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4191f4 | 0x419210 | 0 | 2 |
| 1 | 0x419214 | 0x419218 | 1 | 1 |
| 2 | 0x41921c | 0x419220 | 2 | 1 |
| 3 | 0x419224 | 0x419228 | 2 | 2 |
| 4 | 0x419238 | 0x419244 | 1 | 0 |
| 5 | 0x41922c | 0x41922c | 1 | 2 |
| 6 | 0x41922c | 0x41922c | 1 | 1 |
| 7 | 0x41922c | 0x419230 | 2 | 2 |
| 8 | 0x41923c | 0x419244 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4191f4\n0x419213"]
    BB1["Block 1\n0x419214\n0x41921b"]
    BB2["Block 2\n0x41921c\n0x419223"]
    BB3["Block 3\n0x419224\n0x41922b"]
    BB4["Block 4\n0x41922c\n0x419233"]
    BB5["Block 5\n0x419234\n0x419237"]
    BB6["Block 6\n0x419238\n0x41923b"]
    BB7["Block 7\n0x41923c\n0x419247"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4191f4 | 0x419213 | 8 |
| 1 | 0x419214 | 0x41921b | 2 |
| 2 | 0x41921c | 0x419223 | 2 |
| 3 | 0x419224 | 0x41922b | 2 |
| 4 | 0x41922c | 0x419233 | 2 |
| 5 | 0x419234 | 0x419237 | 1 |
| 6 | 0x419238 | 0x41923b | 1 |
| 7 | 0x41923c | 0x419247 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vals | ALint * |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alEffect_null_GetParamiv["alEffect_null_GetParamiv"]
    raise_callee["raise"]
    alEffect_null_GetParamiv -->|"call"| raise_callee
    None_callee[""]
    alEffect_null_GetParamiv -->|"call"| None_callee
    None_callee[""]
    alEffect_null_GetParamiv -->|"call"| None_callee
    None_callee[""]
    alEffect_null_GetParamiv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x419218` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41922c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41922c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x419238` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ccd0` | — | — | INDIRECTION | No | Yes |
| `0x8a0320` | — | — | DATA | No | Yes |
| `0x406860` | LoadReverbPreset | — | DATA | No | Yes |
| `0x406698` | LoadReverbPreset | — | DATA | No | Yes |
| `0x405e8c` | alEffecti | — | DATA | No | Yes |
| `0x3fe6bc` | alc_initconfig | — | DATA | No | Yes |
| `0x405394` | alGenEffects | — | DATA | No | Yes |
| `0x405404` | alGenEffects | — | DATA | No | Yes |
| `0x4056ac` | InitEffect | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alEffect_null_GetParamiv | — | WRITE | Yes | Yes |

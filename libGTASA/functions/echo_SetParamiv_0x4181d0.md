# Function: `echo_SetParamiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4181d0` |
| **Signature** | `void echo_SetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4181d0` .. `0x418223` |

## Function Metadata

**Comment:**

alEffect.c:917
DWARF DIE: 227e37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4181d0
 * Signature: void echo_SetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)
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
/* alEffect.c:917
   DWARF DIE: 227e37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void echo_SetParamiv(ALeffect *effect,ALCcontext *context,ALenum param,ALint *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline void echo_SetParami(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALint val)
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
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
| 0 | `0x4181ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x4181ec` | **CBRANCH** | `` | `(ram, 0x4181f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4181f4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 3 | `0x4181f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4181f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4181f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x418200` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 7 | `0x418200` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x418204` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x418204` | **CBRANCH** | `` | `(ram, 0x418214, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x418208` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x418208` | **CALLOTHER** | `(unique, 0x10000013, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x418208` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x418208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 14 | `0x418208` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x418208` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x418208` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x418208` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x418208` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000013, 1)` | Type cast without changing bit representation |
| 19 | `0x41820c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x41820c` | **CBRANCH** | `` | `(ram, 0x418200, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x418214` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x418218` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 23 | `0x418220` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x418220` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 25 | `0x418220` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x418220` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| cVar2 | (unique, 0x71f00, 1) | 0x418208 | INT_NOTEQUAL@0x41820c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 13

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4181d0 | — |
| block_1 | BlockNode | B1 | 0x4181f0 | — |
| block_2 | BlockNode | B2 | 0x4181f8 | — |
| block_3 | BlockNode | B3 | 0x418200 | — |
| block_4 | BlockNode | B4 | 0x418214 | — |
| block_5 | BlockNode | B5 | 0x418208 | — |
| block_6 | BlockNode | B6 | 0x418208 | — |
| block_7 | BlockNode | B7 | 0x418208 | — |
| block_8 | BlockNode | B8 | 0x418218 | — |
| stmt_0 | StmtNode | assignment | 0x4181ec | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4181ec | 1 |
| expr_3 | ExprNode | None (ram, 0x4181f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4181f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4181f4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4181f8 | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4181f8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | load | 0x418200 | 6 |
| expr_13 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x418200 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x418204 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x418204 | 9 |
| expr_19 | ExprNode | None (ram, 0x418214, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x418208 | 10 |
| expr_21 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x418208 | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x418208 | 12 |
| expr_25 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_26 | StmtNode | store | 0x418208 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_28 | StmtNode | call | 0x418208 | 14 |
| expr_29 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x418208 | 15 |
| expr_31 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x418208 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x418208 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x418208 | 18 |
| expr_37 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000013, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x41820c | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x41820c | 20 |
| expr_41 | ExprNode | None (ram, 0x418200, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | call | 0x418214 | 21 |
| expr_43 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x418218 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | return | 0x418220 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x418220 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x418220 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | return | 0x418220 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4181ec | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4181ec | if ((unique, 0x31500, 1)) goto (ram, 0x4181f8, 1) |  | (ram, 0x4181f8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4181f4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 3 | 0x4181f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b, 4) | inferred |
| 4 | 0x4181f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 5 | 0x4181f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 6 | 0x418200 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 7 | 0x418200 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 8 | 0x418204 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 9 | 0x418204 | if ((unique, 0x31300, 1)) goto (ram, 0x418214, 1) |  | (ram, 0x418214, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x418208 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x418208 | (unique, 0x10000013, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000013, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 12 | 0x418208 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 13 | 0x418208 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 14 | 0x418208 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 15 | 0x418208 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 16 | 0x418208 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 17 | 0x418208 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x418208 | (unique, 0x72200, 1) = cast((unique, 0x10000013, 1)) | (unique, 0x72200, 1) | (unique, 0x10000013, 1) | inferred |
| 19 | 0x41820c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 20 | 0x41820c | if ((unique, 0x31300, 1)) goto (ram, 0x418200, 1) |  | (ram, 0x418200, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x418214 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 22 | 0x418218 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x418220 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x418220 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x418220 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x418220 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4181d0\n0x4181ec"]
    BB1["Block 1\n0x4181f0\n0x4181f4"]
    BB2["Block 2\n0x4181f8\n0x4181fc"]
    BB3["Block 3\n0x418200\n0x418204"]
    BB4["Block 4\n0x418214\n0x418220"]
    BB5["Block 5\n0x418208\n0x418208"]
    BB6["Block 6\n0x418208\n0x418208"]
    BB7["Block 7\n0x418208\n0x41820c"]
    BB8["Block 8\n0x418218\n0x418220"]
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
| 0 | 0x4181d0 | 0x4181ec | 0 | 2 |
| 1 | 0x4181f0 | 0x4181f4 | 1 | 1 |
| 2 | 0x4181f8 | 0x4181fc | 2 | 1 |
| 3 | 0x418200 | 0x418204 | 2 | 2 |
| 4 | 0x418214 | 0x418220 | 1 | 0 |
| 5 | 0x418208 | 0x418208 | 1 | 2 |
| 6 | 0x418208 | 0x418208 | 1 | 1 |
| 7 | 0x418208 | 0x41820c | 2 | 2 |
| 8 | 0x418218 | 0x418220 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4181d0\n0x4181ef"]
    BB1["Block 1\n0x4181f0\n0x4181f7"]
    BB2["Block 2\n0x4181f8\n0x4181ff"]
    BB3["Block 3\n0x418200\n0x418207"]
    BB4["Block 4\n0x418208\n0x41820f"]
    BB5["Block 5\n0x418210\n0x418213"]
    BB6["Block 6\n0x418214\n0x418217"]
    BB7["Block 7\n0x418218\n0x418223"]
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
| 0 | 0x4181d0 | 0x4181ef | 8 |
| 1 | 0x4181f0 | 0x4181f7 | 2 |
| 2 | 0x4181f8 | 0x4181ff | 2 |
| 3 | 0x418200 | 0x418207 | 2 |
| 4 | 0x418208 | 0x41820f | 2 |
| 5 | 0x418210 | 0x418213 | 1 |
| 6 | 0x418214 | 0x418217 | 1 |
| 7 | 0x418218 | 0x418223 | 3 |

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
    echo_SetParamiv["echo_SetParamiv"]
    raise_callee["raise"]
    echo_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    echo_SetParamiv -->|"call"| None_callee
    None_callee[""]
    echo_SetParamiv -->|"call"| None_callee
    None_callee[""]
    echo_SetParamiv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4181f4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418208` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418208` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418214` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbf0` | — | — | INDIRECTION | No | Yes |
| `0x89ffa8` | — | — | DATA | No | Yes |
| `0x405e84` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | echo_SetParamiv | — | WRITE | Yes | Yes |

# Function: `alSetError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ebfb0` |
| **Signature** | `ALvoid alSetError(ALCcontext * Context, ALenum errorCode)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3ebfb0` .. `0x3ec003` |

## Function Metadata

**Comment:**

alError.c:31
DWARF DIE: 200fe5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ebfb0
 * Signature: ALvoid alSetError(ALCcontext * Context, ALenum errorCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alError.c:31
   DWARF DIE: 200fe5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alSetError(ALCcontext *Context,ALenum errorCode)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &Context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) {
      ClearExclusiveLocal();
      return;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = errorCode;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ebfd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x3ebfd0` | **CBRANCH** | `` | `(ram, 0x3ebfdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ebfd8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 3 | `0x3ebfd8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ebfdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x3ebfdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ebfe0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 7 | `0x3ebfe0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ebfe4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3ebfe4` | **CBRANCH** | `` | `(ram, 0x3ebff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ebfe8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x3ebfe8` | **CALLOTHER** | `(unique, 0x10000013, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x3ebfe8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ebfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 4)` | Store value to memory address |
| 14 | `0x3ebfe8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x3ebfe8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3ebfe8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3ebfe8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3ebfe8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000013, 1)` | Type cast without changing bit representation |
| 19 | `0x3ebfec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x3ebfec` | **CBRANCH** | `` | `(ram, 0x3ebfe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ebff4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x3ebff8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 23 | `0x3ec000` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x3ec000` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 25 | `0x3ec000` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x3ec000` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| Context | (register, 0x4000, 8) | ? | — | 133 | 133 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 50 | 76 | 26 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 43 | 76 | 33 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 48 | 76 | 28 |
| errorCode | (register, 0x4008, 4) | ? | — | 47 | 47 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 39 | 133 | 94 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 46 | 137 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Context | ALCcontext * | 1 |
| errorCode | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3ebfe8 | INT_NOTEQUAL@0x3ebfec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ebfb0 | — |
| block_1 | BlockNode | B1 | 0x3ebfd4 | — |
| block_2 | BlockNode | B2 | 0x3ebfdc | — |
| block_3 | BlockNode | B3 | 0x3ebfe0 | — |
| block_4 | BlockNode | B4 | 0x3ebff4 | — |
| block_5 | BlockNode | B5 | 0x3ebfe8 | — |
| block_6 | BlockNode | B6 | 0x3ebfe8 | — |
| block_7 | BlockNode | B7 | 0x3ebfe8 | — |
| block_8 | BlockNode | B8 | 0x3ebff8 | — |
| stmt_0 | StmtNode | assignment | 0x3ebfd0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3ebfd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ebfdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ebfd8 | 2 |
| expr_5 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ebfd8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ebfdc | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ebfdc | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ebfe0 | 6 |
| expr_13 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ebfe0 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ebfe4 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ebfe4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ebff4, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ebfe8 | 10 |
| expr_21 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3ebfe8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3ebfe8 | 12 |
| expr_25 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_26 | StmtNode | store | 0x3ebfe8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | call | 0x3ebfe8 | 14 |
| expr_29 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ebfe8 | 15 |
| expr_31 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ebfe8 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ebfe8 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ebfe8 | 18 |
| expr_37 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000013, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ebfec | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3ebfec | 20 |
| expr_41 | ExprNode | None (ram, 0x3ebfe0, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3ebff4 | 21 |
| expr_43 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ebff8 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | return | 0x3ec000 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ec000 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ec000 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | return | 0x3ec000 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ebfd0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 1 | 0x3ebfd0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ebfdc, 1) |  | (ram, 0x3ebfdc, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3ebfd8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 3 | 0x3ebfd8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f, 4) | inferred |
| 4 | 0x3ebfdc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 5 | 0x3ebfdc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 6 | 0x3ebfe0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 7 | 0x3ebfe0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 8 | 0x3ebfe4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3ebfe4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebff4, 1) |  | (ram, 0x3ebff4, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3ebfe8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x3ebfe8 | (unique, 0x10000013, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000013, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 12 | 0x3ebfe8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 13 | 0x3ebfe8 | *((unique, 0x23700, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 4) | exact |
| 14 | 0x3ebfe8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 15 | 0x3ebfe8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 16 | 0x3ebfe8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f, 4) | inferred |
| 17 | 0x3ebfe8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x3ebfe8 | (unique, 0x72200, 1) = cast((unique, 0x10000013, 1)) | (unique, 0x72200, 1) | (unique, 0x10000013, 1) | inferred |
| 19 | 0x3ebfec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 20 | 0x3ebfec | if ((unique, 0x31300, 1)) goto (ram, 0x3ebfe0, 1) |  | (ram, 0x3ebfe0, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x3ebff4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 22 | 0x3ebff8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x3ec000 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x3ec000 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x3ec000 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x3ec000 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3ebfb0\n0x3ebfd0"]
    BB1["Block 1\n0x3ebfd4\n0x3ebfd8"]
    BB2["Block 2\n0x3ebfdc\n0x3ebfdc"]
    BB3["Block 3\n0x3ebfe0\n0x3ebfe4"]
    BB4["Block 4\n0x3ebff4\n0x3ec000"]
    BB5["Block 5\n0x3ebfe8\n0x3ebfe8"]
    BB6["Block 6\n0x3ebfe8\n0x3ebfe8"]
    BB7["Block 7\n0x3ebfe8\n0x3ebfec"]
    BB8["Block 8\n0x3ebff8\n0x3ec000"]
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
| 0 | 0x3ebfb0 | 0x3ebfd0 | 0 | 2 |
| 1 | 0x3ebfd4 | 0x3ebfd8 | 1 | 1 |
| 2 | 0x3ebfdc | 0x3ebfdc | 2 | 1 |
| 3 | 0x3ebfe0 | 0x3ebfe4 | 2 | 2 |
| 4 | 0x3ebff4 | 0x3ec000 | 1 | 0 |
| 5 | 0x3ebfe8 | 0x3ebfe8 | 1 | 2 |
| 6 | 0x3ebfe8 | 0x3ebfe8 | 1 | 1 |
| 7 | 0x3ebfe8 | 0x3ebfec | 2 | 2 |
| 8 | 0x3ebff8 | 0x3ec000 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3ebfb0\n0x3ebfd3"]
    BB1["Block 1\n0x3ebfd4\n0x3ebfdb"]
    BB2["Block 2\n0x3ebfdc\n0x3ebfdf"]
    BB3["Block 3\n0x3ebfe0\n0x3ebfe7"]
    BB4["Block 4\n0x3ebfe8\n0x3ebfef"]
    BB5["Block 5\n0x3ebff0\n0x3ebff3"]
    BB6["Block 6\n0x3ebff4\n0x3ebff7"]
    BB7["Block 7\n0x3ebff8\n0x3ec003"]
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
| 0 | 0x3ebfb0 | 0x3ebfd3 | 9 |
| 1 | 0x3ebfd4 | 0x3ebfdb | 2 |
| 2 | 0x3ebfdc | 0x3ebfdf | 1 |
| 3 | 0x3ebfe0 | 0x3ebfe7 | 2 |
| 4 | 0x3ebfe8 | 0x3ebfef | 2 |
| 5 | 0x3ebff0 | 0x3ebff3 | 1 |
| 6 | 0x3ebff4 | 0x3ebff7 | 1 |
| 7 | 0x3ebff8 | 0x3ec003 | 3 |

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
| parameter | Context | ALCcontext * |
| parameter | errorCode | typedef ALenum int |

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
    alSetError["alSetError"]
    raise_callee["raise"]
    alSetError -->|"call"| raise_callee
    None_callee[""]
    alSetError -->|"call"| None_callee
    None_callee[""]
    alSetError -->|"call"| None_callee
    None_callee[""]
    alSetError -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ebfd8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebfe8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebfe8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ebff4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c0f8` | — | — | INDIRECTION | No | Yes |
| `0x89cf58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alSetError | — | WRITE | Yes | Yes |

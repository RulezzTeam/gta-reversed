# Function: `alcGetContextsDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fcc7c` |
| **Signature** | `ALCdevice * alcGetContextsDevice(ALCcontext * Context)` |
| **Return Type** | `ALCdevice *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3fcc7c` .. `0x3fcccf` |

## Function Metadata

**Comment:**

ALc.c:2681
DWARF DIE: 214156
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fcc7c
 * Signature: ALCdevice * alcGetContextsDevice(ALCcontext * Context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VerifyContext @ 0x3fcec8 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2681
   DWARF DIE: 214156
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCdevice * alcGetContextsDevice(ALCcontext *Context)

{
  ALCcontext *context;
  ALCdevice *pAVar1;
  
                    /* Unresolved local var: ALCdevice * Device@[???] */
  context = VerifyContext(Context);
  if (context == (ALCcontext *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    pAVar1 = (ALCdevice *)0x0;
    LastNullDeviceError = 0xa002;
  }
  else {
    pAVar1 = context->Device;
    ALCcontext_DecRef(context);
  }
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fcc88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3fcec8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3fcc88` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fcc88` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fcc8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x3fcc8c` | **CBRANCH** | `` | `(ram, 0x3fcc9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3fcc90` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3fcc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3fcc94` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3fcc94` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3fcc94` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3fcc98` | **BRANCH** | `` | `(ram, 0x3fccc0, 1)` | Unconditional jump to target address |
| 11 | `0x3fcca4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3fcca4` | **CBRANCH** | `` | `(ram, 0x3fccb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3fccac` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 14 | `0x3fccac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3fccac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3fccb0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3fccb8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3fccbc` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 19 | `0x3fccc0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3fccc0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3fccc0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3fccc4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 23 | `0x3fcccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x3fcccc` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 25 | `0x3fcccc` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Context | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| pAVar1 | (register, 0x4098, 8) | ? | — | 31 | 108 | 77 |
| pAVar1 | (register, 0x4098, 8) | ? | — | 21 | 108 | 87 |
| pAVar1 | (register, 0x4098, 8) | ? | — | 48 | 108 | 60 |
| context | (register, 0x4000, 8) | ? | — | 17 | 139 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Context | ALCcontext * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Context | ALCcontext * | (register, 0x4000, 8) |
| context | ALCcontext * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar1 | (register, 0x4098, 8) | 0x3fccc0 | COPY@0x3fccc4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fcc7c | — |
| block_1 | BlockNode | B1 | 0x3fcc9c | — |
| block_2 | BlockNode | B2 | 0x3fcca8 | — |
| block_3 | BlockNode | B3 | 0x3fccb0 | — |
| block_4 | BlockNode | B4 | 0x3fcc90 | — |
| block_5 | BlockNode | B5 | 0x3fccc0 | — |
| stmt_0 | StmtNode | call | 0x3fcc88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3fcec8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fcc88 | 1 |
| expr_3 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fcc88 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fcc8c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3fcc8c | 4 |
| expr_9 | ExprNode | None (ram, 0x3fcc9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3fcc90 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fcc90 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3fcc94 | 7 |
| expr_15 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fcc94 | 8 |
| expr_17 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fcc94 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3fcc98 | 10 |
| expr_21 | ExprNode | None (ram, 0x3fccc0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fcca4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3fcca4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3fccb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3fccac | 13 |
| expr_27 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fccac | 14 |
| expr_29 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fccac | 15 |
| expr_31 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fccb0 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fccb8 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fccbc | 18 |
| expr_37 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa002, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fccc0 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fccc0 | 20 |
| expr_41 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fccc0 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fccc4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3fcccc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fcccc | 24 |
| expr_49 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fcccc | 25 |
| expr_51 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fcc88 | (register, 0x4000, 8) = (ram, 0x3fcec8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3fcec8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3fcc88 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x11, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x11, 4) | inferred |
| 2 | 0x3fcc88 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x11, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x11, 4) | inferred |
| 3 | 0x3fcc8c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3fcc8c | if ((unique, 0x31600, 1)) goto (ram, 0x3fcc9c, 1) |  | (ram, 0x3fcc9c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3fcc90 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3fcc90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x3fcc94 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3fcc94 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x17, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x17, 4) | inferred |
| 9 | 0x3fcc94 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x17, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x17, 4) | inferred |
| 10 | 0x3fcc98 | branch((ram, 0x3fccc0, 1)) |  | (ram, 0x3fccc0, 1) | inferred |
| 11 | 0x3fcca4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3fcca4 | if ((unique, 0x31500, 1)) goto (ram, 0x3fccb0, 1) |  | (ram, 0x3fccb0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3fccac | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 14 | 0x3fccac | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x3fccac | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2d, 4) | inferred |
| 16 | 0x3fccb0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 17 | 0x3fccb8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3fccbc | (ram, 0x9b40e8, 4) = copy((const, 0xa002, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa002, 4) | inferred |
| 19 | 0x3fccc0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x3fccc0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 21 | 0x3fccc0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 22 | 0x3fccc4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 23 | 0x3fcccc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3fcccc | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 25 | 0x3fcccc | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcc7c\n0x3fcc8c"]
    BB1["Block 1\n0x3fcc9c\n0x3fcca4"]
    BB2["Block 2\n0x3fcca8\n0x3fccac"]
    BB3["Block 3\n0x3fccb0\n0x3fccbc"]
    BB4["Block 4\n0x3fcc90\n0x3fcc98"]
    BB5["Block 5\n0x3fccc0\n0x3fcccc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fcc7c | 0x3fcc8c | 0 | 2 |
| 1 | 0x3fcc9c | 0x3fcca4 | 1 | 2 |
| 2 | 0x3fcca8 | 0x3fccac | 1 | 1 |
| 3 | 0x3fccb0 | 0x3fccbc | 2 | 1 |
| 4 | 0x3fcc90 | 0x3fcc98 | 1 | 1 |
| 5 | 0x3fccc0 | 0x3fcccc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcc7c\n0x3fcc8f"]
    BB1["Block 1\n0x3fcc90\n0x3fcc9b"]
    BB2["Block 2\n0x3fcc9c\n0x3fcca7"]
    BB3["Block 3\n0x3fcca8\n0x3fccaf"]
    BB4["Block 4\n0x3fccb0\n0x3fccbf"]
    BB5["Block 5\n0x3fccc0\n0x3fcccf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fcc7c | 0x3fcc8f | 5 |
| 1 | 0x3fcc90 | 0x3fcc9b | 3 |
| 2 | 0x3fcc9c | 0x3fcca7 | 3 |
| 3 | 0x3fcca8 | 0x3fccaf | 2 |
| 4 | 0x3fccb0 | 0x3fccbf | 4 |
| 5 | 0x3fccc0 | 0x3fcccf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3fcec8, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcGetContextsDevice["alcGetContextsDevice"]
    VerifyContext_callee["VerifyContext"]
    alcGetContextsDevice -->|"call"| VerifyContext_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alcGetContextsDevice -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alcGetContextsDevice -->|"call"| raise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VerifyContext` | `—` | `0x3fcec8` | `0x3fcc88` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fcc94` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fccac` | No | Yes | raise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922ce8` | — | — | DATA | No | Yes |
| `0x86c438` | — | — | INDIRECTION | No | Yes |
| `0x89dd58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcGetContextsDevice | — | WRITE | Yes | Yes |

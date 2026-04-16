# Function: `RxPipelineNodeSendConfigMsg`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377c04` |
| **Signature** | `RwUInt32 RxPipelineNodeSendConfigMsg(RxPipelineNode * dest, RwUInt32 msg, RwUInt32 intparam, void * ptrparam)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x377c04` .. `0x377c27` |

## Function Metadata

**Comment:**

p2core.cpp:1603
DWARF DIE: 104407
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377c04
 * Signature: RwUInt32 RxPipelineNodeSendConfigMsg(RxPipelineNode * dest, RwUInt32 msg, RwUInt32 intparam, void * ptrparam)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: typedef RxConfigMsgHandlerFn _func_RwUInt32_RxPipelineNode_ptr_RwUInt32_RwUInt32_void_ptr * | typedef RxConfigMsgHandlerFn _func_RwUInt32_RxPipelineNode_ptr_RwUInt32_RwUInt32_void_ptr
 */

/* p2core.cpp:1603
   DWARF DIE: 104407
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RxPipelineNodeSendConfigMsg
                   (RxPipelineNode *dest,RwUInt32 msg,RwUInt32 intparam,void *ptrparam)

{
  RwUInt32 RVar1;
  RxConfigMsgHandlerFn UNRECOVERED_JUMPTABLE;
  
  if (dest == (RxPipelineNode *)0x0) {
    return 0xffffffff;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RxConfigMsgHandlerFn configmsghandler@[???] */
  UNRECOVERED_JUMPTABLE = (dest->nodeDef->nodeMethods).configMsgHandler;
  if (UNRECOVERED_JUMPTABLE != (RxConfigMsgHandlerFn)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00377c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 result@[???] */
    RVar1 = (*UNRECOVERED_JUMPTABLE)(dest,msg,intparam,ptrparam);
    return RVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377c04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x377c04` | **CBRANCH** | `` | `(ram, 0x377c18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x377c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 3 | `0x377c08` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x377c0c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x377c0c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x377c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x377c10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x377c10` | **CBRANCH** | `` | `(ram, 0x377c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x377c14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 10 | `0x377c14` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x377c14` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 12 | `0x377c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x377c1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x377c24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x377c24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dest | (register, 0x4000, 8) | ? | — | 0 | 44 | 44 |
| msg | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| intparam | (register, 0x4010, 4) | ? | — | 9 | 9 | 0 |
| ptrparam | (register, 0x4018, 8) | ? | — | 9 | 9 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 9 | 26 | 17 |
| UNRECOVERED_JUMPTABLE | (register, 0x4020, 8) | ? | — | 5 | 9 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dest | RxPipelineNode * | 1 |
| msg | typedef RwUInt32 dword | 1 |
| intparam | typedef RwUInt32 dword | 1 |
| ptrparam | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377c04 | — |
| block_1 | BlockNode | B1 | 0x377c18 | — |
| block_2 | BlockNode | B2 | 0x377c08 | — |
| block_3 | BlockNode | B3 | 0x377c20 | — |
| block_4 | BlockNode | B4 | 0x377c14 | — |
| stmt_0 | StmtNode | assignment | 0x377c04 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x377c04 | 1 |
| expr_3 | ExprNode | None (ram, 0x377c18, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x377c08 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x377c08 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x377c0c | 4 |
| expr_9 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377c0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x377c0c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x377c10 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x377c10 | 8 |
| expr_17 | ExprNode | None (ram, 0x377c20, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x377c14 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | return | 0x377c14 | 10 |
| expr_21 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x377c14 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x377c1c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377c1c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | return | 0x377c24 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377c24 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377c04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x377c04 | if ((unique, 0x31600, 1)) goto (ram, 0x377c18, 1) |  | (ram, 0x377c18, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x377c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 3 | 0x377c08 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x377c0c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x377c0c | (unique, 0x10000012, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x377c0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x30, 8) | inferred |
| 7 | 0x377c10 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 8 | 0x377c10 | if ((unique, 0x31600, 1)) goto (ram, 0x377c20, 1) |  | (ram, 0x377c20, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x377c14 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 4)... | inferred |
| 10 | 0x377c14 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x377c14 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x377c1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x377c1c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x377c24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x377c24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x377c04\n0x377c04"]
    BB1["Block 1\n0x377c18\n0x377c1c"]
    BB2["Block 2\n0x377c08\n0x377c10"]
    BB3["Block 3\n0x377c20\n0x377c24"]
    BB4["Block 4\n0x377c14\n0x377c14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377c04 | 0x377c04 | 0 | 2 |
| 1 | 0x377c18 | 0x377c1c | 1 | 0 |
| 2 | 0x377c08 | 0x377c10 | 1 | 2 |
| 3 | 0x377c20 | 0x377c24 | 1 | 0 |
| 4 | 0x377c14 | 0x377c14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x377c04\n0x377c07"]
    BB1["Block 1\n0x377c08\n0x377c13"]
    BB2["Block 2\n0x377c14\n0x377c17"]
    BB3["Block 3\n0x377c18\n0x377c1f"]
    BB4["Block 4\n0x377c20\n0x377c27"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377c04 | 0x377c07 | 1 |
| 1 | 0x377c08 | 0x377c13 | 3 |
| 2 | 0x377c14 | 0x377c17 | 1 |
| 3 | 0x377c18 | 0x377c1f | 2 |
| 4 | 0x377c20 | 0x377c27 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dest | RxPipelineNode * |
| parameter | msg | typedef RwUInt32 dword |
| parameter | intparam | typedef RwUInt32 dword |
| parameter | ptrparam | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineNodeSendConfigMsg["RxPipelineNodeSendConfigMsg"]
    None_callee[""]
    RxPipelineNodeSendConfigMsg --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x377c14` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869028` | — | — | INDIRECTION | No | Yes |
| `0x890ab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x377c18` | RxPipelineNodeSendConfigMsg | RxPipelineNodeSendConfigMsg | — | CONDITIONAL_JUMP | No | Yes |

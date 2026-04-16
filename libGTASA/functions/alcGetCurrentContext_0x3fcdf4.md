# Function: `alcGetCurrentContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fcdf4` |
| **Signature** | `ALCcontext * alcGetCurrentContext(void)` |
| **Return Type** | `ALCcontext *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3fcdf4` .. `0x3fce23` |

## Function Metadata

**Comment:**

ALc.c:2606
DWARF DIE: 214226
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fcdf4
 * Signature: ALCcontext * alcGetCurrentContext(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2606
   DWARF DIE: 214226
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCcontext * alcGetCurrentContext(void)

{
  ALCcontext *pAVar1;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  pAVar1 = pthread_getspecific(LocalContext);
  if (pAVar1 != (ALCcontext *)0x0) {
    return pAVar1;
  }
  return GlobalContext;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fce04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b3f70, 4)` | Direct function call |
| 1 | `0x3fce04` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fce04` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fce08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3fce08` | **CBRANCH** | `` | `(ram, 0x3fce14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3fce10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x3fce10` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 7 | `0x3fce10` | **COPY** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3fce18` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3fce20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x3fce20` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 11 | `0x3fce20` | **COPY** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 12 | 23 | 11 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | ALCcontext * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fcdf4 | — |
| block_1 | BlockNode | B1 | 0x3fce14 | — |
| block_2 | BlockNode | B2 | 0x3fce0c | — |
| stmt_0 | StmtNode | call | 0x3fce04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fce04 | 1 |
| expr_3 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xc, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fce04 | 2 |
| expr_5 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fce08 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3fce08 | 4 |
| expr_9 | ExprNode | None (ram, 0x3fce14, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | return | 0x3fce10 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fce10 | 6 |
| expr_13 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fce10 | 7 |
| expr_15 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fce18 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3fce20 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fce20 | 10 |
| expr_21 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fce20 | 11 |
| expr_23 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fce04 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b3f70, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | inferred |
| 1 | 0x3fce04 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xc, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xc, 4) | inferred |
| 2 | 0x3fce04 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0xc, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0xc, 4) | inferred |
| 3 | 0x3fce08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3fce08 | if ((unique, 0x31600, 1)) goto (ram, 0x3fce14, 1) |  | (ram, 0x3fce14, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3fce10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3fce10 | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 7 | 0x3fce10 | (ram, 0x9b40e0, 8) = copy((ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8) | inferred |
| 8 | 0x3fce18 | (register, 0x4000, 8) = copy((ram, 0x9b40e0, 8)) | (register, 0x4000, 8) | (ram, 0x9b40e0, 8) | inferred |
| 9 | 0x3fce20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3fce20 | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 11 | 0x3fce20 | (ram, 0x9b40e0, 8) = copy((ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcdf4\n0x3fce08"]
    BB1["Block 1\n0x3fce14\n0x3fce20"]
    BB2["Block 2\n0x3fce0c\n0x3fce10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fcdf4 | 0x3fce08 | 0 | 2 |
| 1 | 0x3fce14 | 0x3fce20 | 1 | 0 |
| 2 | 0x3fce0c | 0x3fce10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcdf4\n0x3fce0b"]
    BB1["Block 1\n0x3fce0c\n0x3fce13"]
    BB2["Block 2\n0x3fce14\n0x3fce23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fcdf4 | 0x3fce0b | 6 |
| 1 | 0x3fce0c | 0x3fce13 | 2 |
| 2 | 0x3fce14 | 0x3fce23 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcGetCurrentContext["alcGetCurrentContext"]
    pthread_getspecific_callee["pthread_getspecific"]
    alcGetCurrentContext -->|"call"| pthread_getspecific_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x3fce04` | No | Yes | pthread_getspecific |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922cd8` | — | — | DATA | No | Yes |
| `0x86c448` | — | — | INDIRECTION | No | Yes |
| `0x89dd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | alcGetCurrentContext | — | WRITE | Yes | Yes |

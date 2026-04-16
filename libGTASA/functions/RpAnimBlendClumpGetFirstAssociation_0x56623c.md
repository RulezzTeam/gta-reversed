# Function: `RpAnimBlendClumpGetFirstAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56623c` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x56623c` .. `0x56627f` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:1866
DWARF DIE: 83d7e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56623c
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpIsInitialized @ 0x31cbb0 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: long | long
 */

/* AnimBlendUpdate.cpp:1866
   DWARF DIE: 83d7e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation * RpAnimBlendClumpGetFirstAssociation(RpClump *pClump)

{
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  long lVar3;
  long *plVar4;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  plVar4 = *(long **)(&(pClump->object).type + ClumpOffset);
  bVar1 = RpAnimBlendClumpIsInitialized(pClump);
  if ((bVar1) && (lVar3 = *plVar4, lVar3 != 0)) {
    pCVar2 = (CAnimBlendAssociation *)(lVar3 + -8);
  }
  else {
    pCVar2 = (CAnimBlendAssociation *)0x0;
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566250` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x566254` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 2 | `0x566254` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x566254` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x566254` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x566254` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x566258` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cbb0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x566258` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56625c` | **CBRANCH** | `` | `(ram, 0x566270, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x566260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 10 | `0x566264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x566264` | **CBRANCH** | `` | `(ram, 0x566270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x566268` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 13 | `0x566268` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 14 | `0x56626c` | **BRANCH** | `` | `(ram, 0x566274, 1)` | Unconditional jump to target address |
| 15 | `0x566270` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x566274` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x56627c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x56627c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 28 | 79 | 51 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 69 | 19 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 69 | 84 | 15 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 51 | 69 | 18 |
| lVar3 | (register, 0x4040, 8) | ? | — | 35 | 38 | 3 |
| plVar4 | (register, 0x4098, 8) | ? | — | 26 | 35 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x566274 | RETURN@0x56627c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56623c | — |
| block_1 | BlockNode | B1 | 0x566260 | — |
| block_2 | BlockNode | B2 | 0x566270 | — |
| block_3 | BlockNode | B3 | 0x566268 | — |
| block_4 | BlockNode | B4 | 0x566274 | — |
| stmt_0 | StmtNode | assignment | 0x566250 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x566254 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566254 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x566254 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x566254 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x566254 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | call | 0x566258 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31cbb0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566258 | 7 |
| expr_15 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x56625c | 8 |
| expr_17 | ExprNode | None (ram, 0x566270, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x566260 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x566264 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x566264 | 11 |
| expr_23 | ExprNode | None (ram, 0x566270, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x566268 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x566268 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000039, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x56626c | 14 |
| expr_29 | ExprNode | None (ram, 0x566274, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x566270 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x566274 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x56627c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56627c | 18 |
| expr_37 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566250 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x566254 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 2 | 0x566254 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x566254 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x566254 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x566254 | (unique, 0x10000031, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000031, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x566258 | (register, 0x4000, 1) = (ram, 0x31cbb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31cbb0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x566258 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x56625c | if ((register, 0x4000, 1)) goto (ram, 0x566270, 1) |  | (ram, 0x566270, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x566260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 10 | 0x566264 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x566264 | if ((unique, 0x31600, 1)) goto (ram, 0x566270, 1) |  | (ram, 0x566270, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x566268 | (unique, 0x10000039, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 13 | 0x566268 | (register, 0x4000, 8) = cast((unique, 0x10000039, 8)) | (register, 0x4000, 8) | (unique, 0x10000039, 8) | inferred |
| 14 | 0x56626c | branch((ram, 0x566274, 1)) |  | (ram, 0x566274, 1) | inferred |
| 15 | 0x566270 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x566274 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x56627c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x56627c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56623c\n0x56625c"]
    BB1["Block 1\n0x566260\n0x566264"]
    BB2["Block 2\n0x566270\n0x566270"]
    BB3["Block 3\n0x566268\n0x56626c"]
    BB4["Block 4\n0x566274\n0x56627c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56623c | 0x56625c | 0 | 2 |
| 1 | 0x566260 | 0x566264 | 1 | 2 |
| 2 | 0x566270 | 0x566270 | 2 | 1 |
| 3 | 0x566268 | 0x56626c | 1 | 1 |
| 4 | 0x566274 | 0x56627c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56623c\n0x56625f"]
    BB1["Block 1\n0x566260\n0x566267"]
    BB2["Block 2\n0x566268\n0x56626f"]
    BB3["Block 3\n0x566270\n0x566273"]
    BB4["Block 4\n0x566274\n0x56627f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56623c | 0x56625f | 9 |
| 1 | 0x566260 | 0x566267 | 2 |
| 2 | 0x566268 | 0x56626f | 2 |
| 3 | 0x566270 | 0x566273 | 1 |
| 4 | 0x566274 | 0x56627f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetFirstAssociation["RpAnimBlendClumpGetFirstAssociation"]
    RpAnimBlendClumpGetFirstAssociation_caller["RpAnimBlendClumpGetFirstAssociation"]
    RpAnimBlendClumpGetFirstAssociation_caller --> RpAnimBlendClumpGetFirstAssociation
    RpAnimBlendClumpIsInitialized_callee["RpAnimBlendClumpIsInitialized"]
    RpAnimBlendClumpGetFirstAssociation -->|"call"| RpAnimBlendClumpIsInitialized_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpIsInitialized` | `—` | `0x31cbb0` | `0x566258` | No | Yes | RpAnimBlendClumpIsInitialized |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2b0` | — | — | DATA | No | Yes |
| `0x31a40c` | RpAnimBlendClumpGetFirstAssociation | — | COMPUTED_CALL | Yes | Yes |
| `0x875e90` | — | — | INDIRECTION | No | Yes |
| `0x8c5840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendClumpGetFirstAssociation | — | WRITE | Yes | Yes |

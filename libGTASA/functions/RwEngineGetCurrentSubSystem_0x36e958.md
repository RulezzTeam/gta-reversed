# Function: `RwEngineGetCurrentSubSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e958` |
| **Signature** | `RwInt32 RwEngineGetCurrentSubSystem(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x36e958` .. `0x36e9a3` |

## Function Metadata

**Comment:**

badevice.cpp:746
DWARF DIE: d9bfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e958
 * Signature: RwInt32 RwEngineGetCurrentSubSystem(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:746
   DWARF DIE: d9bfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwEngineGetCurrentSubSystem(void)

{
  int iVar1;
  RwInt32 local_14;
  
                    /* Unresolved local var: RwInt32 subSystemNumber@[???] */
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x20))(0xf,&local_14,0,0);
  if (iVar1 == 0) {
    local_14 = 0;
  }
  return local_14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e970` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36e980` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x20, 8)` | Integer addition |
| 2 | `0x36e980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36e980` | **CAST** | `(unique, 0x10000025, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36e980` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 5 | `0x36e984` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0xf, 8), (register, 0x4008, 8), (const...` | Indirect (virtual/computed) function call |
| 6 | `0x36e984` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36e984` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36e988` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x36e988` | **CBRANCH** | `` | `(ram, 0x36e994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36e998` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000019, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x36e998` | **COPY** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x36e9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x36e9a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 14 | `0x36e9a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (unique, 0x10000019, 4) | ? | — | 78 | 84 | 6 |
| local_14 | (register, 0x4000, 4) | ? | — | 68 | 78 | 10 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 80 | 80 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 78 | 80 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_14 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (register, 0x4000, 4) | 0x36e998 | COPY@0x36e9a0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e958 | — |
| block_1 | BlockNode | B1 | 0x36e994 | — |
| block_2 | BlockNode | B2 | 0x36e998 | — |
| stmt_0 | StmtNode | assignment | 0x36e970 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e980 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36e980 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36e980 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36e980 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36e984 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0xf, 8), (register, 0x40... | — | — |
| stmt_12 | StmtNode | assignment | 0x36e984 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36e984 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36e988 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36e988 | 9 |
| expr_19 | ExprNode | None (ram, 0x36e994, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x36e998 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x10000019, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36e998 | 11 |
| expr_23 | ExprNode | (unique, 0x10000019, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x36e9a0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e9a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e9a0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e970 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x36e980 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x20, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x20, 8) | exact |
| 2 | 0x36e980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36e980 | (unique, 0x10000025, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000025, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36e980 | (unique, 0xc200, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8) | inferred |
| 5 | 0x36e984 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0xf, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0xf, 8), (register, 0x4008, 8), (con... | inferred |
| 6 | 0x36e984 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x1e, 4) | inferred |
| 7 | 0x36e984 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x36e988 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x36e988 | if ((unique, 0x31500, 1)) goto (ram, 0x36e994, 1) |  | (ram, 0x36e994, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x36e998 | (register, 0x4000, 4) = phi((unique, 0x10000019, 4), (stack, 0xffffffffffffffec, 4)) | (register, 0x4000, 4) | (unique, 0x10000019, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 11 | 0x36e998 | (unique, 0x10000019, 4) = copy((const, 0x0, 4)) | (unique, 0x10000019, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x36e9a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x36e9a0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x36e9a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36e958\n0x36e988"]
    BB1["Block 1\n0x36e994\n0x36e994"]
    BB2["Block 2\n0x36e998\n0x36e9a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e958 | 0x36e988 | 0 | 2 |
| 1 | 0x36e994 | 0x36e994 | 1 | 1 |
| 2 | 0x36e998 | 0x36e9a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36e958\n0x36e98b"]
    BB1["Block 1\n0x36e98c\n0x36e993"]
    BB2["Block 2\n0x36e994\n0x36e997"]
    BB3["Block 3\n0x36e998\n0x36e9a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e958 | 0x36e98b | 13 |
| 1 | 0x36e98c | 0x36e993 | 2 |
| 2 | 0x36e994 | 0x36e997 | 1 |
| 3 | 0x36e998 | 0x36e9a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineGetCurrentSubSystem["RwEngineGetCurrentSubSystem"]
    None_callee[""]
    RwEngineGetCurrentSubSystem --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e984` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868928` | — | — | INDIRECTION | No | Yes |
| `0x88eef0` | — | — | DATA | No | Yes |

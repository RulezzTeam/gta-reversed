# Function: `RwEngineGetNumSubSystems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e864` |
| **Signature** | `RwInt32 RwEngineGetNumSubSystems(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x36e864` .. `0x36e8bb` |

## Function Metadata

**Comment:**

badevice.cpp:636
DWARF DIE: d9ad9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e864
 * Signature: RwInt32 RwEngineGetNumSubSystems(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:636
   DWARF DIE: d9ad9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwEngineGetNumSubSystems(void)

{
  int iVar1;
  RwInt32 RVar2;
  RwInt32 local_14;
  
                    /* Unresolved local var: RwInt32 numSubSystems@[???]
                       Unresolved local var: RwBool status@[???] */
  RVar2 = 1;
  local_14 = 1;
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x20))(0xd,&local_14,0,0);
  if (iVar1 != 0) {
    RVar2 = local_14;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e878` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x36e87c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x36e888` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36e894` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (const, 0x20, 8)` | Integer addition |
| 4 | `0x36e894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x36e894` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x36e894` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 7 | `0x36e898` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0xd, 8), (register, 0x4008, 8), (const...` | Indirect (virtual/computed) function call |
| 8 | `0x36e898` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36e898` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36e89c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x36e89c` | **CBRANCH** | `` | `(ram, 0x36e8a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x36e8a4` | **BRANCH** | `` | `(ram, 0x36e8ac, 1)` | Unconditional jump to target address |
| 13 | `0x36e8a4` | **COPY** | `(unique, 0x1000001a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 14 | `0x36e8ac` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000001a, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x36e8b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x36e8b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 17 | `0x36e8b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| RVar2 | (unique, 0x1000001a, 4) | ? | — | 80 | 91 | 11 |
| RVar2 | (register, 0x4098, 4) | ? | — | 67 | 80 | 13 |
| RVar2 | (register, 0x4098, 4) | ? | — | 80 | 81 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 22 | 83 | 61 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 83 | 91 | 8 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4098, 4) | 0x36e8ac | COPY@0x36e8b8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e864 | — |
| block_1 | BlockNode | B1 | 0x36e8a0 | — |
| block_2 | BlockNode | B2 | 0x36e8ac | — |
| stmt_0 | StmtNode | assignment | 0x36e878 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e87c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36e888 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36e894 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x36e894 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36e894 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e894 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8) | — | — |
| stmt_14 | StmtNode | call | 0x36e898 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0xd, 8), (register, 0x40... | — | — |
| stmt_16 | StmtNode | assignment | 0x36e898 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36e898 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36e89c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x36e89c | 11 |
| expr_23 | ExprNode | None (ram, 0x36e8a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x36e8a4 | 12 |
| expr_25 | ExprNode | None (ram, 0x36e8ac, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e8a4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e8ac | 14 |
| expr_29 | ExprNode | (register, 0x4098, 4) (unique, 0x1000001a, 4), (register, 0x4098, 4) | — | — |
| stmt_30 | StmtNode | return | 0x36e8b8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36e8b8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e8b8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e878 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x36e87c | (stack, 0xffffffffffffffec, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x36e888 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 3 | 0x36e894 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (const, 0x20, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (const, 0x20, 8) | exact |
| 4 | 0x36e894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x36e894 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x36e894 | (unique, 0xc200, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8) | inferred |
| 7 | 0x36e898 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0xd, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0xd, 8), (register, 0x4008, 8), (con... | inferred |
| 8 | 0x36e898 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x22, 4) | inferred |
| 9 | 0x36e898 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 10 | 0x36e89c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x36e89c | if ((unique, 0x31500, 1)) goto (ram, 0x36e8a8, 1) |  | (ram, 0x36e8a8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x36e8a4 | branch((ram, 0x36e8ac, 1)) |  | (ram, 0x36e8ac, 1) | inferred |
| 13 | 0x36e8a4 | (unique, 0x1000001a, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x1000001a, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 14 | 0x36e8ac | (register, 0x4098, 4) = phi((unique, 0x1000001a, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x1000001a, 4), (register, 0x4098, 4) | inferred |
| 15 | 0x36e8b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x36e8b8 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 17 | 0x36e8b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36e864\n0x36e89c"]
    BB1["Block 1\n0x36e8a0\n0x36e8a4"]
    BB2["Block 2\n0x36e8ac\n0x36e8b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e864 | 0x36e89c | 0 | 2 |
| 1 | 0x36e8a0 | 0x36e8a4 | 1 | 1 |
| 2 | 0x36e8ac | 0x36e8b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36e864\n0x36e89f"]
    BB1["Block 1\n0x36e8a0\n0x36e8a7"]
    BB2["Block 2\n0x36e8a8\n0x36e8ab"]
    BB3["Block 3\n0x36e8ac\n0x36e8bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e864 | 0x36e89f | 15 |
| 1 | 0x36e8a0 | 0x36e8a7 | 2 |
| 2 | 0x36e8a8 | 0x36e8ab | 1 |
| 3 | 0x36e8ac | 0x36e8bb | 4 |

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
    RwEngineGetNumSubSystems["RwEngineGetNumSubSystems"]
    None_callee[""]
    RwEngineGetNumSubSystems --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e898` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868918` | — | — | INDIRECTION | No | Yes |
| `0x88eeb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwEngineGetNumSubSystems | — | WRITE | Yes | Yes |

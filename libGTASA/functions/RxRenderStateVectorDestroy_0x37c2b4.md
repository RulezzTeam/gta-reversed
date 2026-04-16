# Function: `RxRenderStateVectorDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c2b4` |
| **Signature** | `void RxRenderStateVectorDestroy(RxRenderStateVector * rsvp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x37c2b4` .. `0x37c2ff` |

## Function Metadata

**Comment:**

p2renderstate.cpp:200
DWARF DIE: 11478f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c2b4
 * Signature: void RxRenderStateVectorDestroy(RxRenderStateVector * rsvp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RxRenderStateVector * | RxRenderStateVector
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* p2renderstate.cpp:200
   DWARF DIE: 11478f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RxRenderStateVectorDestroy(RxRenderStateVector *rsvp)

{
  RwError local_18;
  
  if (rsvp != (RxRenderStateVector *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0037c2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((long)RwEngineInstance + 0x250))();
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_18.pluginID = 0;
  local_18.errorCode = _rwerror(-0x7fffffea);
  RwErrorSet(&local_18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c2b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x37c2b4` | **CBRANCH** | `` | `(ram, 0x37c2cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37c2c4` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x250, 8)` | Integer addition |
| 3 | `0x37c2c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x37c2c4` | **CAST** | `(unique, 0x1000002c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x37c2c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 6 | `0x37c2c8` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x37c2c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x37c2c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37c2c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 10 | `0x37c2e0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x37c2e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 12 | `0x37c2e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37c2e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37c2ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37c2f0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x37c2f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37c2f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37c2f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37c2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x37c2fc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rsvp | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |
| local_18 | (register, 0x4000, 4) | ? | — | 33 | 105 | 72 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 105 | 105 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c2b4 | — |
| block_1 | BlockNode | B1 | 0x37c2cc | — |
| block_2 | BlockNode | B2 | 0x37c2b8 | — |
| stmt_0 | StmtNode | assignment | 0x37c2b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x37c2b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x37c2cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x37c2c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x250, 8) | — | — |
| stmt_6 | StmtNode | load | 0x37c2c4 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c2c4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37c2c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8) | — | — |
| stmt_12 | StmtNode | call | 0x37c2c8 | 6 |
| expr_13 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | return | 0x37c2c8 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37c2c8 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37c2c8 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37c2e0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x37c2e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37c2e4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c2e4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c2ec | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x37c2f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37c2f0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37c2f0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37c2f0 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | return | 0x37c2fc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37c2fc | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c2b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x37c2b4 | if ((unique, 0x31600, 1)) goto (ram, 0x37c2cc, 1) |  | (ram, 0x37c2cc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x37c2c4 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (const, 0x250, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x250, 8) | exact |
| 3 | 0x37c2c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x37c2c4 | (unique, 0x1000002c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002c, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x37c2c4 | (unique, 0xc200, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8) | inferred |
| 6 | 0x37c2c8 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 7 | 0x37c2c8 | return  |  | (const, 0x1, 4) | inferred |
| 8 | 0x37c2c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa, 4) | inferred |
| 9 | 0x37c2c8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x37c2e0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x37c2e4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 12 | 0x37c2e4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x21, 4) | inferred |
| 13 | 0x37c2e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 14 | 0x37c2ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x37c2f0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x37c2f0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x37c2f0 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x2c, 4) | inferred |
| 18 | 0x37c2f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 19 | 0x37c2fc | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x37c2fc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37c2b4\n0x37c2b4"]
    BB1["Block 1\n0x37c2cc\n0x37c2fc"]
    BB2["Block 2\n0x37c2b8\n0x37c2c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c2b4 | 0x37c2b4 | 0 | 2 |
| 1 | 0x37c2cc | 0x37c2fc | 1 | 0 |
| 2 | 0x37c2b8 | 0x37c2c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37c2b4\n0x37c2b7"]
    BB1["Block 1\n0x37c2b8\n0x37c2cb"]
    BB2["Block 2\n0x37c2cc\n0x37c2ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c2b4 | 0x37c2b7 | 1 |
| 1 | 0x37c2b8 | 0x37c2cb | 5 |
| 2 | 0x37c2cc | 0x37c2ff | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rsvp | RxRenderStateVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxRenderStateVectorDestroy["RxRenderStateVectorDestroy"]
    None_callee[""]
    RxRenderStateVectorDestroy --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RxRenderStateVectorDestroy -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxRenderStateVectorDestroy -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37c2c8` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37c2e4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37c2f0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8691d0` | — | — | INDIRECTION | No | Yes |
| `0x891180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x37c2cc` | RxRenderStateVectorDestroy | RxRenderStateVectorDestroy | — | CONDITIONAL_JUMP | No | Yes |

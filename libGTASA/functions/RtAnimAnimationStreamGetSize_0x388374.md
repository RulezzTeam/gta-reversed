# Function: `RtAnimAnimationStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388374` |
| **Signature** | `RwInt32 RtAnimAnimationStreamGetSize(RtAnimAnimation * animation)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x388374` .. `0x388393` |

## Function Metadata

**Comment:**

rtanim.cpp:694
DWARF DIE: 15ad11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388374
 * Signature: RwInt32 RtAnimAnimationStreamGetSize(RtAnimAnimation * animation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 */

/* rtanim.cpp:694
   DWARF DIE: 15ad11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RtAnimAnimationStreamGetSize(RtAnimAnimation *animation)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwInt32 size@[???] */
  RVar1 = (*animation->interpInfo->keyFrameStreamGetSizeCB)(animation);
  return RVar1 + 0x14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38837c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x38837c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x388380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x388380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x388384` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x388388` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x388390` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x388390` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 13 | 17 | 4 |
| animation | (register, 0x4000, 8) | ? | — | 13 | 52 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388374 | — |
| stmt_0 | StmtNode | load | 0x38837c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38837c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x388380 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x388380 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | call | 0x388384 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x388388 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | return | 0x388390 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x388390 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38837c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x38837c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x388380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x388380 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 4 | 0x388384 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x388388 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x14, 4) | exact |
| 6 | 0x388390 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x388390 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x388374\n0x388390"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388374 | 0x388390 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x388374\n0x388393"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388374 | 0x388393 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationStreamGetSize["RtAnimAnimationStreamGetSize"]
    None_callee[""]
    RtAnimAnimationStreamGetSize --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388384` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952230` | — | — | DATA | No | Yes |
| `0x8699d0` | — | — | INDIRECTION | No | Yes |
| `0x893088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RtAnimAnimationStreamGetSize | — | WRITE | Yes | Yes |

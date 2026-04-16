# Function: `RtCharsetClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ad28` |
| **Signature** | `void RtCharsetClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x38ad28` .. `0x38ad7b` |

## Function Metadata

**Comment:**

rtcharse.cpp:553
DWARF DIE: 164d3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ad28
 * Signature: void RtCharsetClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rtcharse.cpp:553
   DWARF DIE: 164d3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RtCharsetClose(void)

{
  (**(code **)((long)RwEngineInstance + 0x250))(_rtgBuffer.vertices);
  _rtgBuffer.vertices = (RwIm2DVertex *)0x0;
  (**(code **)((long)RwEngineInstance + 0x250))(_rtgBuffer.indices);
  _rtgBuffer.indices = (RwImVertexIndex *)0x0;
  _rtgBuffer.initialised = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ad48` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x250, 8)` | Integer addition |
| 1 | `0x38ad48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x38ad48` | **CAST** | `(unique, 0x10000012, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x38ad48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 4 | `0x38ad50` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x99b070, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x38ad50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38ad50` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38ad50` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38ad50` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38ad58` | **COPY** | `(ram, 0x99b070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x38ad60` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x250, 8)` | Integer addition |
| 11 | `0x38ad60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x38ad60` | **CAST** | `(unique, 0x10000022, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x38ad60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 14 | `0x38ad64` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x99b078, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x38ad64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x38ad64` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x38ad64` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x38ad64` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x38ad6c` | **COPY** | `(ram, 0x99b078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x38ad70` | **COPY** | `(ram, 0x99b058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x38ad78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x38ad78` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 23 | `0x38ad78` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 24 | `0x38ad78` | **COPY** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8)` | Direct copy/assignment of a value |
| 25 | `0x38ad78` | **COPY** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ad28 | — |
| stmt_0 | StmtNode | assignment | 0x38ad48 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x250, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38ad48 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38ad48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38ad48 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38ad50 | 4 |
| expr_9 | ExprNode | None (register, 0x4040, 8), (ram, 0x99b070, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38ad50 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38ad50 | 6 |
| expr_13 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ad50 | 7 |
| expr_15 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38ad50 | 8 |
| expr_17 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38ad58 | 9 |
| expr_19 | ExprNode | (ram, 0x99b070, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38ad60 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x250, 8) | — | — |
| stmt_22 | StmtNode | load | 0x38ad60 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38ad60 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38ad60 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_28 | StmtNode | call | 0x38ad64 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8), (ram, 0x99b078, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38ad64 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38ad64 | 16 |
| expr_33 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38ad64 | 17 |
| expr_35 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38ad64 | 18 |
| expr_37 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38ad6c | 19 |
| expr_39 | ExprNode | (ram, 0x99b078, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38ad70 | 20 |
| expr_41 | ExprNode | (ram, 0x99b058, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x38ad78 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38ad78 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38ad78 | 23 |
| expr_47 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38ad78 | 24 |
| expr_49 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38ad78 | 25 |
| expr_51 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ad48 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x250, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x250, 8) | exact |
| 1 | 0x38ad48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x38ad48 | (unique, 0x10000012, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000012, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x38ad48 | (unique, 0xc200, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8) | inferred |
| 4 | 0x38ad50 | (register, 0x4040, 8)((ram, 0x99b070, 8)) |  | (register, 0x4040, 8), (ram, 0x99b070, 8) | inferred |
| 5 | 0x38ad50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 6 | 0x38ad50 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x21, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x21, 4) | inferred |
| 7 | 0x38ad50 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x21, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x21, 4) | inferred |
| 8 | 0x38ad50 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x21, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x21, 4) | inferred |
| 9 | 0x38ad58 | (ram, 0x99b070, 8) = copy((const, 0x0, 8)) | (ram, 0x99b070, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x38ad60 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (const, 0x250, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x250, 8) | exact |
| 11 | 0x38ad60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x38ad60 | (unique, 0x10000022, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000022, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x38ad60 | (unique, 0xc200, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8) | inferred |
| 14 | 0x38ad64 | (register, 0x4040, 8)((ram, 0x99b078, 8)) |  | (register, 0x4040, 8), (ram, 0x99b078, 8) | inferred |
| 15 | 0x38ad64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x38ad64 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x2d, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x38ad64 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x2d, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x38ad64 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x2d, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x2d, 4) | inferred |
| 19 | 0x38ad6c | (ram, 0x99b078, 8) = copy((const, 0x0, 8)) | (ram, 0x99b078, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x38ad70 | (ram, 0x99b058, 4) = copy((const, 0x0, 4)) | (ram, 0x99b058, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x38ad78 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x38ad78 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x38ad78 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 24 | 0x38ad78 | (ram, 0x99b070, 8) = copy((ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8) | inferred |
| 25 | 0x38ad78 | (ram, 0x99b078, 8) = copy((ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38ad28\n0x38ad78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ad28 | 0x38ad78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38ad28\n0x38ad7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ad28 | 0x38ad7b | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RtCharsetClose["RtCharsetClose"]
    None_callee[""]
    RtCharsetClose --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetClose --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38ad50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38ad64` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ac0` | — | — | INDIRECTION | No | Yes |
| `0x8934e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtCharsetClose | — | WRITE | Yes | Yes |

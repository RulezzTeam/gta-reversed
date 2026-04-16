# Function: `RwRGBAToPixel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371f94` |
| **Signature** | `RwUInt32 RwRGBAToPixel(RwRGBA * rgbIn, RwInt32 rasterFormat)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x371f94` .. `0x371fd7` |

## Function Metadata

**Comment:**

baimage.cpp:2124
DWARF DIE: e39bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371f94
 * Signature: RwUInt32 RwRGBAToPixel(RwRGBA * rgbIn, RwInt32 rasterFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baimage.cpp:2124
   DWARF DIE: e39bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RwRGBAToPixel(RwRGBA *rgbIn,RwInt32 rasterFormat)

{
  RwUInt32 local_14;
  
                    /* Unresolved local var: RwUInt32 nPixel@[???] */
  (**(code **)((long)RwEngineInstance + 0x90))(&local_14,rgbIn,rasterFormat);
  return local_14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371fb4` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x90, 8)` | Integer addition |
| 1 | `0x371fb4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x371fb4` | **CAST** | `(unique, 0x10000021, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x371fb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 4 | `0x371fbc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x371fc4` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 6 | `0x371fc4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x371fc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x371fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x371fd4` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 10 | `0x371fd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 69 | 69 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 55 | 69 | 14 |
| rgbIn | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| rasterFormat | (register, 0x4008, 4) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgbIn | RwRGBA * | 1 |
| rasterFormat | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371f94 | — |
| stmt_0 | StmtNode | assignment | 0x371fb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x371fb4 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x371fb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x371fb4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x371fbc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_10 | StmtNode | call | 0x371fc4 | 5 |
| expr_11 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_12 | StmtNode | assignment | 0x371fc4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x371fc4 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | return | 0x371fd4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x371fd4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x371fd4 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371fb4 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x90, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x90, 8) | exact |
| 1 | 0x371fb4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x371fb4 | (unique, 0x10000021, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000021, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x371fb4 | (unique, 0xc200, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8) | inferred |
| 4 | 0x371fbc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 5 | 0x371fc4 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 6 | 0x371fc4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x1c, 4) | inferred |
| 7 | 0x371fc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x371fd4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x371fd4 | (register, 0x4000, 4) = copy((stack, 0xffffffffffffffec, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 10 | 0x371fd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x371f94\n0x371fd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371f94 | 0x371fd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x371f94\n0x371fd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371f94 | 0x371fd7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgbIn | RwRGBA * |
| parameter | rasterFormat | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRGBAToPixel["RwRGBAToPixel"]
    RwRGBAToPixel_caller["RwRGBAToPixel"]
    RwRGBAToPixel_caller --> RwRGBAToPixel
    None_callee[""]
    RwRGBAToPixel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRGBAToPixel` | `—` | `0x3253b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x371fc4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a88` | — | — | DATA | No | Yes |
| `0x3253bc` | RwRGBAToPixel | — | COMPUTED_CALL | Yes | Yes |
| `0x868ba0` | — | — | INDIRECTION | No | Yes |
| `0x88f8f8` | — | — | DATA | No | Yes |

# Function: `RwRGBASetFromPixel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371fd8` |
| **Signature** | `RwRGBA * RwRGBASetFromPixel(RwRGBA * rgbOut, RwUInt32 pixelValue, RwInt32 rasterFormat)` |
| **Return Type** | `RwRGBA *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x371fd8` .. `0x372013` |

## Function Metadata

**Comment:**

baimage.cpp:2155
DWARF DIE: e3a0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371fd8
 * Signature: RwRGBA * RwRGBASetFromPixel(RwRGBA * rgbOut, RwUInt32 pixelValue, RwInt32 rasterFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baimage.cpp:2155
   DWARF DIE: e3a0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRGBA * RwRGBASetFromPixel(RwRGBA *rgbOut,RwUInt32 pixelValue,RwInt32 rasterFormat)

{
  RwUInt32 local_14;
  
                    /* Unresolved local var: RwUInt32 nInPixel@[???] */
  local_14 = pixelValue;
  (**(code **)((long)RwEngineInstance + 0x98))(rgbOut,&local_14,rasterFormat);
  return rgbOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371ff0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x371ffc` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (const, 0x98, 8)` | Integer addition |
| 2 | `0x371ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x371ffc` | **CAST** | `(unique, 0x1000001d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x371ffc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 5 | `0x372000` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 6 | `0x372000` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000019, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x372000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x372000` | **COPY** | `(unique, 0x10000019, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 9 | `0x372008` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x372010` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x372010` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (unique, 0x10000019, 4) | ? | — | 62 | 69 | 7 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 62 | 62 | 0 |
| rgbOut | (register, 0x4000, 8) | ? | — | 30 | 37 | 7 |
| pixelValue | (register, 0x4008, 4) | ? | — | 69 | 69 | 0 |
| rasterFormat | (register, 0x4010, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgbOut | RwRGBA * | 1 |
| pixelValue | typedef RwUInt32 dword | 1 |
| rasterFormat | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rgbOut | RwRGBA * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371fd8 | — |
| stmt_0 | StmtNode | assignment | 0x371ff0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x371ffc | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (const, 0x98, 8) | — | — |
| stmt_4 | StmtNode | load | 0x371ffc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x371ffc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x371ffc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000025, 8) | — | — |
| stmt_10 | StmtNode | call | 0x372000 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_12 | StmtNode | assignment | 0x372000 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000019, 4), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372000 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x372000 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x372008 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x372010 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x372010 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371ff0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x371ffc | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (const, 0x98, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (const, 0x98, 8) | exact |
| 2 | 0x371ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x371ffc | (unique, 0x1000001d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001d, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x371ffc | (unique, 0xc200, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xc200, 8) | (unique, 0x10000025, 8) | inferred |
| 5 | 0x372000 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 6 | 0x372000 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000019, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000019, 4), (const, 0x1e, 4) | inferred |
| 7 | 0x372000 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x372000 | (unique, 0x10000019, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000019, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x372008 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x372010 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x372010 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x371fd8\n0x372010"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371fd8 | 0x372010 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x371fd8\n0x372013"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371fd8 | 0x372013 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgbOut | RwRGBA * |
| parameter | pixelValue | typedef RwUInt32 dword |
| parameter | rasterFormat | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRGBASetFromPixel["RwRGBASetFromPixel"]
    None_callee[""]
    RwRGBASetFromPixel --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372000` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868ba8` | — | — | INDIRECTION | No | Yes |
| `0x88f918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRGBASetFromPixel | — | WRITE | Yes | Yes |

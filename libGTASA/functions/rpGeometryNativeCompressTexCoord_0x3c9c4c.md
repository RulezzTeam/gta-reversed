# Function: `_rpGeometryNativeCompressTexCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9c4c` |
| **Signature** | `RwInt16 _rpGeometryNativeCompressTexCoord(float val)` |
| **Return Type** | `typedef RwInt16 sword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3c9c4c` .. `0x3c9c53` |

## Function Metadata

**Comment:**

native.cpp:138
DWARF DIE: 1d878c
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9c4c
 * Signature: RwInt16 _rpGeometryNativeCompressTexCoord(float val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* native.cpp:138
   DWARF DIE: 1d878c
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt16 _rpGeometryNativeCompressTexCoord(float val)

{
  return (RwInt16)(int)(SUB164((float16)val,0) * 512.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9c4c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 1 | `0x3c9c4c` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 2 | `0x3c9c4c` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 3 | `0x3c9c4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x3c9c50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x3c9c50` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (VARIABLE, 0x0, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9c4c | — |
| stmt_0 | StmtNode | assignment | 0x3c9c4c | 0 |
| expr_1 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x44000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c9c4c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (unique, 0x170900, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c9c4c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c9c4c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | return | 0x3c9c50 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c9c50 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9c4c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x44000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x44000000, 4) | inferred |
| 1 | 0x3c9c4c | (register, 0x4000, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4000, 4) | (unique, 0x170900, 4) | inferred |
| 2 | 0x3c9c4c | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 3 | 0x3c9c4c | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 4 | 0x3c9c50 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x3c9c50 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9c4c\n0x3c9c50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9c4c | 0x3c9c50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9c4c\n0x3c9c53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9c4c | 0x3c9c53 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b660` | — | — | INDIRECTION | No | Yes |
| `0x89a408` | — | — | DATA | No | Yes |

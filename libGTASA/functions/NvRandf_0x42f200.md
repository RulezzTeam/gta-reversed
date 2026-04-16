# Function: `NvRandf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f200` |
| **Signature** | `GLfloat NvRandf(void)` |
| **Return Type** | `typedef GLfloat khronos_float_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x42f200` .. `0x42f243` |

## Function Metadata

**Comment:**

nv_math.cpp:33
DWARF DIE: 2326b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f200
 * Signature: GLfloat NvRandf(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nv_math.cpp:33
   DWARF DIE: 2326b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat NvRandf(void)

{
                    /* Begin: inline double nextSeed(double seed)
                       Unresolved local var: double t@[???] */
  NvRandf::seed =
       NvRandf::seed * 16807.0 -
       (double)(int)((NvRandf::seed * 16807.0) / 2147483647.0) * 2147483647.0;
  return (float)(NvRandf::seed * 4.656612875245797e-10);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f220` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(ram, 0x95dcd8, 8), (const, 0x40d069c000000000, 8)` | Floating-point multiplication |
| 1 | `0x42f224` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point division |
| 2 | `0x42f228` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 3 | `0x42f22c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4048, 4)` | P-code operation |
| 4 | `0x42f230` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 5 | `0x42f230` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 6 | `0x42f234` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 7 | `0x42f238` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 8 | `0x42f23c` | **COPY** | `(ram, 0x95dcd8, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 9 | `0x42f240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 10 | `0x42f240` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x42f240` | **COPY** | `(ram, 0x95dcd8, 8)` | `(ram, 0x95dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f200 | — |
| stmt_0 | StmtNode | assignment | 0x42f220 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0x95dcd8, 8), (const, 0x40d069c000000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42f224 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f228 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f22c | 3 |
| expr_7 | ExprNode | (register, 0x5020, 8) (register, 0x4048, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42f230 | 4 |
| expr_9 | ExprNode | (unique, 0x190d00, 8) (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42f230 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (unique, 0x190d00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f234 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (const, 0x3e00000000200000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42f238 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x42f23c | 8 |
| expr_17 | ExprNode | (ram, 0x95dcd8, 8) (register, 0x5020, 8) | — | — |
| stmt_18 | StmtNode | return | 0x42f240 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42f240 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42f240 | 11 |
| expr_23 | ExprNode | (ram, 0x95dcd8, 8) (ram, 0x95dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f220 | (register, 0x5000, 8) = float_mult((ram, 0x95dcd8, 8), (const, 0x40d069c000000000, 8)) | (register, 0x5000, 8) | (ram, 0x95dcd8, 8), (const, 0x40d069c000000000, 8) | inferred |
| 1 | 0x42f224 | (register, 0x5020, 8) = float_div((register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 2 | 0x42f228 | (register, 0x4048, 4) = trunc((register, 0x5020, 8)) | (register, 0x4048, 4) | (register, 0x5020, 8) | inferred |
| 3 | 0x42f22c | (register, 0x5020, 8) = int2float((register, 0x4048, 4)) | (register, 0x5020, 8) | (register, 0x4048, 4) | inferred |
| 4 | 0x42f230 | (unique, 0x190d00, 8) = float_mult((register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)) | (unique, 0x190d00, 8) | (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 5 | 0x42f230 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (unique, 0x190d00, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (unique, 0x190d00, 8) | inferred |
| 6 | 0x42f234 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (const, 0x3e00000000200000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (const, 0x3e00000000200000, 8) | inferred |
| 7 | 0x42f238 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 8 | 0x42f23c | (ram, 0x95dcd8, 8) = copy((register, 0x5020, 8)) | (ram, 0x95dcd8, 8) | (register, 0x5020, 8) | inferred |
| 9 | 0x42f240 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 10 | 0x42f240 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x42f240 | (ram, 0x95dcd8, 8) = copy((ram, 0x95dcd8, 8)) | (ram, 0x95dcd8, 8) | (ram, 0x95dcd8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f200\n0x42f240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f200 | 0x42f240 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f200\n0x42f243"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f200 | 0x42f243 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d980` | — | — | INDIRECTION | No | Yes |
| `0x8a38a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95d000` | — | NvRandf | — | DATA | Yes | Yes |

# Function: `RpOpenGLLightGetAttenuationParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd09c` |
| **Signature** | `RpOpenGLLightAttentuation RpOpenGLLightGetAttenuationParams(void * voidLight)` |
| **Return Type** | `/DWARF/opengllights.h/RpOpenGLLightAttentuation pack() Structure RpOpenGLLightAttentuation {    0   RwReal   4   constant   ""    4   RwReal   4   linear   ""    8   RwReal   4   quadratic   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3cd09c` .. `0x3cd0b3` |

## Function Metadata

**Comment:**

opengllights.cpp:921
DWARF DIE: 1e554b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd09c
 * Signature: RpOpenGLLightAttentuation RpOpenGLLightGetAttenuationParams(void * voidLight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* opengllights.cpp:921
   DWARF DIE: 1e554b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpOpenGLLightAttentuation RpOpenGLLightGetAttenuationParams(void *voidLight)

{
                    /* Unresolved local var: _rpOpenGLLightData * lightData@[???]
                       Unresolved local var: RpLight * light@[???] */
  return *(RpOpenGLLightAttentuation *)((long)voidLight + (long)rpOpenGLLightOffset + 4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd0a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b2ec, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3cd0a8` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000024, 8)` | Integer addition |
| 2 | `0x3cd0a8` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x3cd0a8` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x3cd0a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 5 | `0x3cd0ac` | **LOAD** | `(unique, 0x10000018, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x3cd0b0` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 12)` | Return from current function |
| 7 | `0x3cd0b0` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000018, 12)` | Direct copy/assignment of a value |
| 8 | `0x3cd0b0` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| voidLight | (register, 0x4000, 8) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| voidLight | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd09c | — |
| stmt_0 | StmtNode | assignment | 0x3cd0a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b2ec, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cd0a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (unique, 0x10000024, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd0a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd0a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd0a8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3cd0ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3cd0b0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd0b0 | 7 |
| expr_15 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000018, 12) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cd0b0 | 8 |
| expr_17 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd0a0 | (register, 0x4040, 8) = int_sext((ram, 0x99b2ec, 4)) | (register, 0x4040, 8) | (ram, 0x99b2ec, 4) | inferred |
| 1 | 0x3cd0a8 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (unique, 0x10000024, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (unique, 0x10000024, 8) | exact |
| 2 | 0x3cd0a8 | (unique, 0x10000024, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 3 | 0x3cd0a8 | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x3cd0a8 | (unique, 0xef00, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xef00, 8) | (unique, 0x10000034, 8) | inferred |
| 5 | 0x3cd0ac | (unique, 0x10000018, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000018, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x3cd0b0 | return (VARIABLE, 0x0, 12) |  | (const, 0x0, 8), (VARIABLE, 0x0, 12) | inferred |
| 7 | 0x3cd0b0 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000018, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000018, 12) | inferred |
| 8 | 0x3cd0b0 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd09c\n0x3cd0b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd09c | 0x3cd0b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd09c\n0x3cd0b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd09c | 0x3cd0b3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | voidLight | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 12) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b778` | — | — | INDIRECTION | No | Yes |
| `0x89a880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | RpOpenGLLightGetAttenuationParams | — | DATA | Yes | Yes |

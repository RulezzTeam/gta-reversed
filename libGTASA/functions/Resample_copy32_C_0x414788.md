# Function: `Resample_copy32_C`

| Property | Value |
| -------- | ----- |
| **Address** | `0x414788` |
| **Signature** | `void Resample_copy32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x414788` .. `0x4147cf` |

## Function Metadata

**Comment:**

mixer_c.c:18
DWARF DIE: 224693
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x414788
 * Signature: void Resample_copy32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALfloat * | ALfloat
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* mixer_c.c:18
   DWARF DIE: 224693
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Resample_copy32_C(ALfloat *data,ALuint frac,ALuint increment,ALfloat *OutBuffer,
                      ALuint BufferSize)

{
  if (increment == 0x4000) {
    memcpy(OutBuffer,data,(ulong)(BufferSize + 1) << 2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/mixer_c.c",0x16,
            "void Resample_copy32_C(const ALfloat *, ALuint, ALuint, ALfloat *restrict, ALuint)",
            "increment==FRACTIONONE");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x414788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x414790` | **CBRANCH** | `` | `(ram, 0x4147a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x414794` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x414794` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x414798` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 5 | `0x4147a4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4018, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 6 | `0x4147a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4147cc` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000017, 8), (const, 0x16, 8), (uniqu...` | Direct function call |
| 8 | `0x4147cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 9 | `0x4147cc` | **COPY** | `(unique, 0x10000017, 8)` | `(const, 0x83402d, 8)` | Direct copy/assignment of a value |
| 10 | `0x4147cc` | **COPY** | `(unique, 0x1000001f, 8)` | `(const, 0x834056, 8)` | Direct copy/assignment of a value |
| 11 | `0x4147cc` | **COPY** | `(unique, 0x10000027, 8)` | `(const, 0x8340a9, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| frac | (register, 0x4008, 4) | ? | — | — | — | — |
| increment | (register, 0x4010, 4) | ? | — | 6 | 6 | 0 |
| OutBuffer | (register, 0x4018, 8) | ? | — | 24 | 24 | 0 |
| BufferSize | (register, 0x4020, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | ALfloat * | 1 |
| frac | typedef ALuint uint | 1 |
| increment | typedef ALuint uint | 1 |
| OutBuffer | ALfloat * | 1 |
| BufferSize | typedef ALuint uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x414788 | — |
| block_1 | BlockNode | B1 | 0x4147a8 | — |
| block_2 | BlockNode | B2 | 0x414794 | — |
| stmt_0 | StmtNode | assignment | 0x414788 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x414790 | 1 |
| expr_3 | ExprNode | None (ram, 0x4147a8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x414794 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x414794 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x414798 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4147a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4018, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_12 | StmtNode | return | 0x4147a4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4147cc | 7 |
| expr_15 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000017, 8), (const, 0x16, 8), (unique, ... | — | — |
| stmt_16 | StmtNode | return | 0x4147cc | 8 |
| expr_17 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4147cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000017, 8) (const, 0x83402d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4147cc | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 8) (const, 0x834056, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4147cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000027, 8) (const, 0x8340a9, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x414788 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x4000, 4) | inferred |
| 1 | 0x414790 | if ((register, 0x108, 1)) goto (ram, 0x4147a8, 1) |  | (ram, 0x4147a8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x414794 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 3 | 0x414794 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 4 | 0x414798 | (register, 0x4010, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 5 | 0x4147a4 | (ram, 0x31bd80, 8)((register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4018, 8), (register, 0x4000, 8), (... | inferred |
| 6 | 0x4147a4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4147cc | (ram, 0x3303a0, 8)((unique, 0x10000017, 8), (const, 0x16, 8), (unique, 0x1000001f, 8), (unique, 0x10000027, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000017, 8), (const, 0x16, 8), (uni... | inferred |
| 8 | 0x4147cc | return  |  | (const, 0x1, 4) | inferred |
| 9 | 0x4147cc | (unique, 0x10000017, 8) = copy((const, 0x83402d, 8)) | (unique, 0x10000017, 8) | (const, 0x83402d, 8) | inferred |
| 10 | 0x4147cc | (unique, 0x1000001f, 8) = copy((const, 0x834056, 8)) | (unique, 0x1000001f, 8) | (const, 0x834056, 8) | inferred |
| 11 | 0x4147cc | (unique, 0x10000027, 8) = copy((const, 0x8340a9, 8)) | (unique, 0x10000027, 8) | (const, 0x8340a9, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x414788\n0x414790"]
    BB1["Block 1\n0x4147a8\n0x4147cc"]
    BB2["Block 2\n0x414794\n0x4147a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x414788 | 0x414790 | 0 | 2 |
| 1 | 0x4147a8 | 0x4147cc | 1 | 0 |
| 2 | 0x414794 | 0x4147a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x414788\n0x414793"]
    BB1["Block 1\n0x414794\n0x4147a7"]
    BB2["Block 2\n0x4147a8\n0x4147cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x414788 | 0x414793 | 3 |
| 1 | 0x414794 | 0x4147a7 | 5 |
| 2 | 0x4147a8 | 0x4147cf | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | ALfloat * |
| parameter | frac | typedef ALuint uint |
| parameter | increment | typedef ALuint uint |
| parameter | OutBuffer | ALfloat * |
| parameter | BufferSize | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Resample_copy32_C["Resample_copy32_C"]
    memcpy_callee["memcpy"]
    Resample_copy32_C -->|"call"| memcpy_callee
    __assert2_callee["__assert2"]
    Resample_copy32_C -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4147a4` | No | Yes | memcpy |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x4147cc` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f840` | — | — | DATA | No | Yes |
| `0x86ca50` | — | — | INDIRECTION | No | Yes |
| `0x89f948` | — | — | DATA | No | Yes |
| `0x40f9cc` | CalcNonAttnSourceParams | — | DATA | No | No |
| `0x40f53c` | CalcSourceParams | — | DATA | No | No |

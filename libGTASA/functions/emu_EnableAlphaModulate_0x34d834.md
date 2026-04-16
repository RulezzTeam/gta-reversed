# Function: `emu_EnableAlphaModulate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d834` |
| **Signature** | `void emu_EnableAlphaModulate(float modValue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x34d834` .. `0x34d86b` |

## Function Metadata

**Comment:**

EmuLighting.cpp:329
DWARF DIE: 44883
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d834
 * Signature: void emu_EnableAlphaModulate(float modValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* EmuLighting.cpp:329
   DWARF DIE: 44883
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_EnableAlphaModulate(float modValue)

{
  curAlphaModulate = SUB164((float16)modValue,0);
  curShaderStateFlags = curShaderStateFlags | 4;
  alphaStack = alphaStack + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d834` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x34d854` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x4, 4)` | Bitwise OR |
| 2 | `0x34d858` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x990778, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x34d85c` | **COPY** | `(ram, 0x952140, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x34d85c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x34d860` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 6 | `0x34d864` | **COPY** | `(ram, 0x990778, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 7 | `0x34d868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x34d868` | **COPY** | `(ram, 0x952140, 4)` | `(ram, 0x952140, 4)` | Direct copy/assignment of a value |
| 9 | `0x34d868` | **COPY** | `(ram, 0x990778, 4)` | `(ram, 0x990778, 4)` | Direct copy/assignment of a value |
| 10 | `0x34d868` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modValue | (VARIABLE, 0x0, 4) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modValue | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d834 | — |
| stmt_0 | StmtNode | assignment | 0x34d834 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d854 | 1 |
| expr_3 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d858 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (ram, 0x990778, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d85c | 3 |
| expr_7 | ExprNode | (ram, 0x952140, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d85c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d860 | 5 |
| expr_11 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d864 | 6 |
| expr_13 | ExprNode | (ram, 0x990778, 4) (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x34d868 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34d868 | 8 |
| expr_17 | ExprNode | (ram, 0x952140, 4) (ram, 0x952140, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d868 | 9 |
| expr_19 | ExprNode | (ram, 0x990778, 4) (ram, 0x990778, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34d868 | 10 |
| expr_21 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d834 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x34d854 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x4, 4) | inferred |
| 2 | 0x34d858 | (unique, 0x22f00, 4) = (ram, 0x990778, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x990778, 4), (const, 0x1, 4) | exact |
| 3 | 0x34d85c | (ram, 0x952140, 4) = copy((register, 0x5000, 4)) | (ram, 0x952140, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x34d85c | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 5 | 0x34d860 | (ram, 0x9944a8, 4) = copy((unique, 0x59b00, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4) | inferred |
| 6 | 0x34d864 | (ram, 0x990778, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x990778, 4) | (unique, 0x22f00, 4) | inferred |
| 7 | 0x34d868 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x34d868 | (ram, 0x952140, 4) = copy((ram, 0x952140, 4)) | (ram, 0x952140, 4) | (ram, 0x952140, 4) | inferred |
| 9 | 0x34d868 | (ram, 0x990778, 4) = copy((ram, 0x990778, 4)) | (ram, 0x990778, 4) | (ram, 0x990778, 4) | inferred |
| 10 | 0x34d868 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d834\n0x34d868"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d834 | 0x34d868 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d834\n0x34d86b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d834 | 0x34d86b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_EnableAlphaModulate["emu_EnableAlphaModulate"]
    emu_EnableAlphaModulate_caller["emu_EnableAlphaModulate"]
    emu_EnableAlphaModulate_caller --> emu_EnableAlphaModulate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944420` | — | — | DATA | No | Yes |
| `0x3266ec` | emu_EnableAlphaModulate | — | COMPUTED_CALL | Yes | Yes |
| `0x8675c8` | — | — | INDIRECTION | No | Yes |
| `0x88a3d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_EnableAlphaModulate | — | DATA | Yes | Yes |

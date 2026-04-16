# Function: `emu_SetAltBlurAmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fcec` |
| **Signature** | `void emu_SetAltBlurAmt(float amt)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x34fcec` .. `0x34fcfb` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:359
DWARF DIE: 51d24
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fcec
 * Signature: void emu_SetAltBlurAmt(float amt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* EmuRenderTarget.cpp:359
   DWARF DIE: 51d24
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetAltBlurAmt(float amt)

{
  gradeBlur = SUB164((float16)amt,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fcec` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x34fcf4` | **COPY** | `(ram, 0x991044, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x34fcf4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x34fcf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x34fcf8` | **COPY** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| amt | (VARIABLE, 0x0, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amt | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fcec | — |
| stmt_0 | StmtNode | assignment | 0x34fcec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34fcf4 | 1 |
| expr_3 | ExprNode | (ram, 0x991044, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34fcf4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x34fcf8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34fcf8 | 4 |
| expr_9 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fcec | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x34fcf4 | (ram, 0x991044, 4) = copy((register, 0x5000, 4)) | (ram, 0x991044, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x34fcf4 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x34fcf8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x34fcf8 | (ram, 0x991044, 4) = copy((ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fcec\n0x34fcf8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fcec | 0x34fcf8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fcec\n0x34fcfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fcec | 0x34fcfb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amt | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltBlurAmt["emu_SetAltBlurAmt"]
    emu_SetAltBlurAmt_caller["emu_SetAltBlurAmt"]
    emu_SetAltBlurAmt_caller --> emu_SetAltBlurAmt
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetAltBlurAmt` | `—` | `0x31c4c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f310` | — | — | DATA | No | Yes |
| `0x31c4cc` | emu_SetAltBlurAmt | — | COMPUTED_CALL | Yes | Yes |
| `0x867728` | — | — | INDIRECTION | No | Yes |
| `0x88a930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | emu_SetAltBlurAmt | — | DATA | Yes | Yes |

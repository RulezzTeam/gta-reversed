# Function: `GetAlphaModulate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d7f4` |
| **Signature** | `float GetAlphaModulate(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x34d7f4` .. `0x34d803` |

## Function Metadata

**Comment:**

EmuLighting.cpp:318
DWARF DIE: 4484b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d7f4
 * Signature: float GetAlphaModulate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuLighting.cpp:318
   DWARF DIE: 4484b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float GetAlphaModulate(void)

{
  return curAlphaModulate;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d7fc` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0x952140, 4)` | Direct copy/assignment of a value |
| 1 | `0x34d800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x34d800` | **COPY** | `(ram, 0x952140, 4)` | `(ram, 0x952140, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d7f4 | — |
| stmt_0 | StmtNode | assignment | 0x34d7fc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x952140, 4) | — | — |
| stmt_2 | StmtNode | return | 0x34d800 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d800 | 2 |
| expr_5 | ExprNode | (ram, 0x952140, 4) (ram, 0x952140, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d7fc | (register, 0x5000, 4) = copy((ram, 0x952140, 4)) | (register, 0x5000, 4) | (ram, 0x952140, 4) | inferred |
| 1 | 0x34d800 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x34d800 | (ram, 0x952140, 4) = copy((ram, 0x952140, 4)) | (ram, 0x952140, 4) | (ram, 0x952140, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d7f4\n0x34d800"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d7f4 | 0x34d800 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d7f4\n0x34d803"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d7f4 | 0x34d803 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAlphaModulate["GetAlphaModulate"]
    GetAlphaModulate_caller["GetAlphaModulate"]
    GetAlphaModulate_caller --> GetAlphaModulate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAlphaModulate` | `—` | `0x31c4a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f300` | — | — | DATA | No | Yes |
| `0x31c4ac` | GetAlphaModulate | — | COMPUTED_CALL | Yes | Yes |
| `0x8675b8` | — | — | INDIRECTION | No | Yes |
| `0x88a3a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | GetAlphaModulate | — | DATA | Yes | Yes |

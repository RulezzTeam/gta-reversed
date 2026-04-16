# Function: `ToggleDebugFPS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7954` |
| **Signature** | `void ToggleDebugFPS(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5d7954` .. `0x5d7967` |

## Function Metadata

**Comment:**

Main.cpp:372
DWARF DIE: 9f1392
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7954
 * Signature: void ToggleDebugFPS(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:372
   DWARF DIE: 9f1392
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ToggleDebugFPS(void)

{
  displayFrameRate = !displayFrameRate;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d795c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(ram, 0xcc27cc, 1)` | Boolean NOT (logical negation) |
| 1 | `0x5d7960` | **COPY** | `(ram, 0xcc27cc, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 2 | `0x5d7964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x5d7964` | **COPY** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7954 | — |
| stmt_0 | StmtNode | assignment | 0x5d795c | 0 |
| expr_1 | ExprNode | (unique, 0x3f800, 1) (ram, 0xcc27cc, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7960 | 1 |
| expr_3 | ExprNode | (ram, 0xcc27cc, 1) (unique, 0x3f800, 1) | — | — |
| stmt_4 | StmtNode | return | 0x5d7964 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7964 | 3 |
| expr_7 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d795c | (unique, 0x3f800, 1) = bool_negate((ram, 0xcc27cc, 1)) | (unique, 0x3f800, 1) | (ram, 0xcc27cc, 1) | inferred |
| 1 | 0x5d7960 | (ram, 0xcc27cc, 1) = copy((unique, 0x3f800, 1)) | (ram, 0xcc27cc, 1) | (unique, 0x3f800, 1) | inferred |
| 2 | 0x5d7964 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x5d7964 | (ram, 0xcc27cc, 1) = copy((ram, 0xcc27cc, 1)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7954\n0x5d7964"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7954 | 0x5d7964 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7954\n0x5d7967"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7954 | 0x5d7967 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ToggleDebugFPS["ToggleDebugFPS"]
    ToggleDebugFPS_caller["ToggleDebugFPS"]
    ToggleDebugFPS_caller --> ToggleDebugFPS
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ToggleDebugFPS` | `—` | `0x32e060` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480e0` | — | — | DATA | No | Yes |
| `0x32e06c` | ToggleDebugFPS | — | COMPUTED_CALL | Yes | Yes |
| `0x878870` | — | — | INDIRECTION | No | Yes |
| `0x8d0298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xcc2000` | — | ToggleDebugFPS | — | DATA | Yes | Yes |

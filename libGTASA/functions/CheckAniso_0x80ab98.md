# Function: `CheckAniso`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ab98` |
| **Signature** | `void CheckAniso(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x80ab98` .. `0x80aba7` |

## Function Metadata

**Comment:**

osw.cpp:1088
DWARF DIE: 1350ef8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80ab98
 * Signature: void CheckAniso(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:1088
   DWARF DIE: 1350ef8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CheckAniso(void)

{
  AnisoAvailable = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80aba0` | **COPY** | `(ram, 0xe2855c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x80aba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x80aba4` | **COPY** | `(ram, 0xe2855c, 1)` | `(ram, 0xe2855c, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x80ab98 | — |
| stmt_0 | StmtNode | assignment | 0x80aba0 | 0 |
| expr_1 | ExprNode | (ram, 0xe2855c, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x80aba4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80aba4 | 2 |
| expr_5 | ExprNode | (ram, 0xe2855c, 1) (ram, 0xe2855c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80aba0 | (ram, 0xe2855c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2855c, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x80aba4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x80aba4 | (ram, 0xe2855c, 1) = copy((ram, 0xe2855c, 1)) | (ram, 0xe2855c, 1) | (ram, 0xe2855c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab98\n0x80aba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ab98 | 0x80aba4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab98\n0x80aba7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80ab98 | 0x80aba7 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckAniso["CheckAniso"]
    CheckAniso_caller["CheckAniso"]
    CheckAniso_caller --> CheckAniso
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckAniso` | `—` | `0x32cfe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478a0` | — | — | DATA | No | Yes |
| `0x32cfec` | CheckAniso | — | COMPUTED_CALL | Yes | Yes |
| `0x887da8` | — | — | INDIRECTION | No | Yes |
| `0x910ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CheckAniso | — | DATA | Yes | Yes |

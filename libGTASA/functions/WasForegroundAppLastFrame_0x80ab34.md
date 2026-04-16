# Function: `WasForegroundAppLastFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ab34` |
| **Signature** | `bool WasForegroundAppLastFrame(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x80ab34` .. `0x80ab4b` |

## Function Metadata

**Comment:**

osw.cpp:680
DWARF DIE: 1350e1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80ab34
 * Signature: bool WasForegroundAppLastFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:680
   DWARF DIE: 1350e1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool WasForegroundAppLastFrame(void)

{
  return WasForegroundApp != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ab40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d66c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x80ab48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x80ab48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x80ab48` | **COPY** | `(ram, 0xe3d66c, 4)` | `(ram, 0xe3d66c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80ab34 | — |
| stmt_0 | StmtNode | assignment | 0x80ab40 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xe3d66c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x80ab48 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x80ab48 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x80ab48 | 3 |
| expr_7 | ExprNode | (ram, 0xe3d66c, 4) (ram, 0xe3d66c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80ab40 | (register, 0x108, 1) = int_notequal((ram, 0xe3d66c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xe3d66c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x80ab48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x80ab48 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x80ab48 | (ram, 0xe3d66c, 4) = copy((ram, 0xe3d66c, 4)) | (ram, 0xe3d66c, 4) | (ram, 0xe3d66c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab34\n0x80ab48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ab34 | 0x80ab48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab34\n0x80ab4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80ab34 | 0x80ab4b | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887d80` | — | — | INDIRECTION | No | Yes |
| `0x910c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | WasForegroundAppLastFrame | — | DATA | Yes | Yes |

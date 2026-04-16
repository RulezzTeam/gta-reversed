# Function: `zlibVersion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b681c` |
| **Signature** | `char * zlibVersion(void)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3b681c` .. `0x3b6827` |

## Function Metadata

**Comment:**

zutil.c:29
DWARF DIE: 19a94f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b681c
 * Signature: char * zlibVersion(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* zutil.c:29
   DWARF DIE: 19a94f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * zlibVersion(void)

{
  return "1.1.3";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6820` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x817220, 8)` | Direct copy/assignment of a value |
| 1 | `0x3b6824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b681c | — |
| stmt_0 | StmtNode | assignment | 0x3b6820 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x817220, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3b6824 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6820 | (register, 0x4000, 8) = copy((const, 0x817220, 8)) | (register, 0x4000, 8) | (const, 0x817220, 8) | inferred |
| 1 | 0x3b6824 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b681c\n0x3b6824"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b681c | 0x3b6824 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b681c\n0x3b6827"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b681c | 0x3b6827 | 3 |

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
| `0x86ab88` | — | — | INDIRECTION | No | Yes |
| `0x8978e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x817000` | — | zlibVersion | — | DATA | Yes | Yes |

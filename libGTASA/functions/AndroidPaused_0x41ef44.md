# Function: `AndroidPaused`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ef44` |
| **Signature** | `int AndroidPaused(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x41ef44` .. `0x41ef53` |

## Function Metadata

**Comment:**

ANDMain.cpp:371
DWARF DIE: 23ace4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ef44
 * Signature: int AndroidPaused(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMain.cpp:371
   DWARF DIE: 23ace4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int AndroidPaused(void)

{
  return IsAndroidPaused;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ef50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x41ef50` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 2 | `0x41ef50` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ef44 | — |
| stmt_0 | StmtNode | return | 0x41ef50 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41ef50 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x95dc5c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41ef50 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ef50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x41ef50 | (register, 0x4000, 4) = copy((ram, 0x95dc5c, 4)) | (register, 0x4000, 4) | (ram, 0x95dc5c, 4) | inferred |
| 2 | 0x41ef50 | (ram, 0x95dc5c, 4) = copy((ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef44\n0x41ef50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ef44 | 0x41ef50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef44\n0x41ef53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ef44 | 0x41ef53 | 4 |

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
| `0x86d0f8` | — | — | INDIRECTION | No | Yes |
| `0x8a1458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | AndroidPaused | — | DATA | Yes | Yes |

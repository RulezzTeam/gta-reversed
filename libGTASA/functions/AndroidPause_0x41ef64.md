# Function: `AndroidPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ef64` |
| **Signature** | `void AndroidPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x41ef64` .. `0x41ef77` |

## Function Metadata

**Comment:**

ANDMain.cpp:379
DWARF DIE: 23ad2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ef64
 * Signature: void AndroidPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMain.cpp:379
   DWARF DIE: 23ad2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AndroidPause(void)

{
  IsAndroidPaused = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ef70` | **COPY** | `(ram, 0x95dc5c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x41ef74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x41ef74` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x41ef64 | — |
| stmt_0 | StmtNode | assignment | 0x41ef70 | 0 |
| expr_1 | ExprNode | (ram, 0x95dc5c, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | return | 0x41ef74 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41ef74 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ef70 | (ram, 0x95dc5c, 4) = copy((const, 0x1, 4)) | (ram, 0x95dc5c, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x41ef74 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x41ef74 | (ram, 0x95dc5c, 4) = copy((ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef64\n0x41ef74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ef64 | 0x41ef74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef64\n0x41ef77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ef64 | 0x41ef77 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d108` | — | — | INDIRECTION | No | Yes |
| `0x8a1488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | AndroidPause | — | DATA | Yes | Yes |

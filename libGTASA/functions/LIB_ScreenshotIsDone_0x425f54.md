# Function: `LIB_ScreenshotIsDone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425f54` |
| **Signature** | `bool LIB_ScreenshotIsDone(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x425f54` .. `0x425f63` |

## Function Metadata

**Comment:**

ANDGameService.cpp:600
DWARF DIE: 2432f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425f54
 * Signature: bool LIB_ScreenshotIsDone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGameService.cpp:600
   DWARF DIE: 2432f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool LIB_ScreenshotIsDone(void)

{
  return ScreenshotIsDone;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425f60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x425f60` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x95dc78, 1)` | Direct copy/assignment of a value |
| 2 | `0x425f60` | **COPY** | `(ram, 0x95dc78, 1)` | `(ram, 0x95dc78, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x425f54 | — |
| stmt_0 | StmtNode | return | 0x425f60 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x425f60 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x95dc78, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x425f60 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc78, 1) (ram, 0x95dc78, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425f60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x425f60 | (register, 0x4000, 1) = copy((ram, 0x95dc78, 1)) | (register, 0x4000, 1) | (ram, 0x95dc78, 1) | inferred |
| 2 | 0x425f60 | (ram, 0x95dc78, 1) = copy((ram, 0x95dc78, 1)) | (ram, 0x95dc78, 1) | (ram, 0x95dc78, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x425f54\n0x425f60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425f54 | 0x425f60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x425f54\n0x425f63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x425f54 | 0x425f63 | 4 |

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
| `0x86d698` | — | — | INDIRECTION | No | Yes |
| `0x8a2b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | LIB_ScreenshotIsDone | — | DATA | Yes | Yes |

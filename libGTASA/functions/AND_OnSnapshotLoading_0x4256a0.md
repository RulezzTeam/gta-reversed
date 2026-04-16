# Function: `AND_OnSnapshotLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4256a0` |
| **Signature** | `void AND_OnSnapshotLoading(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4256a0` .. `0x4256af` |

## Function Metadata

**Comment:**

ANDGameService.cpp:507
DWARF DIE: 24272e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4256a0
 * Signature: void AND_OnSnapshotLoading(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGameService.cpp:507
   DWARF DIE: 24272e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AND_OnSnapshotLoading(void)

{
  s_isPendingSnapshotLoadingNotification = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4256a8` | **COPY** | `(ram, 0x9b4fd8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x4256ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4256ac` | **COPY** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4256a0 | — |
| stmt_0 | StmtNode | assignment | 0x4256a8 | 0 |
| expr_1 | ExprNode | (ram, 0x9b4fd8, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x4256ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4256ac | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4256a8 | (ram, 0x9b4fd8, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fd8, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x4256ac | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4256ac | (ram, 0x9b4fd8, 1) = copy((ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4256a0\n0x4256ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4256a0 | 0x4256ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4256a0\n0x4256af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4256a0 | 0x4256af | 4 |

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
| `0x86d640` | — | — | INDIRECTION | No | Yes |
| `0x8a29f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9b4000` | — | AND_OnSnapshotLoading | — | DATA | Yes | Yes |

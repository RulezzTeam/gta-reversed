# Function: `ResetFenceCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675ba4` |
| **Signature** | `void ResetFenceCount(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x675ba4` .. `0x675bbf` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:128
DWARF DIE: cdca4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675ba4
 * Signature: void ResetFenceCount(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* savegame_overlay.cpp:128
   DWARF DIE: cdca4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ResetFenceCount(void)

{
  currentLoadFenceCount = 0;
  currentSaveFenceCount = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675bb4` | **COPY** | `(ram, 0xd8860c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x675bb8` | **COPY** | `(ram, 0xd88610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x675bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x675bbc` | **COPY** | `(ram, 0xd8860c, 4)` | `(ram, 0xd8860c, 4)` | Direct copy/assignment of a value |
| 4 | `0x675bbc` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675ba4 | — |
| stmt_0 | StmtNode | assignment | 0x675bb4 | 0 |
| expr_1 | ExprNode | (ram, 0xd8860c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x675bb8 | 1 |
| expr_3 | ExprNode | (ram, 0xd88610, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x675bbc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x675bbc | 3 |
| expr_7 | ExprNode | (ram, 0xd8860c, 4) (ram, 0xd8860c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x675bbc | 4 |
| expr_9 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675bb4 | (ram, 0xd8860c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8860c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x675bb8 | (ram, 0xd88610, 4) = copy((const, 0x0, 4)) | (ram, 0xd88610, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x675bbc | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x675bbc | (ram, 0xd8860c, 4) = copy((ram, 0xd8860c, 4)) | (ram, 0xd8860c, 4) | (ram, 0xd8860c, 4) | inferred |
| 4 | 0x675bbc | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675ba4\n0x675bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675ba4 | 0x675bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675ba4\n0x675bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675ba4 | 0x675bbf | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetFenceCount["ResetFenceCount"]
    ResetFenceCount_caller["ResetFenceCount"]
    ResetFenceCount_caller --> ResetFenceCount
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetFenceCount` | `—` | `0x331620` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949bc0` | — | — | DATA | No | Yes |
| `0x33162c` | ResetFenceCount | — | COMPUTED_CALL | Yes | Yes |
| `0x87bf18` | — | — | INDIRECTION | No | Yes |
| `0x8dee90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | ResetFenceCount | — | DATA | Yes | Yes |

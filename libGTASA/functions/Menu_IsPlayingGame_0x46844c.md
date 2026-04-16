# Function: `Menu_IsPlayingGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46844c` |
| **Signature** | `bool Menu_IsPlayingGame(bool checkThatGameIsResumable)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x46844c` .. `0x468463` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:467
DWARF DIE: 2e6853
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46844c
 * Signature: bool Menu_IsPlayingGame(bool checkThatGameIsResumable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* MobileMenuImpl.cpp:467
   DWARF DIE: 2e6853
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool Menu_IsPlayingGame(bool checkThatGameIsResumable)

{
  return gGameState == 9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468458` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d640, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1 | `0x468460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x468460` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x468460` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| checkThatGameIsResumable | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| checkThatGameIsResumable | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| checkThatGameIsResumable | bool | (register, 0x4000, 1) |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46844c | — |
| stmt_0 | StmtNode | assignment | 0x468458 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xe3d640, 4), (const, 0x9, 4) | — | — |
| stmt_2 | StmtNode | return | 0x468460 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x468460 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x468460 | 3 |
| expr_7 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468458 | (register, 0x108, 1) = int_equal((ram, 0xe3d640, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xe3d640, 4), (const, 0x9, 4) | inferred |
| 1 | 0x468460 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x468460 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x468460 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46844c\n0x468460"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46844c | 0x468460 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46844c\n0x468463"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46844c | 0x468463 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | checkThatGameIsResumable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Menu_IsPlayingGame["Menu_IsPlayingGame"]
    Menu_IsPlayingGame_caller["Menu_IsPlayingGame"]
    Menu_IsPlayingGame_caller --> Menu_IsPlayingGame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_IsPlayingGame` | `—` | `0x325520` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b40` | — | — | DATA | No | Yes |
| `0x32552c` | Menu_IsPlayingGame | — | COMPUTED_CALL | Yes | Yes |
| `0x86f008` | — | — | INDIRECTION | No | Yes |
| `0x8a94b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Menu_IsPlayingGame | — | DATA | Yes | Yes |

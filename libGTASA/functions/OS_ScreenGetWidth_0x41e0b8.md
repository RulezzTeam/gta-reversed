# Function: `OS_ScreenGetWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e0b8` |
| **Signature** | `uint OS_ScreenGetWidth(void)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x41e0b8` .. `0x41e0c7` |

## Function Metadata

**Comment:**

ANDMain.cpp:31
DWARF DIE: 23a2b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e0b8
 * Signature: uint OS_ScreenGetWidth(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMain.cpp:31
   DWARF DIE: 23a2b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint OS_ScreenGetWidth(void)

{
  return windowSize[0];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e0c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x41e0c4` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 2 | `0x41e0c4` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x41e0b8 | — |
| stmt_0 | StmtNode | return | 0x41e0c4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e0c4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e0c4 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e0c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x41e0c4 | (register, 0x4000, 4) = copy((ram, 0x95dc54, 4)) | (register, 0x4000, 4) | (ram, 0x95dc54, 4) | inferred |
| 2 | 0x41e0c4 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e0b8\n0x41e0c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e0b8 | 0x41e0c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e0b8\n0x41e0c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e0b8 | 0x41e0c7 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenGetWidth["OS_ScreenGetWidth"]
    OS_ScreenGetWidth_caller["OS_ScreenGetWidth"]
    OS_ScreenGetWidth_caller --> OS_ScreenGetWidth
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x32f290` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489f8` | — | — | DATA | No | Yes |
| `0x32f29c` | OS_ScreenGetWidth | — | COMPUTED_CALL | Yes | Yes |
| `0x86d048` | — | — | INDIRECTION | No | Yes |
| `0x8a11a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | OS_ScreenGetWidth | — | DATA | Yes | Yes |

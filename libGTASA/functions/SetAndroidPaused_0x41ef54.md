# Function: `SetAndroidPaused`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ef54` |
| **Signature** | `void SetAndroidPaused(int value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x41ef54` .. `0x41ef63` |

## Function Metadata

**Comment:**

ANDMain.cpp:375
DWARF DIE: 23ad03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ef54
 * Signature: void SetAndroidPaused(int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* ANDMain.cpp:375
   DWARF DIE: 23ad03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetAndroidPaused(int value)

{
  IsAndroidPaused = value;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ef5c` | **COPY** | `(ram, 0x95dc5c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1 | `0x41ef60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x41ef60` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ef54 | — |
| stmt_0 | StmtNode | assignment | 0x41ef5c | 0 |
| expr_1 | ExprNode | (ram, 0x95dc5c, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x41ef60 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41ef60 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ef5c | (ram, 0x95dc5c, 4) = copy((register, 0x4000, 4)) | (ram, 0x95dc5c, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x41ef60 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x41ef60 | (ram, 0x95dc5c, 4) = copy((ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef54\n0x41ef60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ef54 | 0x41ef60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef54\n0x41ef63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ef54 | 0x41ef63 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAndroidPaused["SetAndroidPaused"]
    SetAndroidPaused_caller["SetAndroidPaused"]
    SetAndroidPaused_caller --> SetAndroidPaused
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAndroidPaused` | `—` | `0x32a2f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946228` | — | — | DATA | No | Yes |
| `0x32a2fc` | SetAndroidPaused | — | COMPUTED_CALL | Yes | Yes |
| `0x86d100` | — | — | INDIRECTION | No | Yes |
| `0x8a1470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | SetAndroidPaused | — | DATA | Yes | Yes |

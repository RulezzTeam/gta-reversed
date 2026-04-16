# Function: `DebugLog`

> **Qualified Name:** `CDebug::DebugLog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c0654` |
| **Signature** | `void DebugLog(char * fmt, ...)` |
| **Return Type** | `void` |
| **Namespace** | `CDebug` |
| **Class** | `CDebug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4c0654` .. `0x4c067f` |

## Function Metadata

**Comment:**

Debug.h:111
DWARF DIE: 4f1e2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c0654
 * Qualified namespace: CDebug
 * Class / struct (namespace): CDebug
 * Signature: void DebugLog(char * fmt, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 */

/* Debug.h:111
   DWARF DIE: 4f1e2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CDebug::DebugLog(char *fmt,...)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c067c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fmt | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fmt | char * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c0654 | — |
| stmt_0 | StmtNode | return | 0x4c067c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c067c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0654\n0x4c067c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c0654 | 0x4c067c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0654\n0x4c067f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c0654 | 0x4c067f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fmt | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugLog["DebugLog"]
    DebugLog_caller["DebugLog"]
    DebugLog_caller --> DebugLog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DebugLog` | `CDebug` | `0x327320` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a40` | — | — | DATA | No | Yes |
| `0x32732c` | CDebug::DebugLog | CDebug | COMPUTED_CALL | Yes | Yes |
| `0x871618` | — | — | INDIRECTION | No | Yes |
| `0x8b2738` | — | — | DATA | No | Yes |

## Class Context: `CDebug`

```mermaid
classDiagram
    class CDebug {
        Int32 NumMessagesInReleaseMode
        DebugLog()
        DebugAddText()
        DebugDisplayTextBuffer()
        DebugInitTextBuffer()
        DebugLog()
    }
    note "No inheritance relations found"
```


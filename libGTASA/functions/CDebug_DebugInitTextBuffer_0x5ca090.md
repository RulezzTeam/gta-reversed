# Function: `DebugInitTextBuffer`

> **Qualified Name:** `CDebug::DebugInitTextBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca090` |
| **Signature** | `void DebugInitTextBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDebug` |
| **Class** | `CDebug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5ca090` .. `0x5ca09f` |

## Function Metadata

**Comment:**

Debug.cpp:158
DWARF DIE: 99f850
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca090
 * Qualified namespace: CDebug
 * Class / struct (namespace): CDebug
 * Signature: void DebugInitTextBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Debug.cpp:158
   DWARF DIE: 99f850
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CDebug::DebugInitTextBuffer(void)

{
  ms_nCurrentTextLine = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca098` | **COPY** | `(ram, 0xcc0fa8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x5ca09c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x5ca09c` | **COPY** | `(ram, 0xcc0fa8, 2)` | `(ram, 0xcc0fa8, 2)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x5ca090 | — |
| stmt_0 | StmtNode | assignment | 0x5ca098 | 0 |
| expr_1 | ExprNode | (ram, 0xcc0fa8, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | return | 0x5ca09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca09c | 2 |
| expr_5 | ExprNode | (ram, 0xcc0fa8, 2) (ram, 0xcc0fa8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca098 | (ram, 0xcc0fa8, 2) = copy((const, 0x0, 2)) | (ram, 0xcc0fa8, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x5ca09c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x5ca09c | (ram, 0xcc0fa8, 2) = copy((ram, 0xcc0fa8, 2)) | (ram, 0xcc0fa8, 2) | (ram, 0xcc0fa8, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca090\n0x5ca09c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca090 | 0x5ca09c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca090\n0x5ca09f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca090 | 0x5ca09f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugInitTextBuffer["DebugInitTextBuffer"]
    DebugInitTextBuffer_caller["DebugInitTextBuffer"]
    DebugInitTextBuffer_caller --> DebugInitTextBuffer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DebugInitTextBuffer` | `CDebug` | `0x32f100` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948930` | — | — | DATA | No | Yes |
| `0x32f10c` | CDebug::DebugInitTextBuffer | CDebug | COMPUTED_CALL | Yes | Yes |
| `0x8781b0` | — | — | INDIRECTION | No | Yes |
| `0x8ce770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CDebug::DebugInitTextBuffer | CDebug | DATA | Yes | Yes |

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


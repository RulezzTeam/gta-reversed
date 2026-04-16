# Function: `StartUserPause`

> **Qualified Name:** `CTimer::StartUserPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604934` |
| **Signature** | `void StartUserPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x604934` .. `0x604947` |

## Function Metadata

**Comment:**

Timer.cpp:482
DWARF DIE: aafa11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604934
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void StartUserPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Timer.cpp:482
   DWARF DIE: aafa11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimer::StartUserPause(void)

{
  m_UserPause = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604940` | **COPY** | `(ram, 0xcdc594, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x604944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x604944` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x604934 | — |
| stmt_0 | StmtNode | assignment | 0x604940 | 0 |
| expr_1 | ExprNode | (ram, 0xcdc594, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x604944 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604944 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604940 | (ram, 0xcdc594, 1) = copy((const, 0x1, 1)) | (ram, 0xcdc594, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x604944 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x604944 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604934\n0x604944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604934 | 0x604944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604934\n0x604947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604934 | 0x604947 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartUserPause["StartUserPause"]
    StartUserPause_caller["StartUserPause"]
    StartUserPause_caller --> StartUserPause
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartUserPause` | `CTimer` | `0x326300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944230` | — | — | DATA | No | Yes |
| `0x32630c` | CTimer::StartUserPause | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x879a20` | — | — | INDIRECTION | No | Yes |
| `0x8d4958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTimer::StartUserPause | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```


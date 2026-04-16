# Function: `Shutdown`

> **Qualified Name:** `CTimer::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6044a8` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x6044a8` .. `0x6044b3` |

## Function Metadata

**Comment:**

Timer.cpp:224
DWARF DIE: aaf58b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6044a8
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Timer.cpp:224
   DWARF DIE: aaf58b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimer::Shutdown(void)

{
  gTimerRunning = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6044ac` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x6044b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x6044b0` | **COPY** | `(ram, 0xcdc5ac, 1)` | `(ram, 0xcdc5ac, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x6044a8 | — |
| stmt_0 | StmtNode | assignment | 0x6044ac | 0 |
| expr_1 | ExprNode | (ram, 0xcdc5ac, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x6044b0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6044b0 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc5ac, 1) (ram, 0xcdc5ac, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6044ac | (ram, 0xcdc5ac, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc5ac, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x6044b0 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x6044b0 | (ram, 0xcdc5ac, 1) = copy((ram, 0xcdc5ac, 1)) | (ram, 0xcdc5ac, 1) | (ram, 0xcdc5ac, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6044a8\n0x6044b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6044a8 | 0x6044b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6044a8\n0x6044b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6044a8 | 0x6044b3 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CTimer` | `0x31de00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ffb0` | — | — | DATA | No | Yes |
| `0x31de0c` | CTimer::Shutdown | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x8799d0` | — | — | INDIRECTION | No | Yes |
| `0x8d4848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xcdc000` | — | CTimer::Shutdown | CTimer | DATA | Yes | Yes |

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


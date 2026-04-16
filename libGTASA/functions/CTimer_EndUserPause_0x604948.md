# Function: `EndUserPause`

> **Qualified Name:** `CTimer::EndUserPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604948` |
| **Signature** | `void EndUserPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x604948` .. `0x604957` |

## Function Metadata

**Comment:**

Timer.cpp:495
DWARF DIE: aafa27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604948
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void EndUserPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Timer.cpp:495
   DWARF DIE: aafa27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimer::EndUserPause(void)

{
  m_UserPause = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604950` | **COPY** | `(ram, 0xcdc594, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x604954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x604954` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x604948 | — |
| stmt_0 | StmtNode | assignment | 0x604950 | 0 |
| expr_1 | ExprNode | (ram, 0xcdc594, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x604954 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604954 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604950 | (ram, 0xcdc594, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc594, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x604954 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x604954 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604948\n0x604954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604948 | 0x604954 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604948\n0x604957"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604948 | 0x604957 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndUserPause["EndUserPause"]
    EndUserPause_caller["EndUserPause"]
    EndUserPause_caller --> EndUserPause
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EndUserPause` | `CTimer` | `0x31f800` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940cb0` | — | — | DATA | No | Yes |
| `0x31f80c` | CTimer::EndUserPause | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x879a28` | — | — | INDIRECTION | No | Yes |
| `0x8d4970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTimer::EndUserPause | CTimer | DATA | Yes | Yes |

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


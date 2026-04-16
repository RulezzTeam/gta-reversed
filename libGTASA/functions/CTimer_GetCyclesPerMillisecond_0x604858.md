# Function: `GetCyclesPerMillisecond`

> **Qualified Name:** `CTimer::GetCyclesPerMillisecond`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604858` |
| **Signature** | `uint32 GetCyclesPerMillisecond(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x604858` .. `0x604867` |

## Function Metadata

**Comment:**

Timer.cpp:423
DWARF DIE: aaf996
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604858
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: uint32 GetCyclesPerMillisecond(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Timer.cpp:423
   DWARF DIE: aaf996
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CTimer::GetCyclesPerMillisecond(void)

{
  return timerDef.millisecondRatio;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x604864` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0xcdc5a0, 4)` | Direct copy/assignment of a value |
| 2 | `0x604864` | **COPY** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x604858 | — |
| stmt_0 | StmtNode | return | 0x604864 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x604864 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0xcdc5a0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604864 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604864 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x604864 | (register, 0x4000, 4) = copy((ram, 0xcdc5a0, 4)) | (register, 0x4000, 4) | (ram, 0xcdc5a0, 4) | inferred |
| 2 | 0x604864 | (ram, 0xcdc5a0, 4) = copy((ram, 0xcdc5a0, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604858\n0x604864"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604858 | 0x604864 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604858\n0x604867"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604858 | 0x604867 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCyclesPerMillisecond["GetCyclesPerMillisecond"]
    GetCyclesPerMillisecond_caller["GetCyclesPerMillisecond"]
    GetCyclesPerMillisecond_caller --> GetCyclesPerMillisecond
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410c8` | — | — | DATA | No | Yes |
| `0x32003c` | CTimer::GetCyclesPerMillisecond | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x8799f8` | — | — | INDIRECTION | No | Yes |
| `0x8d48d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTimer::GetCyclesPerMillisecond | CTimer | DATA | Yes | Yes |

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


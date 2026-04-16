# Function: `GetIsSlowMotionActive`

> **Qualified Name:** `CTimer::GetIsSlowMotionActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604918` |
| **Signature** | `bool GetIsSlowMotionActive(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x604918` .. `0x604933` |

## Function Metadata

**Comment:**

Timer.cpp:467
DWARF DIE: aaf9fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604918
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: bool GetIsSlowMotionActive(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Timer.cpp:467
   DWARF DIE: aaf9fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CTimer::GetIsSlowMotionActive(void)

{
  return ms_fTimeScale < 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604928` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcdc578, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1 | `0x604930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x604930` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 3 | `0x604930` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604918 | — |
| stmt_0 | StmtNode | assignment | 0x604928 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xcdc578, 4), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x604930 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x604930 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x604930 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604928 | (register, 0x100, 1) = float_less((ram, 0xcdc578, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (ram, 0xcdc578, 4), (const, 0x3f800000, 4) | inferred |
| 1 | 0x604930 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x604930 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 3 | 0x604930 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604918\n0x604930"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604918 | 0x604930 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604918\n0x604933"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604918 | 0x604933 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsSlowMotionActive["GetIsSlowMotionActive"]
    GetIsSlowMotionActive_caller["GetIsSlowMotionActive"]
    GetIsSlowMotionActive_caller --> GetIsSlowMotionActive
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsSlowMotionActive` | `CTimer` | `0x32d680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947bf0` | — | — | DATA | No | Yes |
| `0x32d68c` | CTimer::GetIsSlowMotionActive | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x879a18` | — | — | INDIRECTION | No | Yes |
| `0x8d4940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTimer::GetIsSlowMotionActive | CTimer | DATA | Yes | Yes |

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


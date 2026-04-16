# Function: `Initialise`

> **Qualified Name:** `CClock::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c1d18` |
| **Signature** | `void Initialise(uint32 nMillisecondsPerGameMinute)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5c1d18` .. `0x5c1d9f` |

## Function Metadata

**Comment:**

Clock.cpp:57
DWARF DIE: 988fd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c1d18
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void Initialise(uint32 nMillisecondsPerGameMinute)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* Clock.cpp:57
   DWARF DIE: 988fd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClock::Initialise(uint32 nMillisecondsPerGameMinute)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  ms_nMillisecondsPerGameMinute = nMillisecondsPerGameMinute;
  ms_nGameClockMonths = '\x01';
  ms_nGameClockDays = '\x01';
  ms_nGameClockHours = '\f';
  ms_nLastClockTick = CTimer::m_snTimeInMilliseconds;
  ms_nGameClockMinutes = '\0';
  ms_nGameClockSeconds = 0;
  bClockHasBeenStored = false;
  CurrentDay = '\x04';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c1d2c` | **COPY** | `(ram, 0xcbbc10, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1 | `0x5c1d38` | **COPY** | `(ram, 0xcbbc18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x5c1d44` | **COPY** | `(ram, 0xcbbc19, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5c1d58` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 4 | `0x5c1d64` | **COPY** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5 | `0x5c1d78` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5c1d84` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x5c1d90` | **COPY** | `(ram, 0xcbbc26, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5c1d98` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 9 | `0x5c1d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4)` | Direct copy/assignment of a value |
| 11 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4)` | Direct copy/assignment of a value |
| 12 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 13 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 14 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 15 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 16 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 17 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 18 | `0x5c1d9c` | **COPY** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1)` | Direct copy/assignment of a value |
| 19 | `0x5c1d9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nMillisecondsPerGameMinute | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nMillisecondsPerGameMinute | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c1d18 | — |
| stmt_0 | StmtNode | assignment | 0x5c1d2c | 0 |
| expr_1 | ExprNode | (ram, 0xcbbc10, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c1d38 | 1 |
| expr_3 | ExprNode | (ram, 0xcbbc18, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c1d44 | 2 |
| expr_5 | ExprNode | (ram, 0xcbbc19, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c1d58 | 3 |
| expr_7 | ExprNode | (ram, 0xcbbc1a, 1) (const, 0xc, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c1d64 | 4 |
| expr_9 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c1d78 | 5 |
| expr_11 | ExprNode | (ram, 0xcbbc1b, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c1d84 | 6 |
| expr_13 | ExprNode | (ram, 0xcbbc1c, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c1d90 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc26, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c1d98 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1e, 1) (const, 0x4, 1) | — | — |
| stmt_18 | StmtNode | return | 0x5c1d9c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c1d9c | 10 |
| expr_21 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c1d9c | 11 |
| expr_23 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c1d9c | 12 |
| expr_25 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c1d9c | 13 |
| expr_27 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c1d9c | 14 |
| expr_29 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c1d9c | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c1d9c | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c1d9c | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c1d9c | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c1d9c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c1d2c | (ram, 0xcbbc10, 4) = copy((register, 0x4000, 4)) | (ram, 0xcbbc10, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x5c1d38 | (ram, 0xcbbc18, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc18, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x5c1d44 | (ram, 0xcbbc19, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc19, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x5c1d58 | (ram, 0xcbbc1a, 1) = copy((const, 0xc, 1)) | (ram, 0xcbbc1a, 1) | (const, 0xc, 1) | inferred |
| 4 | 0x5c1d64 | (ram, 0xcbbc14, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcdc558, 4) | inferred |
| 5 | 0x5c1d78 | (ram, 0xcbbc1b, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc1b, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5c1d84 | (ram, 0xcbbc1c, 2) = copy((const, 0x0, 2)) | (ram, 0xcbbc1c, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x5c1d90 | (ram, 0xcbbc26, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc26, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5c1d98 | (ram, 0xcbbc1e, 1) = copy((const, 0x4, 1)) | (ram, 0xcbbc1e, 1) | (const, 0x4, 1) | inferred |
| 9 | 0x5c1d9c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5c1d9c | (ram, 0xcbbc10, 4) = copy((ram, 0xcbbc10, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4) | inferred |
| 11 | 0x5c1d9c | (ram, 0xcbbc14, 4) = copy((ram, 0xcbbc14, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4) | inferred |
| 12 | 0x5c1d9c | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 13 | 0x5c1d9c | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 14 | 0x5c1d9c | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 15 | 0x5c1d9c | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 16 | 0x5c1d9c | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 17 | 0x5c1d9c | (ram, 0xcbbc1e, 1) = copy((ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1) | inferred |
| 18 | 0x5c1d9c | (ram, 0xcbbc26, 1) = copy((ram, 0xcbbc26, 1)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1) | inferred |
| 19 | 0x5c1d9c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c1d18\n0x5c1d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c1d18 | 0x5c1d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c1d18\n0x5c1d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c1d18 | 0x5c1d9f | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nMillisecondsPerGameMinute | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CClock` | `0x32f5f0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ba8` | — | — | DATA | No | Yes |
| `0x32f5fc` | CClock::Initialise | CClock | COMPUTED_CALL | Yes | Yes |
| `0x877f88` | — | — | INDIRECTION | No | Yes |
| `0x8cdf38` | — | — | DATA | No | Yes |
| `0x5c0d18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CClock::Initialise | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```


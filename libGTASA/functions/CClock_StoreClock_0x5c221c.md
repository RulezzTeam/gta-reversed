# Function: `StoreClock`

> **Qualified Name:** `CClock::StoreClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c221c` |
| **Signature** | `void StoreClock(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5c221c` .. `0x5c22a7` |

## Function Metadata

**Comment:**

Clock.cpp:372
DWARF DIE: 989183
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c221c
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void StoreClock(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Clock.cpp:372
   DWARF DIE: 989183
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClock::StoreClock(void)

{
  ms_Stored_nGameClockMonths = ms_nGameClockMonths;
  ms_Stored_nGameClockDays = ms_nGameClockDays;
  ms_Stored_nGameClockHours = ms_nGameClockHours;
  ms_Stored_nGameClockMinutes = ms_nGameClockMinutes;
  ms_Stored_nGameClockSeconds = ms_nGameClockSeconds;
  bClockHasBeenStored = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2238` | **COPY** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 1 | `0x5c2250` | **COPY** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2 | `0x5c2268` | **COPY** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3 | `0x5c2284` | **COPY** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 4 | `0x5c2290` | **COPY** | `(ram, 0xcbbc24, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 5 | `0x5c22a0` | **COPY** | `(ram, 0xcbbc26, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x5c22a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 8 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 9 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 10 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 11 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 12 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1)` | Direct copy/assignment of a value |
| 13 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1)` | Direct copy/assignment of a value |
| 14 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1)` | Direct copy/assignment of a value |
| 15 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1)` | Direct copy/assignment of a value |
| 16 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc24, 2)` | `(ram, 0xcbbc24, 2)` | Direct copy/assignment of a value |
| 17 | `0x5c22a4` | **COPY** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c221c | — |
| stmt_0 | StmtNode | assignment | 0x5c2238 | 0 |
| expr_1 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c2250 | 1 |
| expr_3 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2268 | 2 |
| expr_5 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c2284 | 3 |
| expr_7 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c2290 | 4 |
| expr_9 | ExprNode | (ram, 0xcbbc24, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c22a0 | 5 |
| expr_11 | ExprNode | (ram, 0xcbbc26, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5c22a4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c22a4 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c22a4 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c22a4 | 9 |
| expr_19 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c22a4 | 10 |
| expr_21 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c22a4 | 11 |
| expr_23 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c22a4 | 12 |
| expr_25 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c22a4 | 13 |
| expr_27 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c22a4 | 14 |
| expr_29 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c22a4 | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c22a4 | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc24, 2) (ram, 0xcbbc24, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c22a4 | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c2238 | (ram, 0xcbbc1f, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc18, 1) | inferred |
| 1 | 0x5c2250 | (ram, 0xcbbc20, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc19, 1) | inferred |
| 2 | 0x5c2268 | (ram, 0xcbbc21, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 3 | 0x5c2284 | (ram, 0xcbbc22, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 4 | 0x5c2290 | (ram, 0xcbbc24, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc24, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 5 | 0x5c22a0 | (ram, 0xcbbc26, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc26, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x5c22a4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x5c22a4 | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 8 | 0x5c22a4 | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 9 | 0x5c22a4 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 10 | 0x5c22a4 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 11 | 0x5c22a4 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 12 | 0x5c22a4 | (ram, 0xcbbc1f, 1) = copy((ram, 0xcbbc1f, 1)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1) | inferred |
| 13 | 0x5c22a4 | (ram, 0xcbbc20, 1) = copy((ram, 0xcbbc20, 1)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1) | inferred |
| 14 | 0x5c22a4 | (ram, 0xcbbc21, 1) = copy((ram, 0xcbbc21, 1)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1) | inferred |
| 15 | 0x5c22a4 | (ram, 0xcbbc22, 1) = copy((ram, 0xcbbc22, 1)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1) | inferred |
| 16 | 0x5c22a4 | (ram, 0xcbbc24, 2) = copy((ram, 0xcbbc24, 2)) | (ram, 0xcbbc24, 2) | (ram, 0xcbbc24, 2) | inferred |
| 17 | 0x5c22a4 | (ram, 0xcbbc26, 1) = copy((ram, 0xcbbc26, 1)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c221c\n0x5c22a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c221c | 0x5c22a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c221c\n0x5c22a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c221c | 0x5c22a7 | 35 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreClock["StoreClock"]
    StoreClock_caller["StoreClock"]
    StoreClock_caller --> StoreClock
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreClock` | `CClock` | `0x326940` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944550` | — | — | DATA | No | Yes |
| `0x32694c` | CClock::StoreClock | CClock | COMPUTED_CALL | Yes | Yes |
| `0x877fb8` | — | — | INDIRECTION | No | Yes |
| `0x8cdfd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CClock::StoreClock | CClock | DATA | Yes | Yes |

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


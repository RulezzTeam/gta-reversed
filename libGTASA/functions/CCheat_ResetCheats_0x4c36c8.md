# Function: `ResetCheats`

> **Qualified Name:** `CCheat::ResetCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c36c8` |
| **Signature** | `void ResetCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4c36c8` .. `0x4c3717` |

## Function Metadata

**Comment:**

cheat.cpp:865
DWARF DIE: 51b0e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c36c8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ResetCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ReleaseWeather @ 0x32c9b0 | CWeather
 */

/* cheat.cpp:865
   DWARF DIE: 51b0e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ResetCheats(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  memset(m_aCheatsActive,0,0x6f);
  CWeather::ReleaseWeather();
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
  CTimer::ms_fTimeScale = 1.0;
  m_CheatString[0] = '\0';
  m_bHasPlayerCheated = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c36e0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x4c36e0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c36e0` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c36e0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c36e0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xa768e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c36e4` | **CALL** | `` | `(ram, 0x32c9b0, 8)` | Direct function call |
| 6 | `0x4c36e4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c36e4` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c36e4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c3704` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c3708` | **COPY** | `(ram, 0xa76954, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x4c370c` | **COPY** | `(ram, 0xa7694f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4c3714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x4c3714` | **COPY** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1)` | Direct copy/assignment of a value |
| 14 | `0x4c3714` | **COPY** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1)` | Direct copy/assignment of a value |
| 15 | `0x4c3714` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c36c8 | — |
| stmt_0 | StmtNode | call | 0x4c36e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x4c36e0 | 1 |
| expr_3 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0xe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c36e0 | 2 |
| expr_5 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c36e0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xe, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c36e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xa768e0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c36e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32c9b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c36e4 | 6 |
| expr_13 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c36e4 | 7 |
| expr_15 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c36e4 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c3704 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc578, 4) (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c3708 | 10 |
| expr_21 | ExprNode | (ram, 0xa76954, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c370c | 11 |
| expr_23 | ExprNode | (ram, 0xa7694f, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | return | 0x4c3714 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c3714 | 13 |
| expr_27 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c3714 | 14 |
| expr_29 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c3714 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c36e0 | (ram, 0x31fff0, 8)((unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x6f, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x4c36e0 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0xe, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0xe, 4) | inferred |
| 2 | 0x4c36e0 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0xe, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0xe, 4) | inferred |
| 3 | 0x4c36e0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xe, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xe, 4) | inferred |
| 4 | 0x4c36e0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xa768e0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xa768e0, 8) | inferred |
| 5 | 0x4c36e4 | (ram, 0x32c9b0, 8)() |  | (ram, 0x32c9b0, 8) | inferred |
| 6 | 0x4c36e4 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x10, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x10, 4) | inferred |
| 7 | 0x4c36e4 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x10, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x10, 4) | inferred |
| 8 | 0x4c36e4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x10, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x10, 4) | inferred |
| 9 | 0x4c3704 | (ram, 0xcdc578, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcdc578, 4) | (const, 0x3f800000, 4) | inferred |
| 10 | 0x4c3708 | (ram, 0xa76954, 1) = copy((const, 0x0, 1)) | (ram, 0xa76954, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x4c370c | (ram, 0xa7694f, 1) = copy((const, 0x0, 1)) | (ram, 0xa7694f, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4c3714 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x4c3714 | (ram, 0xa7694f, 1) = copy((ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1) | inferred |
| 14 | 0x4c3714 | (ram, 0xa76954, 1) = copy((ram, 0xa76954, 1)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1) | inferred |
| 15 | 0x4c3714 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c36c8\n0x4c3714"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c36c8 | 0x4c3714 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c36c8\n0x4c3717"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c36c8 | 0x4c3717 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32c9b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetCheats["ResetCheats"]
    ResetCheats_caller["ResetCheats"]
    ResetCheats_caller --> ResetCheats
    memset_callee["memset"]
    ResetCheats -->|"call"| memset_callee
    ReleaseWeather_callee["ReleaseWeather"]
    ResetCheats -->|"call"| ReleaseWeather_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetCheats` | `CCheat` | `0x3231c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4c36e0` | No | Yes | memset |
| `ReleaseWeather` | `CWeather` | `0x32c9b0` | `0x4c36e4` | No | Yes | ReleaseWeather |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942990` | — | — | DATA | No | Yes |
| `0x3231cc` | CCheat::ResetCheats | CCheat | COMPUTED_CALL | Yes | Yes |
| `0x871910` | — | — | INDIRECTION | No | Yes |
| `0x8b4220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::ResetCheats | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```


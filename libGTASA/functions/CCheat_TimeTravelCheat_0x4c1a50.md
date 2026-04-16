# Function: `TimeTravelCheat`

> **Qualified Name:** `CCheat::TimeTravelCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1a50` |
| **Signature** | `void TimeTravelCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4c1a50` .. `0x4c1a7b` |

## Function Metadata

**Comment:**

cheat.cpp:1959
DWARF DIE: 5137bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1a50
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void TimeTravelCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGameClock @ 0x31d340 | CClock
 */

/* cheat.cpp:1959
   DWARF DIE: 5137bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::TimeTravelCheat(void)

{
  CClock::SetGameClock
            (CClock::ms_nGameClockHours + '\x04',CClock::ms_nGameClockMinutes,
             CClock::ms_nGameClockDays);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1a74` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4, 1)` | Integer addition |
| 1 | `0x4c1a78` | **CALL** | `` | `(ram, 0x31d340, 8), (unique, 0x22f00, 1), (ram, 0xcbbc1b, 1), (ram, 0...` | Direct function call |
| 2 | `0x4c1a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4c1a78` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c1a78` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 5 | `0x4c1a78` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c1a78` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c1a78` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c1a78` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1a50 | — |
| stmt_0 | StmtNode | assignment | 0x4c1a74 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc1a, 1), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4c1a78 | 1 |
| expr_3 | ExprNode | None (ram, 0x31d340, 8), (unique, 0x22f00, 1), (ram, 0xcbbc1b, 1), (ram, 0xcb... | — | — |
| stmt_4 | StmtNode | return | 0x4c1a78 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c1a78 | 3 |
| expr_7 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1a78 | 4 |
| expr_9 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c1a78 | 5 |
| expr_11 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c1a78 | 6 |
| expr_13 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c1a78 | 7 |
| expr_15 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c1a78 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1a74 | (unique, 0x22f00, 1) = (ram, 0xcbbc1a, 1) + (const, 0x4, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc1a, 1), (const, 0x4, 1) | exact |
| 1 | 0x4c1a78 | (ram, 0x31d340, 8)((unique, 0x22f00, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc19, 1)) |  | (ram, 0x31d340, 8), (unique, 0x22f00, 1), (ram, 0xcbbc1b, 1), (ram,... | inferred |
| 2 | 0x4c1a78 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4c1a78 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x19, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x19, 4) | inferred |
| 4 | 0x4c1a78 | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 5 | 0x4c1a78 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x19, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x19, 4) | inferred |
| 6 | 0x4c1a78 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 7 | 0x4c1a78 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x19, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x19, 4) | inferred |
| 8 | 0x4c1a78 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1a50\n0x4c1a78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1a50 | 0x4c1a78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1a50\n0x4c1a7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1a50 | 0x4c1a7b | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d340, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TimeTravelCheat["TimeTravelCheat"]
    SetGameClock_callee["SetGameClock"]
    TimeTravelCheat -->|"call"| SetGameClock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGameClock` | `CClock` | `0x31d340` | `0x4c1a78` | No | Yes | SetGameClock |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95ef98` | — | — | DATA | No | Yes |
| `0x8716c0` | — | — | INDIRECTION | No | Yes |
| `0x8b39c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCheat::TimeTravelCheat | CCheat | DATA | Yes | Yes |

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


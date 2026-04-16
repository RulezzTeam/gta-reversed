# Function: `InitialiseOnceBeforeRW`

> **Qualified Name:** `CGame::InitialiseOnceBeforeRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d592c` |
| **Signature** | `bool InitialiseOnceBeforeRW(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5d592c` .. `0x5d595b` |

## Function Metadata

**Comment:**

Game.cpp:352
DWARF DIE: 9d7476
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d592c
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool InitialiseOnceBeforeRW(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x3204e0 | CMemoryMgr
 * CALLEE: Initialize @ 0x32b9d0 | MobileSettings
 * CALLEE: Initialise @ 0x31df40 | CLocalisation
 * CALLEE: Initialise @ 0x31e470 | CFileMgr
 * CALLEE: CdStreamInit @ 0x31dba0 | (global)
 * CALLEE: Initialise @ 0x3196f0 | CPad
 */

/* Game.cpp:352
   DWARF DIE: 9d7476
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::InitialiseOnceBeforeRW(void)

{
  CMemoryMgr::Init();
  MobileSettings::Initialize();
  CLocalisation::Initialise();
  CFileMgr::Initialise();
  CdStreamInit(5);
  CPad::Initialise();
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5934` | **CALL** | `` | `(ram, 0x3204e0, 8)` | Direct function call |
| 1 | `0x5d5938` | **CALL** | `` | `(ram, 0x32b9d0, 8)` | Direct function call |
| 2 | `0x5d593c` | **CALL** | `` | `(ram, 0x31df40, 8)` | Direct function call |
| 3 | `0x5d5940` | **CALL** | `` | `(ram, 0x31e470, 8)` | Direct function call |
| 4 | `0x5d5948` | **CALL** | `` | `(ram, 0x31dba0, 8), (const, 0x5, 4)` | Direct function call |
| 5 | `0x5d594c` | **CALL** | `` | `(ram, 0x3196f0, 8)` | Direct function call |
| 6 | `0x5d5958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5d5958` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d592c | — |
| stmt_0 | StmtNode | call | 0x5d5934 | 0 |
| expr_1 | ExprNode | None (ram, 0x3204e0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5d5938 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b9d0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d593c | 2 |
| expr_5 | ExprNode | None (ram, 0x31df40, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5d5940 | 3 |
| expr_7 | ExprNode | None (ram, 0x31e470, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5d5948 | 4 |
| expr_9 | ExprNode | None (ram, 0x31dba0, 8), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5d594c | 5 |
| expr_11 | ExprNode | None (ram, 0x3196f0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x5d5958 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d5958 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5934 | (ram, 0x3204e0, 8)() |  | (ram, 0x3204e0, 8) | inferred |
| 1 | 0x5d5938 | (ram, 0x32b9d0, 8)() |  | (ram, 0x32b9d0, 8) | inferred |
| 2 | 0x5d593c | (ram, 0x31df40, 8)() |  | (ram, 0x31df40, 8) | inferred |
| 3 | 0x5d5940 | (ram, 0x31e470, 8)() |  | (ram, 0x31e470, 8) | inferred |
| 4 | 0x5d5948 | (ram, 0x31dba0, 8)((const, 0x5, 4)) |  | (ram, 0x31dba0, 8), (const, 0x5, 4) | inferred |
| 5 | 0x5d594c | (ram, 0x3196f0, 8)() |  | (ram, 0x3196f0, 8) | inferred |
| 6 | 0x5d5958 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5d5958 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d592c\n0x5d5958"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d592c | 0x5d5958 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d592c\n0x5d595b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d592c | 0x5d595b | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3204e0, 8) |
| call_arg | callee: (ram, 0x32b9d0, 8) |
| call_arg | callee: (ram, 0x31df40, 8) |
| call_arg | callee: (ram, 0x31e470, 8) |
| call_arg | callee: (ram, 0x31dba0, 8) |
| call_arg | callee: (ram, 0x3196f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseOnceBeforeRW["InitialiseOnceBeforeRW"]
    InitialiseOnceBeforeRW_caller["InitialiseOnceBeforeRW"]
    InitialiseOnceBeforeRW_caller --> InitialiseOnceBeforeRW
    Init_callee["Init"]
    InitialiseOnceBeforeRW -->|"call"| Init_callee
    Initialize_callee["Initialize"]
    InitialiseOnceBeforeRW -->|"call"| Initialize_callee
    Initialise_callee["Initialise"]
    InitialiseOnceBeforeRW -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseOnceBeforeRW -->|"call"| Initialise_callee
    CdStreamInit_callee["CdStreamInit"]
    InitialiseOnceBeforeRW -->|"call"| CdStreamInit_callee
    Initialise_callee["Initialise"]
    InitialiseOnceBeforeRW -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseOnceBeforeRW` | `CGame` | `0x32c7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CMemoryMgr` | `0x3204e0` | `0x5d5934` | No | Yes | Init |
| `Initialize` | `MobileSettings` | `0x32b9d0` | `0x5d5938` | No | Yes | Initialize |
| `Initialise` | `CLocalisation` | `0x31df40` | `0x5d593c` | No | Yes | Initialise |
| `Initialise` | `CFileMgr` | `0x31e470` | `0x5d5940` | No | Yes | Initialise |
| `CdStreamInit` | `—` | `0x31dba0` | `0x5d5948` | No | Yes | CdStreamInit |
| `Initialise` | `CPad` | `0x3196f0` | `0x5d594c` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474a8` | — | — | DATA | No | Yes |
| `0x32c7fc` | CGame::InitialiseOnceBeforeRW | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786a8` | — | — | INDIRECTION | No | Yes |
| `0x8cfbd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CGame::InitialiseOnceBeforeRW | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```


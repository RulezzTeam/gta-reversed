# Function: `FinalShutdown`

> **Qualified Name:** `CGame::FinalShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5a38` |
| **Signature** | `void FinalShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5d5a38` .. `0x5d5a6f` |

## Function Metadata

**Comment:**

Game.cpp:512
DWARF DIE: 9d781a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5a38
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void FinalShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x31c750 | CPathFind
 * CALLEE: Shutdown @ 0x31e020 | CTempColModels
 * CALLEE: Shutdown @ 0x32c4b0 | CTxdStore
 * CALLEE: Shutdown @ 0x321430 | CPedStats
 * CALLEE: Unload @ 0x329ae0 | CText
 * CALLEE: CdStreamShutdown @ 0x31ac50 | (global)
 */

/* Game.cpp:512
   DWARF DIE: 9d781a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::FinalShutdown(void)

{
  CPathFind::Shutdown(&ThePaths);
  CTempColModels::Shutdown();
  CTxdStore::Shutdown();
  CPedStats::Shutdown();
  CText::Unload(&TheText,'\0');
  CdStreamShutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5a48` | **CALL** | `` | `(ram, 0x31c750, 8), (unique, 0x10000036, 8)` | Direct function call |
| 1 | `0x5d5a48` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d5a4c` | **CALL** | `` | `(ram, 0x31e020, 8)` | Direct function call |
| 3 | `0x5d5a50` | **CALL** | `` | `(ram, 0x32c4b0, 8)` | Direct function call |
| 4 | `0x5d5a54` | **CALL** | `` | `(ram, 0x321430, 8)` | Direct function call |
| 5 | `0x5d5a64` | **CALL** | `` | `(ram, 0x329ae0, 8), (unique, 0x1000003e, 8), (const, 0x0, 1)` | Direct function call |
| 6 | `0x5d5a64` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d5a6c` | **CALL** | `` | `(ram, 0x31ac50, 8)` | Direct function call |
| 8 | `0x5d5a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5a38 | — |
| stmt_0 | StmtNode | call | 0x5d5a48 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c750, 8), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5a48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d5a4c | 2 |
| expr_5 | ExprNode | None (ram, 0x31e020, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5d5a50 | 3 |
| expr_7 | ExprNode | None (ram, 0x32c4b0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5d5a54 | 4 |
| expr_9 | ExprNode | None (ram, 0x321430, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5d5a64 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ae0, 8), (unique, 0x1000003e, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5a64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5d5a6c | 7 |
| expr_15 | ExprNode | None (ram, 0x31ac50, 8) | — | — |
| stmt_16 | StmtNode | return | 0x5d5a6c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5a48 | (ram, 0x31c750, 8)((unique, 0x10000036, 8)) |  | (ram, 0x31c750, 8), (unique, 0x10000036, 8) | inferred |
| 1 | 0x5d5a48 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 2 | 0x5d5a4c | (ram, 0x31e020, 8)() |  | (ram, 0x31e020, 8) | inferred |
| 3 | 0x5d5a50 | (ram, 0x32c4b0, 8)() |  | (ram, 0x32c4b0, 8) | inferred |
| 4 | 0x5d5a54 | (ram, 0x321430, 8)() |  | (ram, 0x321430, 8) | inferred |
| 5 | 0x5d5a64 | (ram, 0x329ae0, 8)((unique, 0x1000003e, 8), (const, 0x0, 1)) |  | (ram, 0x329ae0, 8), (unique, 0x1000003e, 8), (const, 0x0, 1) | inferred |
| 6 | 0x5d5a64 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 7 | 0x5d5a6c | (ram, 0x31ac50, 8)() |  | (ram, 0x31ac50, 8) | inferred |
| 8 | 0x5d5a6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5a38\n0x5d5a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5a38 | 0x5d5a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5a38\n0x5d5a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5a38 | 0x5d5a6f | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c750, 8) |
| call_arg | callee: (ram, 0x31e020, 8) |
| call_arg | callee: (ram, 0x32c4b0, 8) |
| call_arg | callee: (ram, 0x321430, 8) |
| call_arg | callee: (ram, 0x329ae0, 8) |
| call_arg | callee: (ram, 0x31ac50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinalShutdown["FinalShutdown"]
    FinalShutdown_caller["FinalShutdown"]
    FinalShutdown_caller --> FinalShutdown
    Shutdown_callee["Shutdown"]
    FinalShutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    FinalShutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    FinalShutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    FinalShutdown -->|"call"| Shutdown_callee
    Unload_callee["Unload"]
    FinalShutdown -->|"call"| Unload_callee
    CdStreamShutdown_callee["CdStreamShutdown"]
    FinalShutdown -->|"call"| CdStreamShutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinalShutdown` | `CGame` | `0x31fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CPathFind` | `0x31c750` | `0x5d5a48` | No | Yes | Shutdown |
| `Shutdown` | `CTempColModels` | `0x31e020` | `0x5d5a4c` | No | Yes | Shutdown |
| `Shutdown` | `CTxdStore` | `0x32c4b0` | `0x5d5a50` | No | Yes | Shutdown |
| `Shutdown` | `CPedStats` | `0x321430` | `0x5d5a54` | No | Yes | Shutdown |
| `Unload` | `CText` | `0x329ae0` | `0x5d5a64` | No | Yes | Unload |
| `CdStreamShutdown` | `—` | `0x31ac50` | `0x5d5a6c` | No | Yes | CdStreamShutdown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f68` | — | — | DATA | No | Yes |
| `0x31fd7c` | CGame::FinalShutdown | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786b8` | — | — | INDIRECTION | No | Yes |
| `0x8cfc18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CGame::FinalShutdown | CGame | WRITE | Yes | Yes |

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


# Function: `DrasticTidyUpMemory`

> **Qualified Name:** `CGame::DrasticTidyUpMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6af4` |
| **Signature** | `void DrasticTidyUpMemory(bool bWait)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5d6af4` .. `0x5d6b3f` |

## Function Metadata

**Comment:**

Game.cpp:2638
DWARF DIE: 9d15c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6af4
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void DrasticTidyUpMemory(bool bWait)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: TidyUpMemory @ 0x5d601c | CGame
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: bool | bool
 */

/* Game.cpp:2638
   DWARF DIE: 9d15c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::DrasticTidyUpMemory(bool bWait)

{
                    /* Unresolved local var: bool bInside@[???]
                       Unresolved local var: bool bRemoveCollision@[???]
                       Unresolved local var: bool bRemoveBigBuildings@[???] */
  if ((DrasticTidyUpMemory(bool)::bInside & 1) == 0) {
    DrasticTidyUpMemory(bool)::bInside = 1;
    CTimer::Suspend();
    TidyUpMemory(false,false);
    CStreaming::LoadAllRequestedModels(false);
    CTimer::Resume();
    DrasticTidyUpMemory(bool)::bInside = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6b08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5d6b08` | **CBRANCH** | `` | `(ram, 0x5d6b34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d6b08` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(ram, 0xcc2474, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x5d6b10` | **COPY** | `(ram, 0xcc2474, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x5d6b14` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 5 | `0x5d6b14` | **INDIRECT** | `(ram, 0xcc2474, 1)` | `(ram, 0xcc2474, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d6b20` | **CALL** | `` | `(ram, 0x5d601c, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 7 | `0x5d6b20` | **INDIRECT** | `(ram, 0xcc2474, 1)` | `(ram, 0xcc2474, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d6b28` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 9 | `0x5d6b28` | **INDIRECT** | `(ram, 0xcc2474, 1)` | `(ram, 0xcc2474, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d6b2c` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 11 | `0x5d6b2c` | **INDIRECT** | `(ram, 0xcc2474, 1)` | `(ram, 0xcc2474, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d6b30` | **COPY** | `(ram, 0xcc2474, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x5d6b34` | **MULTIEQUAL** | `(ram, 0xcc2474, 1)` | `(ram, 0xcc2474, 1), (ram, 0xcc2474, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d6b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x5d6b3c` | **COPY** | `(ram, 0xcc2474, 1)` | `(ram, 0xcc2474, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bWait | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWait | bool | 1 |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6af4 | — |
| block_1 | BlockNode | B1 | 0x5d6b0c | — |
| block_2 | BlockNode | B2 | 0x5d6b34 | — |
| stmt_0 | StmtNode | assignment | 0x5d6b08 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5d6b08 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d6b34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6b08 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 1) (ram, 0xcc2474, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6b10 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2474, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5d6b14 | 4 |
| expr_9 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6b14 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2474, 1) (ram, 0xcc2474, 1), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | call | 0x5d6b20 | 6 |
| expr_13 | ExprNode | None (ram, 0x5d601c, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6b20 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2474, 1) (ram, 0xcc2474, 1), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5d6b28 | 8 |
| expr_17 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d6b28 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2474, 1) (ram, 0xcc2474, 1), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5d6b2c | 10 |
| expr_21 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d6b2c | 11 |
| expr_23 | ExprNode | (ram, 0xcc2474, 1) (ram, 0xcc2474, 1), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6b30 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2474, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d6b34 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2474, 1) (ram, 0xcc2474, 1), (ram, 0xcc2474, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5d6b3c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d6b3c | 15 |
| expr_31 | ExprNode | (ram, 0xcc2474, 1) (ram, 0xcc2474, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6b08 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5d6b08 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d6b34, 1) |  | (ram, 0x5d6b34, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5d6b08 | (unique, 0x1000002c, 1) = int_and((ram, 0xcc2474, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (ram, 0xcc2474, 1), (const, 0x1, 1) | inferred |
| 3 | 0x5d6b10 | (ram, 0xcc2474, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2474, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x5d6b14 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 5 | 0x5d6b14 | (ram, 0xcc2474, 1) = indirect((ram, 0xcc2474, 1), (const, 0x1e, 4)) | (ram, 0xcc2474, 1) | (ram, 0xcc2474, 1), (const, 0x1e, 4) | inferred |
| 6 | 0x5d6b20 | (ram, 0x5d601c, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x5d601c, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5d6b20 | (ram, 0xcc2474, 1) = indirect((ram, 0xcc2474, 1), (const, 0x24, 4)) | (ram, 0xcc2474, 1) | (ram, 0xcc2474, 1), (const, 0x24, 4) | inferred |
| 8 | 0x5d6b28 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 9 | 0x5d6b28 | (ram, 0xcc2474, 1) = indirect((ram, 0xcc2474, 1), (const, 0x28, 4)) | (ram, 0xcc2474, 1) | (ram, 0xcc2474, 1), (const, 0x28, 4) | inferred |
| 10 | 0x5d6b2c | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 11 | 0x5d6b2c | (ram, 0xcc2474, 1) = indirect((ram, 0xcc2474, 1), (const, 0x2a, 4)) | (ram, 0xcc2474, 1) | (ram, 0xcc2474, 1), (const, 0x2a, 4) | inferred |
| 12 | 0x5d6b30 | (ram, 0xcc2474, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2474, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x5d6b34 | (ram, 0xcc2474, 1) = phi((ram, 0xcc2474, 1), (ram, 0xcc2474, 1)) | (ram, 0xcc2474, 1) | (ram, 0xcc2474, 1), (ram, 0xcc2474, 1) | inferred |
| 14 | 0x5d6b3c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x5d6b3c | (ram, 0xcc2474, 1) = copy((ram, 0xcc2474, 1)) | (ram, 0xcc2474, 1) | (ram, 0xcc2474, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6af4\n0x5d6b08"]
    BB1["Block 1\n0x5d6b0c\n0x5d6b30"]
    BB2["Block 2\n0x5d6b34\n0x5d6b3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6af4 | 0x5d6b08 | 0 | 2 |
| 1 | 0x5d6b0c | 0x5d6b30 | 1 | 1 |
| 2 | 0x5d6b34 | 0x5d6b3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6af4\n0x5d6b0b"]
    BB1["Block 1\n0x5d6b0c\n0x5d6b33"]
    BB2["Block 2\n0x5d6b34\n0x5d6b3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6af4 | 0x5d6b0b | 6 |
| 1 | 0x5d6b0c | 0x5d6b33 | 10 |
| 2 | 0x5d6b34 | 0x5d6b3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWait | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x5d601c, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrasticTidyUpMemory["DrasticTidyUpMemory"]
    DrasticTidyUpMemory_caller["DrasticTidyUpMemory"]
    DrasticTidyUpMemory_caller --> DrasticTidyUpMemory
    Suspend_callee["Suspend"]
    DrasticTidyUpMemory -->|"call"| Suspend_callee
    TidyUpMemory_callee["TidyUpMemory"]
    DrasticTidyUpMemory -->|"call"| TidyUpMemory_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    DrasticTidyUpMemory -->|"call"| LoadAllRequestedModels_callee
    Resume_callee["Resume"]
    DrasticTidyUpMemory -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrasticTidyUpMemory` | `CGame` | `0x32fb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x5d6b14` | No | Yes | Suspend |
| `TidyUpMemory` | `CGame` | `0x5d601c` | `0x5d6b20` | No | No |  |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x5d6b28` | No | Yes | LoadAllRequestedModels |
| `Resume` | `CTimer` | `0x32f900` | `0x5d6b2c` | No | Yes | Resume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e58` | — | — | DATA | No | Yes |
| `0x32fb5c` | CGame::DrasticTidyUpMemory | CGame | COMPUTED_CALL | Yes | Yes |
| `0x878728` | — | — | INDIRECTION | No | Yes |
| `0x8cfdf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::DrasticTidyUpMemory | CGame | WRITE | Yes | Yes |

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


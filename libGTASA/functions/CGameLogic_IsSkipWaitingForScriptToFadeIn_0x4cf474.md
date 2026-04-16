# Function: `IsSkipWaitingForScriptToFadeIn`

> **Qualified Name:** `CGameLogic::IsSkipWaitingForScriptToFadeIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf474` |
| **Signature** | `bool IsSkipWaitingForScriptToFadeIn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4cf474` .. `0x4cf49b` |

## Function Metadata

**Comment:**

gamelogic.cpp:1855
DWARF DIE: 55f853
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf474
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsSkipWaitingForScriptToFadeIn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* gamelogic.cpp:1855
   DWARF DIE: 55f853
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGameLogic::IsSkipWaitingForScriptToFadeIn(void)

{
  if (SkipState == 5) {
    SkipState = 0;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1 | `0x4cf484` | **CBRANCH** | `` | `(ram, 0x4cf494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cf48c` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4cf490` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4cf490` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x4cf490` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 6 | `0x4cf498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x4cf498` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x4cf498` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf474 | — |
| block_1 | BlockNode | B1 | 0x4cf494 | — |
| block_2 | BlockNode | B2 | 0x4cf488 | — |
| stmt_0 | StmtNode | assignment | 0x4cf480 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x5, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4cf484 | 1 |
| expr_3 | ExprNode | None (ram, 0x4cf494, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf48c | 2 |
| expr_5 | ExprNode | (ram, 0xa8212c, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x4cf490 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cf490 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cf490 | 5 |
| expr_11 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_12 | StmtNode | return | 0x4cf498 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf498 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf498 | 8 |
| expr_17 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf480 | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x5, 4) | inferred |
| 1 | 0x4cf484 | if ((register, 0x108, 1)) goto (ram, 0x4cf494, 1) |  | (ram, 0x4cf494, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4cf48c | (ram, 0xa8212c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8212c, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4cf490 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4cf490 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x4cf490 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 6 | 0x4cf498 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x4cf498 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x4cf498 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf474\n0x4cf484"]
    BB1["Block 1\n0x4cf494\n0x4cf498"]
    BB2["Block 2\n0x4cf488\n0x4cf490"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf474 | 0x4cf484 | 0 | 2 |
| 1 | 0x4cf494 | 0x4cf498 | 1 | 0 |
| 2 | 0x4cf488 | 0x4cf490 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf474\n0x4cf487"]
    BB1["Block 1\n0x4cf488\n0x4cf493"]
    BB2["Block 2\n0x4cf494\n0x4cf49b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf474 | 0x4cf487 | 5 |
| 1 | 0x4cf488 | 0x4cf493 | 3 |
| 2 | 0x4cf494 | 0x4cf49b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSkipWaitingForScriptToFadeIn["IsSkipWaitingForScriptToFadeIn"]
    IsSkipWaitingForScriptToFadeIn_caller["IsSkipWaitingForScriptToFadeIn"]
    IsSkipWaitingForScriptToFadeIn_caller --> IsSkipWaitingForScriptToFadeIn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSkipWaitingForScriptToFadeIn` | `CGameLogic` | `0x3304f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949328` | — | — | DATA | No | Yes |
| `0x3304fc` | CGameLogic::IsSkipWaitingForScriptToFadeIn | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871da0` | — | — | INDIRECTION | No | Yes |
| `0x8b55b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CGameLogic::IsSkipWaitingForScriptToFadeIn | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```


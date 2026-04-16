# Function: `IsCoopGameGoingOn`

> **Qualified Name:** `CGameLogic::IsCoopGameGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce920` |
| **Signature** | `bool IsCoopGameGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4ce920` .. `0x4ce947` |

## Function Metadata

**Comment:**

gamelogic.cpp:999
DWARF DIE: 55d6a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ce920
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsCoopGameGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:999
   DWARF DIE: 55d6a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGameLogic::IsCoopGameGoingOn(void)

{
  return CWorld::Players[0].pPed != (CPlayerPed *)0x0 &&
         CWorld::Players[1].pPed != (CPlayerPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ce930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4ce938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x4ce940` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 3 | `0x4ce944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4ce944` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 5 | `0x4ce944` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 6 | `0x4ce944` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ce920 | — |
| stmt_0 | StmtNode | assignment | 0x4ce930 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ce938 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ce940 | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x4ce944 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ce944 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ce944 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ce944 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ce930 | (register, 0x108, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4ce938 | (register, 0x108, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ce940 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4ce944 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4ce944 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 5 | 0x4ce944 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 6 | 0x4ce944 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce920\n0x4ce944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce920 | 0x4ce944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce920\n0x4ce947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ce920 | 0x4ce947 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCoopGameGoingOn["IsCoopGameGoingOn"]
    IsCoopGameGoingOn_caller["IsCoopGameGoingOn"]
    IsCoopGameGoingOn_caller --> IsCoopGameGoingOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942638` | — | — | DATA | No | Yes |
| `0x322b1c` | CGameLogic::IsCoopGameGoingOn | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d38` | — | — | INDIRECTION | No | Yes |
| `0x8b53f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGameLogic::IsCoopGameGoingOn | CGameLogic | DATA | Yes | Yes |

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


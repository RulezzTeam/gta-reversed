# Function: `IsScriptCoopGameGoingOn`

> **Qualified Name:** `CGameLogic::IsScriptCoopGameGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf190` |
| **Signature** | `bool IsScriptCoopGameGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4cf190` .. `0x4cf19f` |

## Function Metadata

**Comment:**

gamelogic.cpp:1009
DWARF DIE: 55f668
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf190
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsScriptCoopGameGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* gamelogic.cpp:1009
   DWARF DIE: 55f668
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGameLogic::IsScriptCoopGameGoingOn(void)

{
  return bScriptCoopGameGoingOn;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf19c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4cf19c` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0xa82118, 1)` | Direct copy/assignment of a value |
| 2 | `0x4cf19c` | **COPY** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf190 | — |
| stmt_0 | StmtNode | return | 0x4cf19c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf19c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0xa82118, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf19c | 2 |
| expr_5 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf19c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4cf19c | (register, 0x4000, 1) = copy((ram, 0xa82118, 1)) | (register, 0x4000, 1) | (ram, 0xa82118, 1) | inferred |
| 2 | 0x4cf19c | (ram, 0xa82118, 1) = copy((ram, 0xa82118, 1)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf190\n0x4cf19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf190 | 0x4cf19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf190\n0x4cf19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf190 | 0x4cf19f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871d78` | — | — | INDIRECTION | No | Yes |
| `0x8b5510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CGameLogic::IsScriptCoopGameGoingOn | CGameLogic | DATA | Yes | Yes |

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


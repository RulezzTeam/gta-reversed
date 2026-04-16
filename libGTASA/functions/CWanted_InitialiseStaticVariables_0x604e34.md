# Function: `InitialiseStaticVariables`

> **Qualified Name:** `CWanted::InitialiseStaticVariables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604e34` |
| **Signature** | `void InitialiseStaticVariables(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x604e34` .. `0x604e63` |

## Function Metadata

**Comment:**

Wanted.cpp:94
DWARF DIE: abeb01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604e34
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void InitialiseStaticVariables(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Wanted.cpp:94
   DWARF DIE: abeb01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWanted::InitialiseStaticVariables(void)

{
  MaximumWantedLevel = WANTED_LEVEL6;
  nMaximumWantedLevel = 0x23f0;
  bUseNewsHeliInAdditionToPolice = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604e54` | **COPY** | `(ram, 0x98699c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1 | `0x604e58` | **COPY** | `(ram, 0x9869a0, 4)` | `(const, 0x23f0, 4)` | Direct copy/assignment of a value |
| 2 | `0x604e5c` | **COPY** | `(ram, 0xcdc730, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x604e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x604e60` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 5 | `0x604e60` | **COPY** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4)` | Direct copy/assignment of a value |
| 6 | `0x604e60` | **COPY** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604e34 | — |
| stmt_0 | StmtNode | assignment | 0x604e54 | 0 |
| expr_1 | ExprNode | (ram, 0x98699c, 4) (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x604e58 | 1 |
| expr_3 | ExprNode | (ram, 0x9869a0, 4) (const, 0x23f0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604e5c | 2 |
| expr_5 | ExprNode | (ram, 0xcdc730, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | return | 0x604e60 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x604e60 | 4 |
| expr_9 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x604e60 | 5 |
| expr_11 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x604e60 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604e54 | (ram, 0x98699c, 4) = copy((const, 0x6, 4)) | (ram, 0x98699c, 4) | (const, 0x6, 4) | inferred |
| 1 | 0x604e58 | (ram, 0x9869a0, 4) = copy((const, 0x23f0, 4)) | (ram, 0x9869a0, 4) | (const, 0x23f0, 4) | inferred |
| 2 | 0x604e5c | (ram, 0xcdc730, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc730, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x604e60 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x604e60 | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 5 | 0x604e60 | (ram, 0x9869a0, 4) = copy((ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4) | inferred |
| 6 | 0x604e60 | (ram, 0xcdc730, 1) = copy((ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604e34\n0x604e60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604e34 | 0x604e60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604e34\n0x604e63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604e34 | 0x604e63 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseStaticVariables["InitialiseStaticVariables"]
    InitialiseStaticVariables_caller["InitialiseStaticVariables"]
    InitialiseStaticVariables_caller --> InitialiseStaticVariables
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseStaticVariables` | `CWanted` | `0x323bd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e98` | — | — | DATA | No | Yes |
| `0x323bdc` | CWanted::InitialiseStaticVariables | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879aa0` | — | — | INDIRECTION | No | Yes |
| `0x8d4b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CWanted::InitialiseStaticVariables | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```


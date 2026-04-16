# Function: `RiotCheat`

> **Qualified Name:** `CCheat::RiotCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2b20` |
| **Signature** | `void RiotCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4c2b20` .. `0x4c2b3b` |

## Function Metadata

**Comment:**

cheat.cpp:2334
DWARF DIE: 518d97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2b20
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void RiotCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* cheat.cpp:2334
   DWARF DIE: 518d97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::RiotCheat(void)

{
  m_aCheatsActive[0x4d] = m_aCheatsActive[0x4d] == '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7692d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x4c2b34` | **COPY** | `(ram, 0xa7692d, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 2 | `0x4c2b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4c2b38` | **COPY** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2b20 | — |
| stmt_0 | StmtNode | assignment | 0x4c2b2c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa7692d, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2b34 | 1 |
| expr_3 | ExprNode | (ram, 0xa7692d, 1) (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x4c2b38 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2b38 | 3 |
| expr_7 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2b2c | (register, 0x108, 1) = int_equal((ram, 0xa7692d, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa7692d, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4c2b34 | (ram, 0xa7692d, 1) = copy((register, 0x108, 1)) | (ram, 0xa7692d, 1) | (register, 0x108, 1) | inferred |
| 2 | 0x4c2b38 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4c2b38 | (ram, 0xa7692d, 1) = copy((ram, 0xa7692d, 1)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2b20\n0x4c2b38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2b20 | 0x4c2b38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2b20\n0x4c2b3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2b20 | 0x4c2b3b | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f1e0` | — | — | DATA | No | Yes |
| `0x871878` | — | — | INDIRECTION | No | Yes |
| `0x8b3fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::RiotCheat | CCheat | DATA | Yes | Yes |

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


# Function: `GangLandCheat`

> **Qualified Name:** `CCheat::GangLandCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c26f4` |
| **Signature** | `void GangLandCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4c26f4` .. `0x4c271b` |

## Function Metadata

**Comment:**

cheat.cpp:2164
DWARF DIE: 518a8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c26f4
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void GangLandCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* cheat.cpp:2164
   DWARF DIE: 518a8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::GangLandCheat(void)

{
  m_aCheatsActive[0x33] = m_aCheatsActive[0x33] == '\0';
  CPopulation::m_bOnlyCreateRandomGangMembers = (bool)m_aCheatsActive[0x33];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x4c2710` | **COPY** | `(ram, 0xa76913, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 2 | `0x4c2714` | **COPY** | `(ram, 0xd90ab3, 1)` | `(unique, 0x10000004, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c2714` | **CAST** | `(unique, 0x10000004, 1)` | `(register, 0x108, 1)` | Type cast without changing bit representation |
| 4 | `0x4c2718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x4c2718` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 6 | `0x4c2718` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c26f4 | — |
| stmt_0 | StmtNode | assignment | 0x4c2708 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa76913, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2710 | 1 |
| expr_3 | ExprNode | (ram, 0xa76913, 1) (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2714 | 2 |
| expr_5 | ExprNode | (ram, 0xd90ab3, 1) (unique, 0x10000004, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2714 | 3 |
| expr_7 | ExprNode | (unique, 0x10000004, 1) (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x4c2718 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2718 | 5 |
| expr_11 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c2718 | 6 |
| expr_13 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2708 | (register, 0x108, 1) = int_equal((ram, 0xa76913, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76913, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4c2710 | (ram, 0xa76913, 1) = copy((register, 0x108, 1)) | (ram, 0xa76913, 1) | (register, 0x108, 1) | inferred |
| 2 | 0x4c2714 | (ram, 0xd90ab3, 1) = copy((unique, 0x10000004, 1)) | (ram, 0xd90ab3, 1) | (unique, 0x10000004, 1) | inferred |
| 3 | 0x4c2714 | (unique, 0x10000004, 1) = cast((register, 0x108, 1)) | (unique, 0x10000004, 1) | (register, 0x108, 1) | inferred |
| 4 | 0x4c2718 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x4c2718 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 6 | 0x4c2718 | (ram, 0xd90ab3, 1) = copy((ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c26f4\n0x4c2718"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c26f4 | 0x4c2718 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c26f4\n0x4c271b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c26f4 | 0x4c271b | 10 |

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
| `0x95f110` | — | — | DATA | No | Yes |
| `0x8717f8` | — | — | INDIRECTION | No | Yes |
| `0x8b3e18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::GangLandCheat | CCheat | DATA | Yes | Yes |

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


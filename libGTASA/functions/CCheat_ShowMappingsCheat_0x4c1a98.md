# Function: `ShowMappingsCheat`

> **Qualified Name:** `CCheat::ShowMappingsCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1a98` |
| **Signature** | `void ShowMappingsCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4c1a98` .. `0x4c1aaf` |

## Function Metadata

**Comment:**

cheat.cpp:1969
DWARF DIE: 513aef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1a98
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ShowMappingsCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* cheat.cpp:1969
   DWARF DIE: 513aef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::ShowMappingsCheat(void)

{
  m_bShowMappings = !m_bShowMappings;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1aa4` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(ram, 0xa76972, 1)` | Boolean NOT (logical negation) |
| 1 | `0x4c1aa8` | **COPY** | `(ram, 0xa76972, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 2 | `0x4c1aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4c1aac` | **COPY** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1a98 | — |
| stmt_0 | StmtNode | assignment | 0x4c1aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x3f800, 1) (ram, 0xa76972, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c1aa8 | 1 |
| expr_3 | ExprNode | (ram, 0xa76972, 1) (unique, 0x3f800, 1) | — | — |
| stmt_4 | StmtNode | return | 0x4c1aac | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c1aac | 3 |
| expr_7 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1aa4 | (unique, 0x3f800, 1) = bool_negate((ram, 0xa76972, 1)) | (unique, 0x3f800, 1) | (ram, 0xa76972, 1) | inferred |
| 1 | 0x4c1aa8 | (ram, 0xa76972, 1) = copy((unique, 0x3f800, 1)) | (ram, 0xa76972, 1) | (unique, 0x3f800, 1) | inferred |
| 2 | 0x4c1aac | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4c1aac | (ram, 0xa76972, 1) = copy((ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1a98\n0x4c1aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1a98 | 0x4c1aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1a98\n0x4c1aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1a98 | 0x4c1aaf | 6 |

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
| `0x95efa8` | — | — | DATA | No | Yes |
| `0x8716d0` | — | — | INDIRECTION | No | Yes |
| `0x8b39f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CCheat::ShowMappingsCheat | CCheat | DATA | Yes | Yes |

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


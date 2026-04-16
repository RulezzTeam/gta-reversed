# Function: `SetCurrentProperty`

> **Qualified Name:** `CShopping::SetCurrentProperty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fdbc` |
| **Signature** | `void SetCurrentProperty(CMultiBuilding * pProperty)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x52fdbc` .. `0x52fdc7` |

## Function Metadata

**Comment:**

shopping.cpp:1124
DWARF DIE: 74a7ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52fdbc
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void SetCurrentProperty(CMultiBuilding * pProperty)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMultiBuilding * | CMultiBuilding
 */

/* shopping.cpp:1124
   DWARF DIE: 74a7ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShopping::SetCurrentProperty(CMultiBuilding *pProperty)

{
  gpCurrentProperty = pProperty;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52fdc0` | **COPY** | `(ram, 0xb05868, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x52fdc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x52fdc4` | **COPY** | `(ram, 0xb05868, 8)` | `(ram, 0xb05868, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pProperty | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pProperty | CMultiBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52fdbc | — |
| stmt_0 | StmtNode | assignment | 0x52fdc0 | 0 |
| expr_1 | ExprNode | (ram, 0xb05868, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x52fdc4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52fdc4 | 2 |
| expr_5 | ExprNode | (ram, 0xb05868, 8) (ram, 0xb05868, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52fdc0 | (ram, 0xb05868, 8) = copy((register, 0x4000, 8)) | (ram, 0xb05868, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x52fdc4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x52fdc4 | (ram, 0xb05868, 8) = copy((ram, 0xb05868, 8)) | (ram, 0xb05868, 8) | (ram, 0xb05868, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52fdbc\n0x52fdc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fdbc | 0x52fdc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52fdbc\n0x52fdc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52fdbc | 0x52fdc7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pProperty | CMultiBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8732c0` | — | — | INDIRECTION | No | Yes |
| `0x8bb218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb05000` | — | CShopping::SetCurrentProperty | CShopping | DATA | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```


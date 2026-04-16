# Function: `InitNewSettingsAfterLoad`

> **Qualified Name:** `CGenericGameStorage::InitNewSettingsAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d42cc` |
| **Signature** | `void InitNewSettingsAfterLoad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d42cc` .. `0x6d42cf` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:386
DWARF DIE: e5e482
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d42cc
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void InitNewSettingsAfterLoad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* GenericGameStorage.cpp:386
   DWARF DIE: e5e482
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGenericGameStorage::InitNewSettingsAfterLoad(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d42cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d42cc | — |
| stmt_0 | StmtNode | return | 0x6d42cc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d42cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d42cc\n0x6d42cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d42cc | 0x6d42cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d42cc\n0x6d42cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d42cc | 0x6d42cf | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e7e8` | — | — | INDIRECTION | No | Yes |
| `0x8e9848` | — | — | DATA | No | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```


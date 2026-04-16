# Function: `SetVehicleName`

> **Qualified Name:** `CHud::SetVehicleName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c518` |
| **Signature** | `void SetVehicleName(GxtChar * pVehName)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x61c518` .. `0x61c527` |

## Function Metadata

**Comment:**

hud.cpp:535
DWARF DIE: b018ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c518
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetVehicleName(GxtChar * pVehName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 */

/* hud.cpp:535
   DWARF DIE: b018ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHud::SetVehicleName(GxtChar *pVehName)

{
  m_pVehicleName = pVehName;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c520` | **COPY** | `(ram, 0xd20d90, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x61c524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x61c524` | **COPY** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehName | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehName | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c518 | — |
| stmt_0 | StmtNode | assignment | 0x61c520 | 0 |
| expr_1 | ExprNode | (ram, 0xd20d90, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x61c524 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c524 | 2 |
| expr_5 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c520 | (ram, 0xd20d90, 8) = copy((register, 0x4000, 8)) | (ram, 0xd20d90, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x61c524 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x61c524 | (ram, 0xd20d90, 8) = copy((ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61c518\n0x61c524"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c518 | 0x61c524 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61c518\n0x61c527"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c518 | 0x61c527 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehName | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleName["SetVehicleName"]
    SetVehicleName_caller["SetVehicleName"]
    SetVehicleName_caller --> SetVehicleName
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVehicleName` | `CHud` | `0x31d980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd70` | — | — | DATA | No | Yes |
| `0x31d98c` | CHud::SetVehicleName | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a120` | — | — | INDIRECTION | No | Yes |
| `0x8d6ae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CHud::SetVehicleName | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```


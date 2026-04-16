# Function: `PoliceAbandonCars`

> **Qualified Name:** `CCullZones::PoliceAbandonCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4504` |
| **Signature** | `bool PoliceAbandonCars(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f4504` .. `0x7f4517` |

## Function Metadata

**Comment:**

zonecull.cpp:547
DWARF DIE: 12c5dc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4504
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool PoliceAbandonCars(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:547
   DWARF DIE: 12c5dc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCullZones::PoliceAbandonCars(void)

{
  return (bool)(CurrentFlags_Player._1_1_ & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4510` | **INT_AND** | `(unique, 0x24300, 1)` | `(ram, 0xe21971, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x7f4514` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x7f4514` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000000, 1)` | Direct copy/assignment of a value |
| 3 | `0x7f4514` | **COPY** | `(ram, 0xe21971, 1)` | `(ram, 0xe21971, 1)` | Direct copy/assignment of a value |
| 4 | `0x7f4514` | **CAST** | `(unique, 0x10000000, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4504 | — |
| stmt_0 | StmtNode | assignment | 0x7f4510 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 1) (ram, 0xe21971, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7f4514 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4514 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (unique, 0x10000000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4514 | 3 |
| expr_7 | ExprNode | (ram, 0xe21971, 1) (ram, 0xe21971, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4514 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4510 | (unique, 0x24300, 1) = int_and((ram, 0xe21971, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (ram, 0xe21971, 1), (const, 0x1, 1) | inferred |
| 1 | 0x7f4514 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x7f4514 | (register, 0x4000, 1) = copy((unique, 0x10000000, 1)) | (register, 0x4000, 1) | (unique, 0x10000000, 1) | inferred |
| 3 | 0x7f4514 | (ram, 0xe21971, 1) = copy((ram, 0xe21971, 1)) | (ram, 0xe21971, 1) | (ram, 0xe21971, 1) | inferred |
| 4 | 0x7f4514 | (unique, 0x10000000, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000000, 1) | (unique, 0x24300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4504\n0x7f4514"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4504 | 0x7f4514 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4504\n0x7f4517"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4504 | 0x7f4517 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PoliceAbandonCars["PoliceAbandonCars"]
    PoliceAbandonCars_caller["PoliceAbandonCars"]
    PoliceAbandonCars_caller --> PoliceAbandonCars
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PoliceAbandonCars` | `CCullZones` | `0x32bbf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ea8` | — | — | DATA | No | Yes |
| `0x32bbfc` | CCullZones::PoliceAbandonCars | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x8870d8` | — | — | INDIRECTION | No | Yes |
| `0x90d9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCullZones::PoliceAbandonCars | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```


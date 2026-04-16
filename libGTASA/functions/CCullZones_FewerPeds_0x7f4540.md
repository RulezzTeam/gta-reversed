# Function: `FewerPeds`

> **Qualified Name:** `CCullZones::FewerPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4540` |
| **Signature** | `bool FewerPeds(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f4540` .. `0x7f4553` |

## Function Metadata

**Comment:**

zonecull.cpp:580
DWARF DIE: 12c5e06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4540
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool FewerPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:580
   DWARF DIE: 12c5e06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCullZones::FewerPeds(void)

{
  return (bool)(CurrentFlags_Player._1_1_ >> 2 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f454c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000000c, 1)` | Direct copy/assignment of a value |
| 1 | `0x7f454c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(ram, 0xe21971, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7f454c` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7f454c` | **CAST** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000a, 1)` | Type cast without changing bit representation |
| 4 | `0x7f4550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x7f4550` | **COPY** | `(ram, 0xe21971, 1)` | `(ram, 0xe21971, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4540 | — |
| stmt_0 | StmtNode | assignment | 0x7f454c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f454c | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 1) (ram, 0xe21971, 1), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f454c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f454c | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x1000000a, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7f4550 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4550 | 5 |
| expr_11 | ExprNode | (ram, 0xe21971, 1) (ram, 0xe21971, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f454c | (register, 0x4000, 1) = copy((unique, 0x1000000c, 1)) | (register, 0x4000, 1) | (unique, 0x1000000c, 1) | inferred |
| 1 | 0x7f454c | (unique, 0x10000004, 1) = int_right((ram, 0xe21971, 1), (const, 0x2, 4)) | (unique, 0x10000004, 1) | (ram, 0xe21971, 1), (const, 0x2, 4) | inferred |
| 2 | 0x7f454c | (unique, 0x1000000a, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7f454c | (unique, 0x1000000c, 1) = cast((unique, 0x1000000a, 1)) | (unique, 0x1000000c, 1) | (unique, 0x1000000a, 1) | inferred |
| 4 | 0x7f4550 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x7f4550 | (ram, 0xe21971, 1) = copy((ram, 0xe21971, 1)) | (ram, 0xe21971, 1) | (ram, 0xe21971, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4540\n0x7f4550"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4540 | 0x7f4550 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4540\n0x7f4553"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4540 | 0x7f4553 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FewerPeds["FewerPeds"]
    FewerPeds_caller["FewerPeds"]
    FewerPeds_caller --> FewerPeds
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FewerPeds` | `CCullZones` | `0x31ca90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5f8` | — | — | DATA | No | Yes |
| `0x31ca9c` | CCullZones::FewerPeds | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x8870f0` | — | — | INDIRECTION | No | Yes |
| `0x90da18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCullZones::FewerPeds | CCullZones | DATA | Yes | Yes |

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


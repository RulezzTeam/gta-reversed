# Function: `Cam1stPersonForPlayer`

> **Qualified Name:** `CCullZones::Cam1stPersonForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f44dc` |
| **Signature** | `bool Cam1stPersonForPlayer(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f44dc` .. `0x7f44ef` |

## Function Metadata

**Comment:**

zonecull.cpp:517
DWARF DIE: 12c5d98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f44dc
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool Cam1stPersonForPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:517
   DWARF DIE: 12c5d98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCullZones::Cam1stPersonForPlayer(void)

{
  return (bool)((byte)CurrentFlags_Player >> 2 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f44e8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000000c, 1)` | Direct copy/assignment of a value |
| 1 | `0x7f44e8` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(ram, 0xe21970, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7f44e8` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7f44e8` | **CAST** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000a, 1)` | Type cast without changing bit representation |
| 4 | `0x7f44ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x7f44ec` | **COPY** | `(ram, 0xe21970, 1)` | `(ram, 0xe21970, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x7f44dc | — |
| stmt_0 | StmtNode | assignment | 0x7f44e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f44e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 1) (ram, 0xe21970, 1), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f44e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f44e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x1000000a, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7f44ec | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f44ec | 5 |
| expr_11 | ExprNode | (ram, 0xe21970, 1) (ram, 0xe21970, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f44e8 | (register, 0x4000, 1) = copy((unique, 0x1000000c, 1)) | (register, 0x4000, 1) | (unique, 0x1000000c, 1) | inferred |
| 1 | 0x7f44e8 | (unique, 0x10000004, 1) = int_right((ram, 0xe21970, 1), (const, 0x2, 4)) | (unique, 0x10000004, 1) | (ram, 0xe21970, 1), (const, 0x2, 4) | inferred |
| 2 | 0x7f44e8 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7f44e8 | (unique, 0x1000000c, 1) = cast((unique, 0x1000000a, 1)) | (unique, 0x1000000c, 1) | (unique, 0x1000000a, 1) | inferred |
| 4 | 0x7f44ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x7f44ec | (ram, 0xe21970, 1) = copy((ram, 0xe21970, 1)) | (ram, 0xe21970, 1) | (ram, 0xe21970, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f44dc\n0x7f44ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f44dc | 0x7f44ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f44dc\n0x7f44ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f44dc | 0x7f44ef | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Cam1stPersonForPlayer["Cam1stPersonForPlayer"]
    Cam1stPersonForPlayer_caller["Cam1stPersonForPlayer"]
    Cam1stPersonForPlayer_caller --> Cam1stPersonForPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Cam1stPersonForPlayer` | `CCullZones` | `0x31a500` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e330` | — | — | DATA | No | Yes |
| `0x31a50c` | CCullZones::Cam1stPersonForPlayer | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x8870c8` | — | — | INDIRECTION | No | Yes |
| `0x90d9a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCullZones::Cam1stPersonForPlayer | CCullZones | DATA | Yes | Yes |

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


# Function: `DoExtraAirResistanceForPlayer`

> **Qualified Name:** `CCullZones::DoExtraAirResistanceForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4590` |
| **Signature** | `bool DoExtraAirResistanceForPlayer(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f4590` .. `0x7f45a3` |

## Function Metadata

**Comment:**

zonecull.cpp:669
DWARF DIE: 12c5e5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4590
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool DoExtraAirResistanceForPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:669
   DWARF DIE: 12c5e5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCullZones::DoExtraAirResistanceForPlayer(void)

{
  return (bool)(CurrentFlags_Player._1_1_ >> 6 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f459c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000000c, 1)` | Direct copy/assignment of a value |
| 1 | `0x7f459c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(ram, 0xe21971, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7f459c` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7f459c` | **CAST** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000a, 1)` | Type cast without changing bit representation |
| 4 | `0x7f45a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x7f45a0` | **COPY** | `(ram, 0xe21971, 1)` | `(ram, 0xe21971, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x7f4590 | — |
| stmt_0 | StmtNode | assignment | 0x7f459c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f459c | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 1) (ram, 0xe21971, 1), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f459c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f459c | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x1000000a, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7f45a0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f45a0 | 5 |
| expr_11 | ExprNode | (ram, 0xe21971, 1) (ram, 0xe21971, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f459c | (register, 0x4000, 1) = copy((unique, 0x1000000c, 1)) | (register, 0x4000, 1) | (unique, 0x1000000c, 1) | inferred |
| 1 | 0x7f459c | (unique, 0x10000004, 1) = int_right((ram, 0xe21971, 1), (const, 0x6, 4)) | (unique, 0x10000004, 1) | (ram, 0xe21971, 1), (const, 0x6, 4) | inferred |
| 2 | 0x7f459c | (unique, 0x1000000a, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7f459c | (unique, 0x1000000c, 1) = cast((unique, 0x1000000a, 1)) | (unique, 0x1000000c, 1) | (unique, 0x1000000a, 1) | inferred |
| 4 | 0x7f45a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x7f45a0 | (ram, 0xe21971, 1) = copy((ram, 0xe21971, 1)) | (ram, 0xe21971, 1) | (ram, 0xe21971, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4590\n0x7f45a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4590 | 0x7f45a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4590\n0x7f45a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4590 | 0x7f45a3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoExtraAirResistanceForPlayer["DoExtraAirResistanceForPlayer"]
    DoExtraAirResistanceForPlayer_caller["DoExtraAirResistanceForPlayer"]
    DoExtraAirResistanceForPlayer_caller --> DoExtraAirResistanceForPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoExtraAirResistanceForPlayer` | `CCullZones` | `0x322620` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423c0` | — | — | DATA | No | Yes |
| `0x32262c` | CCullZones::DoExtraAirResistanceForPlayer | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x887110` | — | — | INDIRECTION | No | Yes |
| `0x90da78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCullZones::DoExtraAirResistanceForPlayer | CCullZones | DATA | Yes | Yes |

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


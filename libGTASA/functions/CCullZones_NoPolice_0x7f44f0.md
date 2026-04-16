# Function: `NoPolice`

> **Qualified Name:** `CCullZones::NoPolice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f44f0` |
| **Signature** | `bool NoPolice(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f44f0` .. `0x7f4503` |

## Function Metadata

**Comment:**

zonecull.cpp:533
DWARF DIE: 12c5dae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f44f0
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool NoPolice(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:533
   DWARF DIE: 12c5dae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCullZones::NoPolice(void)

{
  return (bool)((byte)CurrentFlags_Player >> 4 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f44fc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000000c, 1)` | Direct copy/assignment of a value |
| 1 | `0x7f44fc` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(ram, 0xe21970, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7f44fc` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7f44fc` | **CAST** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000a, 1)` | Type cast without changing bit representation |
| 4 | `0x7f4500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x7f4500` | **COPY** | `(ram, 0xe21970, 1)` | `(ram, 0xe21970, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x7f44f0 | — |
| stmt_0 | StmtNode | assignment | 0x7f44fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f44fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 1) (ram, 0xe21970, 1), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f44fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f44fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x1000000a, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7f4500 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4500 | 5 |
| expr_11 | ExprNode | (ram, 0xe21970, 1) (ram, 0xe21970, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f44fc | (register, 0x4000, 1) = copy((unique, 0x1000000c, 1)) | (register, 0x4000, 1) | (unique, 0x1000000c, 1) | inferred |
| 1 | 0x7f44fc | (unique, 0x10000004, 1) = int_right((ram, 0xe21970, 1), (const, 0x4, 4)) | (unique, 0x10000004, 1) | (ram, 0xe21970, 1), (const, 0x4, 4) | inferred |
| 2 | 0x7f44fc | (unique, 0x1000000a, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7f44fc | (unique, 0x1000000c, 1) = cast((unique, 0x1000000a, 1)) | (unique, 0x1000000c, 1) | (unique, 0x1000000a, 1) | inferred |
| 4 | 0x7f4500 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x7f4500 | (ram, 0xe21970, 1) = copy((ram, 0xe21970, 1)) | (ram, 0xe21970, 1) | (ram, 0xe21970, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f44f0\n0x7f4500"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f44f0 | 0x7f4500 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f44f0\n0x7f4503"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f44f0 | 0x7f4503 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NoPolice["NoPolice"]
    NoPolice_caller["NoPolice"]
    NoPolice_caller --> NoPolice
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NoPolice` | `CCullZones` | `0x328080` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450f0` | — | — | DATA | No | Yes |
| `0x32808c` | CCullZones::NoPolice | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x8870d0` | — | — | INDIRECTION | No | Yes |
| `0x90d9b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCullZones::NoPolice | CCullZones | DATA | Yes | Yes |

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


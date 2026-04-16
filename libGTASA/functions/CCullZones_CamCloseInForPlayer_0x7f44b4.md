# Function: `CamCloseInForPlayer`

> **Qualified Name:** `CCullZones::CamCloseInForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f44b4` |
| **Signature** | `bool CamCloseInForPlayer(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f44b4` .. `0x7f44c7` |

## Function Metadata

**Comment:**

zonecull.cpp:488
DWARF DIE: 12c5d6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f44b4
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool CamCloseInForPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:488
   DWARF DIE: 12c5d6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCullZones::CamCloseInForPlayer(void)

{
  return (bool)((byte)CurrentFlags_Player & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f44c0` | **INT_AND** | `(unique, 0x10000002, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x7f44c0` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000002, 1)` | Type cast without changing bit representation |
| 2 | `0x7f44c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x7f44c4` | **SUBPIECE** | `(unique, 0x10000000, 1)` | `(ram, 0xe21970, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7f44c4` | **COPY** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f44b4 | — |
| stmt_0 | StmtNode | assignment | 0x7f44c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000002, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f44c0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (unique, 0x10000002, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7f44c4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f44c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 1) (ram, 0xe21970, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f44c4 | 4 |
| expr_9 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f44c0 | (unique, 0x10000002, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000002, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 1 | 0x7f44c0 | (register, 0x4000, 1) = cast((unique, 0x10000002, 1)) | (register, 0x4000, 1) | (unique, 0x10000002, 1) | inferred |
| 2 | 0x7f44c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x7f44c4 | (unique, 0x10000000, 1) = subpiece((ram, 0xe21970, 4), (const, 0x0, 4)) | (unique, 0x10000000, 1) | (ram, 0xe21970, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7f44c4 | (ram, 0xe21970, 4) = copy((ram, 0xe21970, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f44b4\n0x7f44c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f44b4 | 0x7f44c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f44b4\n0x7f44c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f44b4 | 0x7f44c7 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CamCloseInForPlayer["CamCloseInForPlayer"]
    CamCloseInForPlayer_caller["CamCloseInForPlayer"]
    CamCloseInForPlayer_caller --> CamCloseInForPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamCloseInForPlayer` | `CCullZones` | `0x3208e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941520` | — | — | DATA | No | Yes |
| `0x3208ec` | CCullZones::CamCloseInForPlayer | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x8870b8` | — | — | INDIRECTION | No | Yes |
| `0x90d970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCullZones::CamCloseInForPlayer | CCullZones | DATA | Yes | Yes |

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


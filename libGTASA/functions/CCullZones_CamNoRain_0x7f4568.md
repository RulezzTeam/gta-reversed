# Function: `CamNoRain`

> **Qualified Name:** `CCullZones::CamNoRain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4568` |
| **Signature** | `bool CamNoRain(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f4568` .. `0x7f457b` |

## Function Metadata

**Comment:**

zonecull.cpp:629
DWARF DIE: 12c5e32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4568
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool CamNoRain(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zonecull.cpp:629
   DWARF DIE: 12c5e32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCullZones::CamNoRain(void)

{
  return (bool)((byte)CurrentFlags_Camera >> 3 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4574` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000000c, 1)` | Direct copy/assignment of a value |
| 1 | `0x7f4574` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(ram, 0xe2196c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7f4574` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7f4574` | **CAST** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000a, 1)` | Type cast without changing bit representation |
| 4 | `0x7f4578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x7f4578` | **COPY** | `(ram, 0xe2196c, 1)` | `(ram, 0xe2196c, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x7f4568 | — |
| stmt_0 | StmtNode | assignment | 0x7f4574 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4574 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 1) (ram, 0xe2196c, 1), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4574 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4574 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x1000000a, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7f4578 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4578 | 5 |
| expr_11 | ExprNode | (ram, 0xe2196c, 1) (ram, 0xe2196c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4574 | (register, 0x4000, 1) = copy((unique, 0x1000000c, 1)) | (register, 0x4000, 1) | (unique, 0x1000000c, 1) | inferred |
| 1 | 0x7f4574 | (unique, 0x10000004, 1) = int_right((ram, 0xe2196c, 1), (const, 0x3, 4)) | (unique, 0x10000004, 1) | (ram, 0xe2196c, 1), (const, 0x3, 4) | inferred |
| 2 | 0x7f4574 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7f4574 | (unique, 0x1000000c, 1) = cast((unique, 0x1000000a, 1)) | (unique, 0x1000000c, 1) | (unique, 0x1000000a, 1) | inferred |
| 4 | 0x7f4578 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x7f4578 | (ram, 0xe2196c, 1) = copy((ram, 0xe2196c, 1)) | (ram, 0xe2196c, 1) | (ram, 0xe2196c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4568\n0x7f4578"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4568 | 0x7f4578 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4568\n0x7f457b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4568 | 0x7f457b | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CamNoRain["CamNoRain"]
    CamNoRain_caller["CamNoRain"]
    CamNoRain_caller --> CamNoRain
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamNoRain` | `CCullZones` | `0x32d800` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947cb0` | — | — | DATA | No | Yes |
| `0x32d80c` | CCullZones::CamNoRain | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x887100` | — | — | INDIRECTION | No | Yes |
| `0x90da48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCullZones::CamNoRain | CCullZones | DATA | Yes | Yes |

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


# Function: `CameraShouldBeOutside`

> **Qualified Name:** `CGarages::CameraShouldBeOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da22c` |
| **Signature** | `bool CameraShouldBeOutside(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4da22c` .. `0x4da23b` |

## Function Metadata

**Comment:**

garages.cpp:4819
DWARF DIE: 58991f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da22c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool CameraShouldBeOutside(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* garages.cpp:4819
   DWARF DIE: 58991f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::CameraShouldBeOutside(void)

{
  return bCamShouldBeOutside;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4da238` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 2 | `0x4da238` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da22c | — |
| stmt_0 | StmtNode | return | 0x4da238 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da238 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0xa855a0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da238 | 2 |
| expr_5 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da238 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4da238 | (register, 0x4000, 1) = copy((ram, 0xa855a0, 1)) | (register, 0x4000, 1) | (ram, 0xa855a0, 1) | inferred |
| 2 | 0x4da238 | (ram, 0xa855a0, 1) = copy((ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4da22c\n0x4da238"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da22c | 0x4da238 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4da22c\n0x4da23b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da22c | 0x4da23b | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraShouldBeOutside["CameraShouldBeOutside"]
    CameraShouldBeOutside_caller["CameraShouldBeOutside"]
    CameraShouldBeOutside_caller --> CameraShouldBeOutside
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraShouldBeOutside` | `CGarages` | `0x3310a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949900` | — | — | DATA | No | Yes |
| `0x3310ac` | CGarages::CameraShouldBeOutside | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x8720b0` | — | — | INDIRECTION | No | Yes |
| `0x8b6348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CGarages::CameraShouldBeOutside | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```


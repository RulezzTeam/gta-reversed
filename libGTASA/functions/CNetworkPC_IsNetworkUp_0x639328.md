# Function: `IsNetworkUp`

> **Qualified Name:** `CNetworkPC::IsNetworkUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639328` |
| **Signature** | `bool IsNetworkUp(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CNetworkPC` |
| **Class** | `CNetworkPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x639328` .. `0x639337` |

## Function Metadata

**Comment:**

NetworkPC.cpp:22
DWARF DIE: b8c01d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639328
 * Qualified namespace: CNetworkPC
 * Class / struct (namespace): CNetworkPC
 * Signature: bool IsNetworkUp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* NetworkPC.cpp:22
   DWARF DIE: b8c01d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CNetworkPC::IsNetworkUp(void)

{
  return sm_network_up;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639334` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x639334` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0xd31cec, 1)` | Direct copy/assignment of a value |
| 2 | `0x639334` | **COPY** | `(ram, 0xd31cec, 1)` | `(ram, 0xd31cec, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x639328 | — |
| stmt_0 | StmtNode | return | 0x639334 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x639334 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0xd31cec, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x639334 | 2 |
| expr_5 | ExprNode | (ram, 0xd31cec, 1) (ram, 0xd31cec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639334 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x639334 | (register, 0x4000, 1) = copy((ram, 0xd31cec, 1)) | (register, 0x4000, 1) | (ram, 0xd31cec, 1) | inferred |
| 2 | 0x639334 | (ram, 0xd31cec, 1) = copy((ram, 0xd31cec, 1)) | (ram, 0xd31cec, 1) | (ram, 0xd31cec, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639328\n0x639334"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639328 | 0x639334 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639328\n0x639337"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639328 | 0x639337 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ab90` | — | — | INDIRECTION | No | Yes |
| `0x8d9858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CNetworkPC::IsNetworkUp | CNetworkPC | DATA | Yes | Yes |

## Class Context: `CNetworkPC`

```mermaid
classDiagram
    class CNetworkPC {
        CBugstarNetwork super_CBugstarNetwork
        CNetworkPC()
        virtual ~CNetworkPC()
        virtual ~CNetworkPC()
        SetNetworkUp()
        IsNetworkUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9301c8`

# Function: `ShutdownNetwork`

> **Qualified Name:** `CNetworkPC::ShutdownNetwork`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639348` |
| **Signature** | `bool ShutdownNetwork(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CNetworkPC` |
| **Class** | `CNetworkPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x639348` .. `0x63934f` |

## Function Metadata

**Comment:**

NetworkPC.cpp:81
DWARF DIE: b8c06c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639348
 * Qualified namespace: CNetworkPC
 * Class / struct (namespace): CNetworkPC
 * Signature: bool ShutdownNetwork(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* NetworkPC.cpp:81
   DWARF DIE: b8c06c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CNetworkPC::ShutdownNetwork(void)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63934c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x63934c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639348 | — |
| stmt_0 | StmtNode | return | 0x63934c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x63934c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63934c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x63934c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639348\n0x63934c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639348 | 0x63934c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639348\n0x63934f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639348 | 0x63934f | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aba8` | — | — | INDIRECTION | No | Yes |
| `0x8d98a0` | — | — | DATA | No | Yes |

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

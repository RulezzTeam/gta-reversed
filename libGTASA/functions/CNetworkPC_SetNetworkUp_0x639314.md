# Function: `SetNetworkUp`

> **Qualified Name:** `CNetworkPC::SetNetworkUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639314` |
| **Signature** | `void SetNetworkUp(bool val)` |
| **Return Type** | `void` |
| **Namespace** | `CNetworkPC` |
| **Class** | `CNetworkPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x639314` .. `0x639327` |

## Function Metadata

**Comment:**

NetworkPC.cpp:17
DWARF DIE: b8bff7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639314
 * Qualified namespace: CNetworkPC
 * Class / struct (namespace): CNetworkPC
 * Signature: void SetNetworkUp(bool val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* NetworkPC.cpp:17
   DWARF DIE: b8bff7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CNetworkPC::SetNetworkUp(bool val)

{
  sm_network_up = val;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639320` | **COPY** | `(ram, 0xd31cec, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x639324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x639324` | **COPY** | `(ram, 0xd31cec, 1)` | `(ram, 0xd31cec, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639314 | — |
| stmt_0 | StmtNode | assignment | 0x639320 | 0 |
| expr_1 | ExprNode | (ram, 0xd31cec, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x639324 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x639324 | 2 |
| expr_5 | ExprNode | (ram, 0xd31cec, 1) (ram, 0xd31cec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639320 | (ram, 0xd31cec, 1) = copy((register, 0x4000, 1)) | (ram, 0xd31cec, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x639324 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x639324 | (ram, 0xd31cec, 1) = copy((ram, 0xd31cec, 1)) | (ram, 0xd31cec, 1) | (ram, 0xd31cec, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639314\n0x639324"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639314 | 0x639324 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639314\n0x639327"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639314 | 0x639327 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ab88` | — | — | INDIRECTION | No | Yes |
| `0x8d9840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CNetworkPC::SetNetworkUp | CNetworkPC | DATA | Yes | Yes |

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

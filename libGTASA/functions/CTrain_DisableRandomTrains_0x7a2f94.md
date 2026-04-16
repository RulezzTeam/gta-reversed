# Function: `DisableRandomTrains`

> **Qualified Name:** `CTrain::DisableRandomTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2f94` |
| **Signature** | `void DisableRandomTrains(bool bDisable)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7a2f94` .. `0x7a2fa7` |

## Function Metadata

**Comment:**

train.cpp:2246
DWARF DIE: 119a488
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2f94
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void DisableRandomTrains(bool bDisable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* train.cpp:2246
   DWARF DIE: 119a488
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::DisableRandomTrains(bool bDisable)

{
  bDisableRandomTrains = bDisable;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2fa0` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x7a2fa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7a2fa4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDisable | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDisable | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2f94 | — |
| stmt_0 | StmtNode | assignment | 0x7a2fa0 | 0 |
| expr_1 | ExprNode | (ram, 0xdb2fe9, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7a2fa4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2fa4 | 2 |
| expr_5 | ExprNode | (ram, 0xdb2fe9, 1) (ram, 0xdb2fe9, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2fa0 | (ram, 0xdb2fe9, 1) = copy((register, 0x4000, 1)) | (ram, 0xdb2fe9, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x7a2fa4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7a2fa4 | (ram, 0xdb2fe9, 1) = copy((ram, 0xdb2fe9, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2f94\n0x7a2fa4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2f94 | 0x7a2fa4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2f94\n0x7a2fa7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a2f94 | 0x7a2fa7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDisable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableRandomTrains["DisableRandomTrains"]
    DisableRandomTrains_caller["DisableRandomTrains"]
    DisableRandomTrains_caller --> DisableRandomTrains
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisableRandomTrains` | `CTrain` | `0x3244e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943320` | — | — | DATA | No | Yes |
| `0x3244ec` | CTrain::DisableRandomTrains | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885658` | — | — | INDIRECTION | No | Yes |
| `0x9061f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CTrain::DisableRandomTrains | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`

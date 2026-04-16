# Function: `UpdateTrains`

> **Qualified Name:** `CTrain::UpdateTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0a14` |
| **Signature** | `void UpdateTrains(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7a0a14` .. `0x7a0a17` |

## Function Metadata

**Comment:**

train.cpp:613
DWARF DIE: 1192c6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a0a14
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void UpdateTrains(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* train.cpp:613
   DWARF DIE: 1192c6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::UpdateTrains(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a0a14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a0a14 | — |
| stmt_0 | StmtNode | return | 0x7a0a14 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a0a14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0a14\n0x7a0a14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0a14 | 0x7a0a14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0a14\n0x7a0a17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a0a14 | 0x7a0a17 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTrains["UpdateTrains"]
    UpdateTrains_caller["UpdateTrains"]
    UpdateTrains_caller --> UpdateTrains
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTrains` | `CTrain` | `0x330bf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496a8` | — | — | DATA | No | Yes |
| `0x330bfc` | CTrain::UpdateTrains | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8855c8` | — | — | INDIRECTION | No | Yes |
| `0x905f80` | — | — | DATA | No | Yes |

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

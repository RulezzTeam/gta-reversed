# Function: `Display`

> **Qualified Name:** `CPopCycle::Display`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ca524` |
| **Signature** | `void Display(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6ca524` .. `0x6ca527` |

## Function Metadata

**Comment:**

PopCycle.cpp:239
DWARF DIE: e253f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ca524
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void Display(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PopCycle.cpp:239
   DWARF DIE: e253f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPopCycle::Display(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ca524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ca524 | — |
| stmt_0 | StmtNode | return | 0x6ca524 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ca524 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca524\n0x6ca524"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ca524 | 0x6ca524 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca524\n0x6ca527"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ca524 | 0x6ca527 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Display["Display"]
    Display_caller["Display"]
    Display_caller --> Display
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Display` | `CPopCycle` | `0x331400` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ab0` | — | — | DATA | No | Yes |
| `0x33140c` | CPopCycle::Display | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e2c8` | — | — | INDIRECTION | No | Yes |
| `0x8e8298` | — | — | DATA | No | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```


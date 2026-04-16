# Function: `CheckPoolsEmpty`

> **Qualified Name:** `CPools::CheckPoolsEmpty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f233c` |
| **Signature** | `void CheckPoolsEmpty(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5f233c` .. `0x5f233f` |

## Function Metadata

**Comment:**

Pools.cpp:235
DWARF DIE: a5d049
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f233c
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: void CheckPoolsEmpty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Pools.cpp:235
   DWARF DIE: a5d049
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPools::CheckPoolsEmpty(void)

{
                    /* Unresolved local var: UInt8 stop_var@[???]
                       Unresolved local var: int32 spaces@[???]
                       Unresolved local var: CObjectPool * pool@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: int32 i@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f233c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f233c | — |
| stmt_0 | StmtNode | return | 0x5f233c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f233c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f233c\n0x5f233c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f233c | 0x5f233c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f233c\n0x5f233f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f233c | 0x5f233f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckPoolsEmpty["CheckPoolsEmpty"]
    CheckPoolsEmpty_caller["CheckPoolsEmpty"]
    CheckPoolsEmpty_caller --> CheckPoolsEmpty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckPoolsEmpty` | `CPools` | `0x32e750` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948458` | — | — | DATA | No | Yes |
| `0x32e75c` | CPools::CheckPoolsEmpty | CPools | COMPUTED_CALL | Yes | Yes |
| `0x8791e0` | — | — | INDIRECTION | No | Yes |
| `0x8d2ab8` | — | — | DATA | No | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```


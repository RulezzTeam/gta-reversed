# Function: `Load`

> **Qualified Name:** `CShopping::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3300b0` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3300b0` .. `0x3300bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3300b0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x680f28 | CShopping
 * TYPE: bool | bool
 */

bool CShopping::Load(void)

{
  bool bVar1;
  
  bVar1 = Load();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3300bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x680f28, 8)` | Direct function call |
| 1 | `0x3300bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3300b0 | — |
| stmt_0 | StmtNode | call | 0x3300bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x680f28, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3300bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3300bc | (register, 0x4000, 1) = (ram, 0x680f28, 8)() | (register, 0x4000, 1) | (ram, 0x680f28, 8) | inferred |
| 1 | 0x3300bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300b0\n0x3300bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3300b0 | 0x3300bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300b0\n0x3300bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3300b0 | 0x3300bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x680f28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CShopping` | `0x680f28` | `0x3300bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674cf0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CShopping::Load | CShopping | DATA | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```


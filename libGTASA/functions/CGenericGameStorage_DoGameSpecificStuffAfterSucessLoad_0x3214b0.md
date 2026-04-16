# Function: `DoGameSpecificStuffAfterSucessLoad`

> **Qualified Name:** `CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3214b0` |
| **Signature** | `void DoGameSpecificStuffAfterSucessLoad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3214b0` .. `0x3214bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3214b0
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void DoGameSpecificStuffAfterSucessLoad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoGameSpecificStuffAfterSucessLoad @ 0x6d4124 | CGenericGameStorage
 */

void CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad(void)

{
  DoGameSpecificStuffAfterSucessLoad();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3214bc` | **CALL** | `` | `(ram, 0x6d4124, 8)` | Direct function call |
| 1 | `0x3214bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3214b0 | — |
| stmt_0 | StmtNode | call | 0x3214bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d4124, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3214bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3214bc | (ram, 0x6d4124, 8)() |  | (ram, 0x6d4124, 8) | inferred |
| 1 | 0x3214bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3214b0\n0x3214bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3214b0 | 0x3214bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3214b0\n0x3214bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3214b0 | 0x3214bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4124, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGameSpecificStuffAfterSucessLoad["DoGameSpecificStuffAfterSucessLoad"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> DoGameSpecificStuffAfterSucessLoad
    DoGameSpecificStuffAfterSucessLoad_callee["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad -->|"call"| DoGameSpecificStuffAfterSucessLoad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` | `0x3214bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674e80` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | DATA | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```


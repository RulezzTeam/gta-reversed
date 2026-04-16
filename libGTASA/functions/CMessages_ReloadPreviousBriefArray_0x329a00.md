# Function: `ReloadPreviousBriefArray`

> **Qualified Name:** `CMessages::ReloadPreviousBriefArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a00` |
| **Signature** | `void ReloadPreviousBriefArray(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a00` .. `0x329a0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a00
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ReloadPreviousBriefArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReloadPreviousBriefArray @ 0x76c238 | CMessages
 */

void CMessages::ReloadPreviousBriefArray(void)

{
  ReloadPreviousBriefArray();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a0c` | **CALL** | `` | `(ram, 0x76c238, 8)` | Direct function call |
| 1 | `0x329a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329a00 | — |
| stmt_0 | StmtNode | call | 0x329a0c | 0 |
| expr_1 | ExprNode | None (ram, 0x76c238, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329a0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a0c | (ram, 0x76c238, 8)() |  | (ram, 0x76c238, 8) | inferred |
| 1 | 0x329a0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a00\n0x329a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a00 | 0x329a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a00\n0x329a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a00 | 0x329a0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c238, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReloadPreviousBriefArray["ReloadPreviousBriefArray"]
    DoAnytimeSavingStuffAfterSucessLoad_caller["DoAnytimeSavingStuffAfterSucessLoad"]
    DoAnytimeSavingStuffAfterSucessLoad_caller --> ReloadPreviousBriefArray
    ReloadPreviousBriefArray_callee["ReloadPreviousBriefArray"]
    ReloadPreviousBriefArray -->|"call"| ReloadPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoAnytimeSavingStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d40cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReloadPreviousBriefArray` | `CMessages` | `0x76c238` | `0x329a0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4110` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMessages::ReloadPreviousBriefArray | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```


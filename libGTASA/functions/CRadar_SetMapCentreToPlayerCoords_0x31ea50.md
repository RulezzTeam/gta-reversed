# Function: `SetMapCentreToPlayerCoords`

> **Qualified Name:** `CRadar::SetMapCentreToPlayerCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ea50` |
| **Signature** | `void SetMapCentreToPlayerCoords(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ea50` .. `0x31ea5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ea50
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetMapCentreToPlayerCoords(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMapCentreToPlayerCoords @ 0x6271d4 | CRadar
 */

void CRadar::SetMapCentreToPlayerCoords(void)

{
  SetMapCentreToPlayerCoords();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ea5c` | **CALL** | `` | `(ram, 0x6271d4, 8)` | Direct function call |
| 1 | `0x31ea5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ea50 | — |
| stmt_0 | StmtNode | call | 0x31ea5c | 0 |
| expr_1 | ExprNode | None (ram, 0x6271d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ea5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ea5c | (ram, 0x6271d4, 8)() |  | (ram, 0x6271d4, 8) | inferred |
| 1 | 0x31ea5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea50\n0x31ea5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ea50 | 0x31ea5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea50\n0x31ea5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ea50 | 0x31ea5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6271d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMapCentreToPlayerCoords["SetMapCentreToPlayerCoords"]
    Menu_MapInitPause_caller["Menu_MapInitPause"]
    Menu_MapInitPause_caller --> SetMapCentreToPlayerCoords
    SetMapCentreToPlayerCoords_callee["SetMapCentreToPlayerCoords"]
    SetMapCentreToPlayerCoords -->|"call"| SetMapCentreToPlayerCoords_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapInitPause` | `—` | `0x468994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMapCentreToPlayerCoords` | `CRadar` | `0x6271d4` | `0x31ea5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468a48` | Menu_MapInitPause | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRadar::SetMapCentreToPlayerCoords | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```


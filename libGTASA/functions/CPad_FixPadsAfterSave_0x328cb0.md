# Function: `FixPadsAfterSave`

> **Qualified Name:** `CPad::FixPadsAfterSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328cb0` |
| **Signature** | `void FixPadsAfterSave(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328cb0` .. `0x328cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328cb0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void FixPadsAfterSave(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FixPadsAfterSave @ 0x5dc3b8 | CPad
 */

void CPad::FixPadsAfterSave(void)

{
  FixPadsAfterSave();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328cbc` | **CALL** | `` | `(ram, 0x5dc3b8, 8)` | Direct function call |
| 1 | `0x328cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328cb0 | — |
| stmt_0 | StmtNode | call | 0x328cbc | 0 |
| expr_1 | ExprNode | None (ram, 0x5dc3b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328cbc | (ram, 0x5dc3b8, 8)() |  | (ram, 0x5dc3b8, 8) | inferred |
| 1 | 0x328cbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328cb0\n0x328cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328cb0 | 0x328cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328cb0\n0x328cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328cb0 | 0x328cbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc3b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FixPadsAfterSave["FixPadsAfterSave"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> FixPadsAfterSave
    FixPadsAfterSave_callee["FixPadsAfterSave"]
    FixPadsAfterSave -->|"call"| FixPadsAfterSave_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FixPadsAfterSave` | `CPad` | `0x5dc3b8` | `0x328cbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674768` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPad::FixPadsAfterSave | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```


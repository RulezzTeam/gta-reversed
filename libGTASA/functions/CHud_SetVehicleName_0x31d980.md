# Function: `SetVehicleName`

> **Qualified Name:** `CHud::SetVehicleName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d980` |
| **Signature** | `void SetVehicleName(GxtChar * pVehName)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d980` .. `0x31d98f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d980
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetVehicleName(GxtChar * pVehName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleName @ 0x61c518 | CHud
 * TYPE: GxtChar * | GxtChar
 */

void CHud::SetVehicleName(GxtChar *pVehName)

{
  SetVehicleName(pVehName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d98c` | **CALL** | `` | `(ram, 0x61c518, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d98c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehName | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d980 | — |
| stmt_0 | StmtNode | call | 0x31d98c | 0 |
| expr_1 | ExprNode | None (ram, 0x61c518, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d98c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d98c | (ram, 0x61c518, 8)((register, 0x4000, 8)) |  | (ram, 0x61c518, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d98c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d980\n0x31d98c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d980 | 0x31d98c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d980\n0x31d98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d980 | 0x31d98f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehName | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleName["SetVehicleName"]
    Process_caller["Process"]
    Process_caller --> SetVehicleName
    Process_caller["Process"]
    Process_caller --> SetVehicleName
    Display_caller["Display"]
    Display_caller --> SetVehicleName
    SetVehicleName_callee["SetVehicleName"]
    SetVehicleName -->|"call"| SetVehicleName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CUserDisplay` | `0x604cb8` |
| `Process` | `CCurrentVehicle` | `0x604bcc` |
| `Display` | `CCurrentVehicle` | `0x604c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleName` | `CHud` | `0x61c518` | `0x31d98c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x604c34` | CCurrentVehicle::Process | CCurrentVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c3c` | CCurrentVehicle::Process | CCurrentVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c74` | CCurrentVehicle::Display | CCurrentVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c7c` | CCurrentVehicle::Display | CCurrentVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604d48` | CUserDisplay::Process | CUserDisplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604d54` | CUserDisplay::Process | CUserDisplay | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CHud::SetVehicleName | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```


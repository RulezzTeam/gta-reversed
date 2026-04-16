# Function: `DoVehicleMappings`

> **Qualified Name:** `KeyboardControlsScreen::DoVehicleMappings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324bd0` |
| **Signature** | `void DoVehicleMappings(KeyboardControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324bd0` .. `0x324bdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324bd0
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void DoVehicleMappings(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoVehicleMappings @ 0x45dcbc | KeyboardControlsScreen
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

void __thiscall KeyboardControlsScreen::DoVehicleMappings(KeyboardControlsScreen *this)

{
  DoVehicleMappings(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324bdc` | **CALL** | `` | `(ram, 0x45dcbc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324bd0 | — |
| stmt_0 | StmtNode | call | 0x324bdc | 0 |
| expr_1 | ExprNode | None (ram, 0x45dcbc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324bdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324bdc | (ram, 0x45dcbc, 8)((register, 0x4000, 8)) |  | (ram, 0x45dcbc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324bdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324bd0\n0x324bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324bd0 | 0x324bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324bd0\n0x324bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324bd0 | 0x324bdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45dcbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoVehicleMappings["DoVehicleMappings"]
    KeyboardControlsScreen_caller["KeyboardControlsScreen"]
    KeyboardControlsScreen_caller --> DoVehicleMappings
    Update_caller["Update"]
    Update_caller --> DoVehicleMappings
    DoVehicleMappings_callee["DoVehicleMappings"]
    DoVehicleMappings -->|"call"| DoVehicleMappings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45c524` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` | `0x324bdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460084` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c61c` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | DATA | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`

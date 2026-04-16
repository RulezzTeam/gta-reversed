# Function: `OSArray`

> **Qualified Name:** `OSArray<int>::OSArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326d60` |
| **Signature** | `void OSArray(OSArray<int> * this, OSArray<int> * other)` |
| **Return Type** | `void` |
| **Namespace** | `OSArray<int>` |
| **Class** | `OSArray<int>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326d60` .. `0x326d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326d60
 * Qualified namespace: OSArray<int>
 * Class / struct (namespace): OSArray<int>
 * Signature: void OSArray(OSArray<int> * this, OSArray<int> * other)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OSArray @ 0x460e24 | OSArray<int>
 * TYPE: OSArray<int> * | OSArray<int>
 */

void __thiscall OSArray<int>::OSArray(OSArray<int> *this,OSArray<int> *other)

{
  OSArray(this,other);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d6c` | **CALL** | `` | `(ram, 0x460e24, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| other | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| other | OSArray<int> * | 1 |
| this | OSArray<int> * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d60 | — |
| stmt_0 | StmtNode | call | 0x326d6c | 0 |
| expr_1 | ExprNode | None (ram, 0x460e24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d6c | (ram, 0x460e24, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x460e24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326d6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d60\n0x326d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d60 | 0x326d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d60\n0x326d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326d60 | 0x326d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | other | OSArray<int> * |
| parameter | this | OSArray<int> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x460e24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OSArray["OSArray"]
    DoVehicleMappings_caller["DoVehicleMappings"]
    DoVehicleMappings_caller --> OSArray
    DoOnFootMappings_caller["DoOnFootMappings"]
    DoOnFootMappings_caller --> OSArray
    OSArray_callee["OSArray"]
    OSArray -->|"call"| OSArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x45c634` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OSArray` | `OSArray<int>` | `0x460e24` | `0x326d6c` | No | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45c768` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c864` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c95c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ca54` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb4c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cc44` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cd3c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ce34` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cf2c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d024` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d11c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d214` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d30c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d404` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d4fc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d5f4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d6ec` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d7e4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d8dc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d9d4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dacc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dbc0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ddec` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dee8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dfe0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e0d8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e1d0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e2c8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e3c0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e4b8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e5b0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e6a8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e7a0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e898` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e990` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ea88` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eb80` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ec78` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed70` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ee68` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ef60` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f058` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f150` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f248` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f340` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f438` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f530` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f628` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f720` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f818` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f910` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fa04` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | OSArray<int>::OSArray | OSArray<int> | DATA | Yes | Yes |

## Class Context: `OSArray<int>`

```mermaid
classDiagram
    class OSArray_int_ {
        uint numAlloced
        uint numEntries
        int * dataPtr
        OSArray()
        OSArray()
    }
    note "No inheritance relations found"
```

